// === GrandFantasia.exe FULL DECOMPILE batch_0091.c (funcs 3601..3640 / 52225) ===

// --- FUN_004c3000 @ 004c3000 (58 bytes) ---

undefined4 * FUN_004c3000(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar1 = FUN_004c2ea0(param_1 + 0xd);
  puVar2 = (undefined4 *)FUN_004d9830(uVar1);
  *puVar2 = uVar1;
  puVar2[1] = 1;
  puVar2[2] = 0;
  return puVar2 + 3;
}



// --- FUN_004c3040 @ 004c3040 (118 bytes) ---

undefined4 * FUN_004c3040(char *param_1)

{
  undefined4 *_Dst;
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = 1;
  }
  uVar5 = FUN_004c2ea0(iVar4 + 0xd);
  puVar6 = (undefined4 *)FUN_004d9830(uVar5);
  *puVar6 = uVar5;
  _Dst = puVar6 + 3;
  puVar6[1] = 1;
  puVar6[2] = 0;
  if (_Dst == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  _memcpy_s(_Dst,iVar3 + 1U,param_1,iVar3 + 1U);
  puVar6[2] = iVar3;
  return _Dst;
}



// --- FUN_004c30c0 @ 004c30c0 (67 bytes) ---

undefined4 * FUN_004c30c0(void *param_1)

{
  rsize_t _DstSize;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(undefined4 *)((int)param_1 + -0xc);
  iVar2 = *(int *)((int)param_1 + -4);
  puVar3 = (undefined4 *)FUN_004d9830(uVar1);
  *puVar3 = uVar1;
  puVar3[1] = 1;
  puVar3[2] = iVar2;
  _DstSize = iVar2 + 1;
  _memcpy_s(puVar3 + 3,_DstSize,param_1,_DstSize);
  return puVar3 + 3;
}



// --- FUN_004c3110 @ 004c3110 (34 bytes) ---

void FUN_004c3110(int *param_1)

{
  if (*param_1 != 0) {
    FUN_004d98b0(*param_1 + -0xc);
    *param_1 = 0;
  }
  return;
}



// --- FUN_004c3140 @ 004c3140 (63 bytes) ---

void FUN_004c3140(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + -8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (*param_1 != 0)) {
      FUN_004d98b0(*param_1 + -0xc);
      *param_1 = 0;
    }
    *param_1 = 0;
  }
  return;
}



// --- FUN_004c3180 @ 004c3180 (204 bytes) ---

void FUN_004c3180(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_2 == (char *)0x0) {
    if (*param_1 != 0) {
      piVar2 = (int *)(*param_1 + -8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if ((*piVar2 == 0) && (*param_1 != 0)) {
        FUN_004d98b0(*param_1 + -0xc);
        *param_1 = 0;
      }
      *param_1 = 0;
      return;
    }
  }
  else {
    iVar5 = *param_1;
    if (iVar5 != 0) {
      puVar6 = (uint *)(iVar5 + -0xc);
      piVar2 = (int *)(iVar5 + -8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        pcVar3 = param_2;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        uVar4 = (int)pcVar3 - (int)(param_2 + 1);
        if (*puVar6 < uVar4 + 0xd) {
          FUN_004c3110(param_1);
          iVar5 = FUN_004c3000(uVar4);
          *param_1 = iVar5;
          puVar6 = (uint *)(iVar5 + -0xc);
        }
        else {
          *piVar2 = 1;
        }
        _memcpy_s((void *)*param_1,uVar4 + 1,param_2,uVar4 + 1);
        puVar6[2] = uVar4;
        return;
      }
    }
    iVar5 = FUN_004c3040(param_2);
    *param_1 = iVar5;
  }
  return;
}



// --- FUN_004c3250 @ 004c3250 (95 bytes) ---

void __thiscall FUN_004c3250(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  if (*param_2 != iVar1) {
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + -8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if ((*piVar2 == 0) && (*param_1 != 0)) {
        FUN_004d98b0(*param_1 + -0xc);
        *param_1 = 0;
      }
      *param_1 = 0;
    }
    if (*param_2 != 0) {
      piVar2 = (int *)(*param_2 + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    *param_1 = *param_2;
  }
  return;
}



// --- FUN_004c32b0 @ 004c32b0 (88 bytes) ---

undefined4 * __thiscall FUN_004c32b0(undefined4 *param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  uVar3 = FUN_004c2ea0(0xe);
  puVar4 = (undefined4 *)FUN_004d9830(uVar3);
  *puVar4 = uVar3;
  puVar4[1] = 1;
  puVar4[2] = 0;
  *param_1 = puVar4 + 3;
  *(undefined1 *)(puVar4 + 3) = param_2;
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  pcVar2 = (char *)*param_1;
  if (pcVar2 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar5 - (int)(pcVar2 + 1);
  }
  return param_1;
}



// --- FUN_004c3310 @ 004c3310 (102 bytes) ---

undefined4 * __thiscall FUN_004c3310(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar3 = FUN_004c2ea0(param_2 + 0xd);
  puVar4 = (undefined4 *)FUN_004d9830(uVar3);
  *puVar4 = uVar3;
  puVar4[1] = 1;
  puVar4[2] = 0;
  *param_1 = puVar4 + 3;
  *(undefined1 *)(puVar4 + 3) = 0;
  pcVar2 = (char *)*param_1;
  if (pcVar2 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar5 - (int)(pcVar2 + 1);
  }
  return param_1;
}



// --- FUN_004c3380 @ 004c3380 (102 bytes) ---

undefined4 * __thiscall FUN_004c3380(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  iVar3 = param_2;
  if (param_2 < 0) {
    iVar3 = 0;
  }
  if (param_2 < 1) {
    iVar3 = 1;
  }
  uVar4 = FUN_004c2ea0(iVar3 + 0xd);
  puVar5 = (undefined4 *)FUN_004d9830(uVar4);
  *puVar5 = uVar4;
  puVar5[1] = 1;
  puVar5[2] = 0;
  *param_1 = puVar5 + 3;
  *(undefined1 *)(puVar5 + 3) = 0;
  pcVar2 = (char *)*param_1;
  if (pcVar2 != (char *)0x0) {
    pcVar6 = pcVar2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar6 - (int)(pcVar2 + 1);
  }
  return param_1;
}



// --- FUN_004c33f0 @ 004c33f0 (54 bytes) ---

undefined4 * __thiscall FUN_004c33f0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_004c3040(param_2);
  *param_1 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar3 - (int)(pcVar2 + 1);
  }
  return param_1;
}



// --- FUN_004c3430 @ 004c3430 (54 bytes) ---

undefined4 * __thiscall FUN_004c3430(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_004c3040(*param_2);
  *param_1 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar3 - (int)(pcVar2 + 1);
  }
  return param_1;
}



// --- FUN_004c3470 @ 004c3470 (32 bytes) ---

void __thiscall FUN_004c3470(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_004c3490 @ 004c3490 (58 bytes) ---

void __fastcall FUN_004c3490(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + -8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) && (*param_1 != 0)) {
      FUN_004d98b0(*param_1 + -0xc);
      *param_1 = 0;
    }
    *param_1 = 0;
  }
  return;
}



// --- FUN_004c34d0 @ 004c34d0 (239 bytes) ---

undefined4 __thiscall FUN_004c34d0(uint *param_1,int param_2)

{
  char cVar1;
  void *_Src;
  uint uVar2;
  rsize_t rVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *_Dst;
  int iVar7;
  rsize_t _DstSize;
  
  uVar2 = *param_1;
  if (uVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(uVar2 - 4);
  }
  _DstSize = iVar7 + param_2;
  if (uVar2 != 0) {
    uVar2 = *(int *)(uVar2 - 0xc) - 0xc;
  }
  if (_DstSize + 1 <= uVar2) {
    return 0;
  }
  rVar3 = _DstSize;
  if (_DstSize == 0) {
    rVar3 = 1;
  }
  uVar4 = FUN_004c2ea0(rVar3 + 0xd);
  puVar5 = (undefined4 *)FUN_004d9830(uVar4);
  rVar3 = 0;
  *puVar5 = uVar4;
  puVar5[1] = 1;
  puVar5[2] = 0;
  _Dst = (char *)(puVar5 + 3);
  _Src = (void *)*param_1;
  if (_Src == (void *)0x0) {
    param_2 = 0;
  }
  else {
    param_2 = *(int *)((int)_Src + -4);
    rVar3 = *(rsize_t *)((int)_Src + -4);
  }
  _memcpy_s(_Dst,_DstSize,_Src,rVar3);
  _Dst[param_2] = '\0';
  if (*param_1 != 0) {
    piVar6 = (int *)(*param_1 - 8);
    LOCK();
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((*piVar6 == 0) && (*param_1 != 0)) {
      FUN_004d98b0(*param_1 - 0xc);
      *param_1 = 0;
    }
    *param_1 = 0;
  }
  *param_1 = (uint)_Dst;
  if (_Dst != (char *)0x0) {
    do {
      cVar1 = *_Dst;
      _Dst = _Dst + 1;
    } while (cVar1 != '\0');
    puVar5[2] = _Dst + -((int)puVar5 + 0xd);
  }
  return 1;
}



// --- FUN_004c35c0 @ 004c35c0 (30 bytes) ---

int * __thiscall FUN_004c35c0(int *param_1,int *param_2)

{
  if (*param_2 != *param_1) {
    FUN_004c3250(param_2);
  }
  return param_1;
}



// --- FUN_004c35e0 @ 004c35e0 (32 bytes) ---

int * __thiscall FUN_004c35e0(int *param_1,int param_2)

{
  if (param_2 != *param_1) {
    FUN_004c3180(param_1,param_2,1);
  }
  return param_1;
}



// --- FUN_004c3600 @ 004c3600 (88 bytes) ---

void __thiscall FUN_004c3600(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_004c34d0(param_2);
  if ((cVar3 == '\0') &&
     (((iVar2 = *param_1, iVar2 != 0 && (1 < *(uint *)(iVar2 + -8))) || (param_3 != '\0')))) {
    iVar4 = FUN_004c30c0(iVar2);
    *param_1 = iVar4;
    if (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + -8);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        FUN_004d98b0(iVar2 + -0xc);
      }
    }
  }
  return;
}



// --- FUN_004c3660 @ 004c3660 (251 bytes) ---

void __thiscall FUN_004c3660(int *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *local_c;
  char local_5;
  
  if (param_2 != (char *)0x0) {
    pcVar4 = param_2;
    do {
      local_5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (local_5 != '\0');
    iVar5 = (int)pcVar4 - (int)(param_2 + 1);
    if (iVar5 != 0) {
      local_c = (char *)*param_1;
      if (param_2 == local_c) {
        if (local_c != (char *)0x0) {
          LOCK();
          *(int *)(local_c + -8) = *(int *)(local_c + -8) + 1;
          UNLOCK();
        }
        FUN_004c3600(iVar5,1);
        local_5 = '\x01';
      }
      else {
        cVar3 = FUN_004c34d0(iVar5);
        if (((cVar3 == '\0') && (iVar2 = *param_1, iVar2 != 0)) && (1 < *(uint *)(iVar2 + -8))) {
          iVar7 = FUN_004c30c0(iVar2);
          *param_1 = iVar7;
          if (iVar2 != 0) {
            piVar1 = (int *)(iVar2 + -8);
            LOCK();
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (*piVar1 == 0) {
              FUN_004d98b0(iVar2 + -0xc);
            }
          }
        }
      }
      iVar2 = *param_1;
      if (iVar2 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar2 + -4);
      }
      _strcpy_s((char *)(iVar2 + iVar7),iVar5 + 1,param_2);
      pcVar4 = (char *)*param_1;
      if (pcVar4 != (char *)0x0) {
        pcVar6 = pcVar4;
        do {
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
        *(int *)(pcVar4 + -4) = (int)pcVar6 - (int)(pcVar4 + 1);
      }
      if (local_5 != '\0') {
        FUN_004c3140(&local_c,1);
      }
    }
  }
  return;
}



// --- FUN_004c3760 @ 004c3760 (22 bytes) ---

undefined4 __thiscall FUN_004c3760(undefined4 param_1,undefined4 param_2)

{
  FUN_004c3660(param_2);
  return param_1;
}



// --- FUN_004c3780 @ 004c3780 (26 bytes) ---

undefined4 __thiscall FUN_004c3780(undefined4 param_1,undefined4 *param_2)

{
  FUN_004c3660(*param_2);
  return param_1;
}



// --- FUN_004c37a0 @ 004c37a0 (46 bytes) ---

int * FUN_004c37a0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + 1;
    UNLOCK();
  }
  FUN_004c3660(param_3);
  return param_1;
}



// --- FUN_004c37d0 @ 004c37d0 (65 bytes) ---

undefined4 * FUN_004c37d0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_004c3040(param_2);
  *param_1 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar3 - (int)(pcVar2 + 1);
  }
  FUN_004c3660(*param_3);
  return param_1;
}



// --- FUN_004c3820 @ 004c3820 (76 bytes) ---

void FUN_004c3820(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 local_24 [32];
  
  FUN_00413c30(local_24,0x20,&DAT_00c48228,param_2);
  pcVar2 = (char *)FUN_004c3040(local_24);
  *param_1 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(int *)(pcVar2 + -4) = (int)pcVar3 - (int)(pcVar2 + 1);
  }
  return;
}



// --- FUN_004c3870 @ 004c3870 (4 bytes) ---

int __fastcall FUN_004c3870(int param_1)

{
  return param_1 + 0x40;
}



// --- FUN_004c3880 @ 004c3880 (16 bytes) ---

undefined4 __thiscall FUN_004c3880(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x34) + param_2 * 4);
}



// --- FUN_004c3890 @ 004c3890 (150 bytes) ---

uint __thiscall FUN_004c3890(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint3 uVar6;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar7;
  
  pcVar2 = (char *)*param_1;
  uVar6 = (uint3)((uint)pcVar2 >> 8);
  if (pcVar2 == param_2) {
    if (param_2 != (char *)0x0) {
      return CONCAT31(uVar6,1);
    }
  }
  else if (((param_2 != (char *)0x0) && (pcVar2 != (char *)0x0)) && (*param_2 != '\0')) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0;
    uVar4 = FUN_00435000();
    if (uVar4 != 0) {
      do {
        iVar5 = FUN_004d9bd0(pcVar2 + uVar7,param_2,(int)pcVar3 - (int)(param_2 + 1));
        if (iVar5 == 0) {
          return 1;
        }
        uVar7 = uVar7 + 1;
        uVar4 = FUN_00435000();
      } while (uVar7 < uVar4);
    }
    return uVar4 & 0xffffff00;
  }
  return (uint)uVar6 << 8;
}



// --- FUN_004c3930 @ 004c3930 (385 bytes) ---

int __thiscall FUN_004c3930(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  char cVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  int *piVar10;
  undefined4 uVar11;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (param_4[2] != 0) {
    do {
      local_c = 0;
      if (*(short *)(param_1 + 0x3a) != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x34) + local_c * 4);
          if (iVar3 != 0) {
            uVar11 = *param_3;
            FUN_004bbb70(uVar11);
            cVar6 = FUN_004c3890(uVar11);
            if (cVar6 != '\0') {
              uVar11 = *param_2;
              FUN_004bb870(uVar11);
              cVar6 = FUN_004c3890(uVar11);
              if (cVar6 != '\0') {
                piVar7 = (int *)FUN_004c3c40();
                if (*piVar7 != 0) {
                  piVar10 = (int *)(*piVar7 + -8);
                  LOCK();
                  *piVar10 = *piVar10 + 1;
                  UNLOCK();
                }
                iVar4 = *piVar7;
                cVar6 = FUN_004c3890(*(undefined4 *)(*param_4 + local_8 * 4));
                if (cVar6 != '\0') {
                  if (iVar4 != 0) {
                    uVar2 = *(undefined2 *)(iVar4 + -2);
                    piVar7 = (int *)(iVar4 + -8);
                    LOCK();
                    iVar1 = *piVar7;
                    *piVar7 = *piVar7 + -1;
                    UNLOCK();
                    if (iVar1 == 2) {
                      DVar8 = GetCurrentThreadId();
                      do {
                        DVar9 = 0;
                        LOCK();
                        DVar5 = DVar8;
                        if (DAT_00d5a270 != 0) {
                          DVar9 = DAT_00d5a270;
                          DVar5 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = DVar5;
                        UNLOCK();
                      } while (DVar9 != 0);
                      FUN_00455030(iVar4,uVar2);
                      LOCK();
                      DAT_00d5a270 = 0;
                      UNLOCK();
                    }
                  }
                  return iVar3;
                }
                if (iVar4 != 0) {
                  uVar2 = *(undefined2 *)(iVar4 + -2);
                  piVar7 = (int *)(iVar4 + -8);
                  LOCK();
                  iVar3 = *piVar7;
                  *piVar7 = *piVar7 + -1;
                  UNLOCK();
                  if (iVar3 == 2) {
                    DVar8 = GetCurrentThreadId();
                    do {
                      DVar9 = 0;
                      LOCK();
                      DVar5 = DVar8;
                      if (DAT_00d5a270 != 0) {
                        DVar9 = DAT_00d5a270;
                        DVar5 = DAT_00d5a270;
                      }
                      DAT_00d5a270 = DVar5;
                      UNLOCK();
                    } while (DVar9 != 0);
                    FUN_00455030(iVar4,uVar2);
                    LOCK();
                    DAT_00d5a270 = 0;
                    UNLOCK();
                  }
                }
              }
            }
          }
          local_c = local_c + 1;
        } while (local_c < *(ushort *)(param_1 + 0x3a));
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)param_4[2]);
  }
  return 0;
}



// --- FUN_004c3ac0 @ 004c3ac0 (105 bytes) ---

void __thiscall FUN_004c3ac0(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x3a);
  if (*(ushort *)(param_1 + 0x38) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x3e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_004c3b30 @ 004c3b30 (194 bytes) ---

void __thiscall FUN_004c3b30(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_c;
  uint local_8;
  
  FUN_004bc250(param_2);
  local_8 = 0;
  if (*(short *)(param_2 + 0x3a) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_2 + 0x34) + local_8 * 4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
      uVar1 = *(ushort *)(param_1 + 0x3a);
      local_c = piVar2;
      if (*(ushort *)(param_1 + 0x38) <= uVar1) {
        FUN_004143a0((uint)*(ushort *)(param_1 + 0x3e) + (uint)uVar1);
      }
      FUN_004129e0(uVar1,&local_c);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_2 + 0x3a));
  }
  uVar4 = FUN_004c2f90();
  FUN_004c35e0(uVar4);
  return;
}



// --- FUN_004c3c40 @ 004c3c40 (4 bytes) ---

int __fastcall FUN_004c3c40(int param_1)

{
  return param_1 + 0x10;
}



// --- FUN_004c3c50 @ 004c3c50 (28 bytes) ---

void FUN_004c3c50(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004c2f90();
  FUN_004c35e0(uVar1);
  return;
}



// --- FUN_004c3c70 @ 004c3c70 (60 bytes) ---

undefined4 * __fastcall FUN_004c3c70(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c53e54;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_004c3310(0x100);
  return param_1;
}



// --- FUN_004c3cb0 @ 004c3cb0 (215 bytes) ---

void __fastcall FUN_004c3cb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c53e54;
  FUN_004c3490();
  iVar4 = param_1[4];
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
  iVar4 = param_1[3];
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



// --- FUN_004c3d90 @ 004c3d90 (35 bytes) ---

undefined4 __thiscall FUN_004c3d90(undefined4 param_1,byte param_2)

{
  FUN_004c3cb0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004c3dc0 @ 004c3dc0 (4 bytes) ---

undefined4 __fastcall FUN_004c3dc0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_004c3dd0 @ 004c3dd0 (91 bytes) ---

void __thiscall FUN_004c3dd0(int param_1,uint param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x10) < param_2) {
    FUN_004d98d0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(uint *)(param_1 + 0x10) = param_2;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = FUN_004d9870(*(undefined4 *)(param_1 + 0x10),0x10);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  if (param_3 != (void *)0x0) {
    _memcpy_s(*(void **)(param_1 + 0x14),*(rsize_t *)(param_1 + 0x10),param_3,param_2);
  }
  return;
}



// --- FUN_004c3e30 @ 004c3e30 (4 bytes) ---

int __fastcall FUN_004c3e30(int param_1)

{
  return param_1 + 0x18;
}



// --- FUN_004c3e40 @ 004c3e40 (271 bytes) ---

undefined4 * __thiscall
FUN_004c3e40(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c53e5c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  piVar1 = (int *)param_1[2];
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
    param_1[2] = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != param_4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[3] = param_4;
    if (param_4 != (int *)0x0) {
      LOCK();
      param_4[1] = param_4[1] + 1;
      UNLOCK();
    }
  }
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
  piVar1 = (int *)param_1[5];
  if (piVar1 != param_5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[5] = param_5;
    if (param_5 != (int *)0x0) {
      LOCK();
      param_5[1] = param_5[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_004c3f50 @ 004c3f50 (189 bytes) ---

void __fastcall FUN_004c3f50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[6];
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
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



