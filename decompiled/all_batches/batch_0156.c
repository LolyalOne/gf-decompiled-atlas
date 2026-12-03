// === GrandFantasia.exe FULL DECOMPILE batch_0156.c (funcs 6201..6240 / 52225) ===

// --- FUN_0056e000 @ 0056e000 (52 bytes) ---

uint __fastcall FUN_0056e000(int param_1)

{
  int iVar1;
  undefined1 local_10 [8];
  uint local_8;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),local_10);
  return (iVar1 < 0) - 1 & local_8;
}



// --- FUN_0056e040 @ 0056e040 (86 bytes) ---

undefined4 __thiscall FUN_0056e040(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_34 [12];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(*(int **)(param_1 + 0x44),0,param_2);
  if (iVar1 != 0) {
    param_2 = 1;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),iVar1,local_34,&param_2);
    if ((-1 < iVar1) && (param_2 != 0)) {
      return local_34[0];
    }
  }
  return 0;
}



// --- FUN_0056e0a0 @ 0056e0a0 (81 bytes) ---

undefined4 __thiscall FUN_0056e0a0(int param_1,uint param_2,void *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + param_4;
  if (*(uint *)(param_1 + 0x78) < uVar1) {
    return 0;
  }
  _memcpy_s((void *)(*(int *)(param_1 + 0x58) + param_2 * 4),param_4 * 4,param_3,param_4 * 4);
  if (param_2 < *(uint *)(param_1 + 0x68)) {
    *(uint *)(param_1 + 0x68) = param_2;
  }
  if (*(uint *)(param_1 + 0x6c) < uVar1) {
    *(uint *)(param_1 + 0x6c) = uVar1;
  }
  return 1;
}



// --- FUN_0056e100 @ 0056e100 (82 bytes) ---

undefined4 __thiscall FUN_0056e100(int param_1,uint param_2,void *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + param_4;
  if (*(uint *)(param_1 + 0x28) < uVar1) {
    return 0;
  }
  _memcpy_s((void *)(param_2 * 0x10 + *(int *)(param_1 + 8)),param_4 << 4,param_3,param_4 << 4);
  if (param_2 < *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  if (*(uint *)(param_1 + 0x1c) < uVar1) {
    *(uint *)(param_1 + 0x1c) = uVar1;
  }
  return 1;
}



// --- FUN_0056e160 @ 0056e160 (82 bytes) ---

undefined4 __thiscall FUN_0056e160(int param_1,uint param_2,void *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + param_4;
  if (*(uint *)(param_1 + 0x50) < uVar1) {
    return 0;
  }
  _memcpy_s((void *)(param_2 * 0x10 + *(int *)(param_1 + 0x30)),param_4 << 4,param_3,param_4 << 4);
  if (param_2 < *(uint *)(param_1 + 0x40)) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  if (*(uint *)(param_1 + 0x44) < uVar1) {
    *(uint *)(param_1 + 0x44) = uVar1;
  }
  return 1;
}



// --- FUN_0056e620 @ 0056e620 (35 bytes) ---

undefined4 * __fastcall FUN_0056e620(undefined4 *param_1)

{
  FUN_00487cb0();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_00c74b50;
  return param_1;
}



// --- FUN_0056e650 @ 0056e650 (457 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056e650(short *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  size_t _Size;
  int iVar6;
  int *piVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  float *_Dst;
  float *pfVar12;
  uint local_14;
  int local_8;
  
  fVar4 = _DAT_00c74bc4;
  fVar3 = _DAT_00c468a0;
  iVar6 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar8 = 0;
  local_8 = 0;
  if (iVar6 == 0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar8 = param_1[2] - 4;
    uVar9 = *param_1 + 1;
    if (uVar9 < uVar8) {
      uVar8 = uVar9;
    }
    uVar5 = 0;
    if (iVar1 == 0) {
      if (param_1[4] != 0) {
        do {
          uVar10 = 0;
          pfVar12 = _Dst;
          if (uVar8 != 0) {
            uVar10 = (uint)uVar8;
            uVar11 = uVar10;
            do {
              fVar2 = (float)*(int *)((iVar6 - (int)_Dst) + (int)pfVar12) * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          if ((ushort)uVar10 < uVar9) {
            for (uVar10 = uVar9 - uVar10 & 0xffff; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          iVar6 = iVar6 + *(int *)(param_1 + 0xc);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar5 = uVar5 + 1;
        } while (uVar5 < (ushort)param_1[4]);
      }
    }
    else {
      uVar10 = 0;
      if (param_1[4] != 0) {
        do {
          piVar7 = (int *)((uint)*(ushort *)(iVar1 + (uVar10 & 0xffff) * 2) *
                           *(int *)(param_1 + 0xc) + iVar6);
          uVar10 = uVar10 + 1;
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar8 != 0) {
            local_14 = (uint)uVar8;
            uVar11 = local_14;
            do {
              fVar2 = (float)*piVar7 * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              piVar7 = piVar7 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          if ((ushort)local_14 < uVar9) {
            for (uVar11 = uVar9 - local_14 & 0xffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar5 = uVar5 + 1;
        } while (uVar5 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056e820 @ 0056e820 (441 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056e820(short *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  size_t _Size;
  int *piVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  float *_Dst;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint local_14;
  int local_8;
  
  fVar3 = _DAT_00c74bc8;
  iVar9 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar6 = 0;
  local_8 = 0;
  if (iVar9 == 0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar6 = param_1[2] - 8;
    uVar7 = *param_1 + 1;
    if (uVar7 < uVar6) {
      uVar6 = uVar7;
    }
    if (iVar1 == 0) {
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          uVar8 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            uVar8 = (uint)uVar6;
            uVar10 = uVar8;
            pfVar11 = _Dst;
            do {
              fVar2 = (float)*(int *)((iVar9 - (int)_Dst) + (int)pfVar11);
              if (*(int *)((iVar9 - (int)_Dst) + (int)pfVar11) < 0) {
                fVar2 = fVar2 + _DAT_00c48174;
              }
              pfVar12 = pfVar11 + 1;
              uVar10 = uVar10 - 1;
              *pfVar11 = fVar2 * fVar3;
              pfVar11 = pfVar12;
            } while (uVar10 != 0);
          }
          if ((ushort)uVar8 < uVar7) {
            for (uVar8 = uVar7 - uVar8 & 0xffff; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          iVar9 = iVar9 + *(int *)(param_1 + 0xc);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
      }
    }
    else {
      uVar8 = 0;
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          uVar10 = uVar8 & 0xffff;
          uVar8 = uVar8 + 1;
          piVar5 = (int *)((uint)*(ushort *)(iVar1 + uVar10 * 2) * *(int *)(param_1 + 0xc) + iVar9);
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            local_14 = (uint)uVar6;
            uVar10 = local_14;
            pfVar11 = _Dst;
            do {
              fVar2 = (float)*piVar5;
              if (*piVar5 < 0) {
                fVar2 = fVar2 + _DAT_00c48174;
              }
              pfVar12 = pfVar11 + 1;
              piVar5 = piVar5 + 1;
              uVar10 = uVar10 - 1;
              *pfVar11 = fVar2 * fVar3;
              pfVar11 = pfVar12;
            } while (uVar10 != 0);
          }
          if ((ushort)local_14 < uVar7) {
            for (uVar10 = uVar7 - local_14 & 0xffff; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056e9e0 @ 0056e9e0 (477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056e9e0(short *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  size_t _Size;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  float *_Dst;
  ushort uVar10;
  uint uVar11;
  float *pfVar12;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  fVar4 = _DAT_00c4b1a4;
  fVar3 = _DAT_00c468a0;
  psVar9 = *(short **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar5 = 0;
  local_8 = 0;
  if (psVar9 == (short *)0x0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar5 = param_1[2] - 0xc;
    uVar10 = *param_1 + 1;
    if (uVar10 < uVar5) {
      uVar5 = uVar10;
    }
    uVar7 = 0;
    if (iVar1 == 0) {
      uVar6 = 0;
      if (param_1[4] != 0) {
        do {
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar5 != 0) {
            local_14 = (uint)uVar5;
            psVar8 = psVar9;
            uVar7 = local_14;
            do {
              fVar2 = (float)(int)*psVar8 * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              psVar8 = psVar8 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          if ((ushort)local_14 < uVar10) {
            for (uVar7 = uVar10 - local_14 & 0xffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          psVar9 = (short *)((int)psVar9 + *(int *)(param_1 + 0xc));
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ushort)param_1[4]);
      }
    }
    else {
      uVar6 = 0;
      if (param_1[4] != 0) {
        do {
          uVar11 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          psVar8 = (short *)((uint)*(ushort *)(iVar1 + uVar11 * 2) * *(int *)(param_1 + 0xc) +
                            (int)psVar9);
          local_10 = 0;
          pfVar12 = _Dst;
          if (uVar5 != 0) {
            local_10 = (uint)uVar5;
            local_c = local_10;
            do {
              fVar2 = (float)(int)*psVar8 * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              psVar8 = psVar8 + 1;
              local_c = local_c - 1;
            } while (local_c != 0);
          }
          if ((ushort)local_10 < uVar10) {
            for (uVar11 = uVar10 - local_10 & 0xffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056ebc0 @ 0056ebc0 (428 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056ebc0(short *param_1)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  ushort uVar4;
  size_t _Size;
  ushort *puVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  float *_Dst;
  ushort uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint local_14;
  uint local_10;
  int local_8;
  
  fVar3 = _DAT_00c74bcc;
  puVar8 = *(ushort **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar6 = 0;
  local_8 = 0;
  if (puVar8 == (ushort *)0x0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar6 = param_1[2] - 0x10;
    uVar9 = *param_1 + 1;
    if (uVar9 < uVar6) {
      uVar6 = uVar9;
    }
    uVar7 = 0;
    if (iVar2 == 0) {
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            local_14 = (uint)uVar6;
            puVar5 = puVar8;
            uVar7 = local_14;
            pfVar11 = _Dst;
            do {
              uVar1 = *puVar5;
              pfVar12 = pfVar11 + 1;
              puVar5 = puVar5 + 1;
              uVar7 = uVar7 - 1;
              *pfVar11 = (float)uVar1 * fVar3;
              pfVar11 = pfVar12;
            } while (uVar7 != 0);
          }
          if ((ushort)local_14 < uVar9) {
            for (uVar7 = uVar9 - local_14 & 0xffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          puVar8 = (ushort *)((int)puVar8 + *(int *)(param_1 + 0xc));
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
      }
    }
    else {
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          uVar10 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          puVar5 = (ushort *)
                   ((uint)*(ushort *)(iVar2 + uVar10 * 2) * *(int *)(param_1 + 0xc) + (int)puVar8);
          local_10 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            local_10 = (uint)uVar6;
            uVar10 = local_10;
            pfVar11 = _Dst;
            do {
              uVar1 = *puVar5;
              pfVar12 = pfVar11 + 1;
              puVar5 = puVar5 + 1;
              uVar10 = uVar10 - 1;
              *pfVar11 = (float)uVar1 * fVar3;
              pfVar11 = pfVar12;
            } while (uVar10 != 0);
          }
          if ((ushort)local_10 < uVar9) {
            for (uVar10 = uVar9 - local_10 & 0xffff; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056ed70 @ 0056ed70 (477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056ed70(short *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  size_t _Size;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  float *_Dst;
  ushort uVar10;
  uint uVar11;
  float *pfVar12;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  fVar4 = _DAT_00c74bd0;
  fVar3 = _DAT_00c468a0;
  pcVar9 = *(char **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar5 = 0;
  local_8 = 0;
  if (pcVar9 == (char *)0x0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar5 = param_1[2] - 0x14;
    uVar10 = *param_1 + 1;
    if (uVar10 < uVar5) {
      uVar5 = uVar10;
    }
    uVar7 = 0;
    if (iVar1 == 0) {
      uVar6 = 0;
      if (param_1[4] != 0) {
        do {
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar5 != 0) {
            local_14 = (uint)uVar5;
            pcVar8 = pcVar9;
            uVar7 = local_14;
            do {
              fVar2 = (float)(int)*pcVar8 * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              pcVar8 = pcVar8 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          if ((ushort)local_14 < uVar10) {
            for (uVar7 = uVar10 - local_14 & 0xffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          pcVar9 = pcVar9 + *(int *)(param_1 + 0xc);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ushort)param_1[4]);
      }
    }
    else {
      uVar6 = 0;
      if (param_1[4] != 0) {
        do {
          uVar11 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          pcVar8 = pcVar9 + (uint)*(ushort *)(iVar1 + uVar11 * 2) * *(int *)(param_1 + 0xc);
          local_10 = 0;
          pfVar12 = _Dst;
          if (uVar5 != 0) {
            local_10 = (uint)uVar5;
            local_c = local_10;
            do {
              fVar2 = (float)(int)*pcVar8 * fVar4;
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                fVar2 = fVar3;
              }
              *pfVar12 = fVar2;
              pfVar12 = pfVar12 + 1;
              pcVar8 = pcVar8 + 1;
              local_c = local_c - 1;
            } while (local_c != 0);
          }
          if ((ushort)local_10 < uVar10) {
            for (uVar11 = uVar10 - local_10 & 0xffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056ef50 @ 0056ef50 (429 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056ef50(short *param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  ushort uVar4;
  size_t _Size;
  byte *pbVar5;
  ushort uVar6;
  uint uVar7;
  byte *pbVar8;
  float *_Dst;
  ushort uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  fVar3 = _DAT_00c728fc;
  pbVar8 = *(byte **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 6);
  _Dst = *(float **)(param_1 + 0x12);
  uVar6 = 0;
  local_8 = 0;
  if (pbVar8 == (byte *)0x0) {
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar6 = param_1[2] - 0x18;
    uVar9 = *param_1 + 1;
    if (uVar9 < uVar6) {
      uVar6 = uVar9;
    }
    uVar7 = 0;
    if (iVar2 == 0) {
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          local_14 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            local_14 = (uint)uVar6;
            pbVar5 = pbVar8;
            uVar7 = local_14;
            pfVar11 = _Dst;
            do {
              bVar1 = *pbVar5;
              pfVar12 = pfVar11 + 1;
              pbVar5 = pbVar5 + 1;
              uVar7 = uVar7 - 1;
              *pfVar11 = (float)bVar1 * fVar3;
              pfVar11 = pfVar12;
            } while (uVar7 != 0);
          }
          if ((ushort)local_14 < uVar9) {
            for (uVar7 = uVar9 - local_14 & 0xffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          pbVar8 = pbVar8 + *(int *)(param_1 + 0xc);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
      }
    }
    else {
      uVar4 = 0;
      if (param_1[4] != 0) {
        do {
          uVar10 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          pbVar5 = pbVar8 + (uint)*(ushort *)(iVar2 + uVar10 * 2) * *(int *)(param_1 + 0xc);
          local_10 = 0;
          pfVar12 = _Dst;
          if (uVar6 != 0) {
            local_10 = (uint)uVar6;
            pfVar11 = _Dst;
            local_c = local_10;
            do {
              bVar1 = *pbVar5;
              pfVar12 = pfVar11 + 1;
              pbVar5 = pbVar5 + 1;
              local_c = local_c - 1;
              *pfVar11 = (float)bVar1 * fVar3;
              pfVar11 = pfVar12;
            } while (local_c != 0);
          }
          if ((ushort)local_10 < uVar9) {
            for (uVar10 = uVar9 - local_10 & 0xffff; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pfVar12 = 0.0;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          _Dst = (float *)((int)_Dst + *(int *)(param_1 + 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ushort)param_1[4]);
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_0056f100 @ 0056f100 (165 bytes) ---

int FUN_0056f100(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0xc);
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        *puVar3 = 0xffffffff;
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x20));
        iVar2 = iVar2 + *(int *)(param_1 + 0x1c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return iVar2;
    }
  }
  else if (iVar1 == 0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        *puVar3 = *puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + *(int *)(param_1 + 0x18));
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x20));
        iVar2 = iVar2 + *(int *)(param_1 + 0x1c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
    }
  }
  else {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        *puVar3 = *(undefined4 *)
                   ((uint)*(ushort *)(iVar1 + (uint)uVar4 * 2) * *(int *)(param_1 + 0x18) +
                   (int)puVar5);
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x20));
        iVar2 = iVar2 + *(int *)(param_1 + 0x1c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return iVar2;
    }
  }
  return iVar2;
}



// --- FUN_0056f1b0 @ 0056f1b0 (334 bytes) ---

int FUN_0056f1b0(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  puVar9 = *(uint **)(param_1 + 0x24);
  puVar10 = *(ushort **)(param_1 + 0x10);
  iVar4 = 0;
  local_8 = 0;
  if (puVar10 == (ushort *)0x0) {
    uVar6 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        *puVar9 = 0xffffffff;
        puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
        iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 8));
      return iVar4;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 4);
    uVar6 = 0;
    if (iVar2 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          if (sVar1 == 0xf) {
            uVar3 = 0xffff;
          }
          else {
            uVar3 = puVar10[3];
          }
          *puVar9 = (((int)(short)uVar3 & 0xffffff00U) << 8 | *puVar10 & 0xff00) << 8 |
                    puVar10[1] & 0xff00 | (uint)*(byte *)((int)puVar10 + 5);
          puVar10 = (ushort *)((int)puVar10 + *(int *)(param_1 + 0x18));
          puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
          iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar8 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar5 = uVar8 & 0xffff;
          uVar8 = uVar8 + 1;
          puVar7 = (ushort *)
                   ((uint)*(ushort *)(iVar2 + uVar5 * 2) * *(int *)(param_1 + 0x18) + (int)puVar10);
          if (sVar1 == 0xf) {
            uVar3 = 0xffff;
          }
          else {
            uVar3 = puVar7[3];
          }
          *puVar9 = (((int)(short)uVar3 & 0xffffff00U) << 8 | *puVar7 & 0xff00) << 8 |
                    puVar7[1] & 0xff00 | (uint)*(byte *)((int)puVar7 + 5);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(param_1 + 8));
        return local_8;
      }
    }
  }
  return iVar4;
}



// --- FUN_0056f300 @ 0056f300 (334 bytes) ---

int FUN_0056f300(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  puVar9 = *(uint **)(param_1 + 0x24);
  puVar10 = *(ushort **)(param_1 + 0x10);
  iVar4 = 0;
  local_8 = 0;
  if (puVar10 == (ushort *)0x0) {
    uVar6 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        *puVar9 = 0xffffffff;
        puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
        iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 8));
      return iVar4;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 4);
    uVar6 = 0;
    if (iVar2 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar3 = 0xffff;
          if (sVar1 != 0x13) {
            uVar3 = puVar10[3];
          }
          *puVar9 = ((uVar3 & 0xffffff00) << 8 | *puVar10 & 0xff00) << 8 | puVar10[1] & 0xff00 |
                    (uint)*(byte *)((int)puVar10 + 5);
          puVar10 = (ushort *)((int)puVar10 + *(int *)(param_1 + 0x18));
          puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
          iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar8 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar5 = uVar8 & 0xffff;
          uVar8 = uVar8 + 1;
          puVar7 = (ushort *)
                   ((uint)*(ushort *)(iVar2 + uVar5 * 2) * *(int *)(param_1 + 0x18) + (int)puVar10);
          uVar3 = 0xffff;
          if (sVar1 != 0x13) {
            uVar3 = puVar7[3];
          }
          *puVar9 = ((uVar3 & 0xffffff00) << 8 | *puVar7 & 0xff00) << 8 | puVar7[1] & 0xff00 |
                    (uint)*(byte *)((int)puVar7 + 5);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          puVar9 = (uint *)((int)puVar9 + *(int *)(param_1 + 0x20));
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(param_1 + 8));
        return local_8;
      }
    }
  }
  return iVar4;
}



// --- FUN_0056f450 @ 0056f450 (325 bytes) ---

int FUN_0056f450(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  size_t _Size;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *_Dst;
  int local_8;
  
  puVar5 = *(undefined1 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar8 = 0;
  _Dst = *(undefined4 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar5 == (undefined1 *)0x0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0xff,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
        uVar3 = uVar3 + 1;
        iVar8 = iVar8 + _Size;
      } while (uVar3 < *(ushort *)(param_1 + 8));
      return iVar8;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 4);
    if (iVar2 == 0) {
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          if (sVar1 == 0x17) {
            uVar6 = 0xff;
          }
          else {
            uVar6 = puVar5[3];
          }
          *_Dst = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar5),puVar5[1]),puVar5[2]);
          puVar5 = puVar5 + *(int *)(param_1 + 0x18);
          _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
          iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar7 = 0;
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar9 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          puVar4 = puVar5 + (uint)*(ushort *)(iVar2 + uVar9 * 2) * *(int *)(param_1 + 0x18);
          if (sVar1 == 0x17) {
            uVar6 = 0xff;
          }
          else {
            uVar6 = puVar4[3];
          }
          *_Dst = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar4),puVar4[1]),puVar4[2]);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 8));
        return local_8;
      }
    }
  }
  return iVar8;
}



// --- FUN_0056f5a0 @ 0056f5a0 (315 bytes) ---

int FUN_0056f5a0(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  size_t _Size;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *_Dst;
  int local_8;
  
  puVar5 = *(undefined1 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar8 = 0;
  _Dst = *(undefined4 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar5 == (undefined1 *)0x0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0xff,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
        uVar3 = uVar3 + 1;
        iVar8 = iVar8 + _Size;
      } while (uVar3 < *(ushort *)(param_1 + 8));
      return iVar8;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 4);
    if (iVar2 == 0) {
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          if (sVar1 == 0x1b) {
            uVar6 = 0xff;
          }
          else {
            uVar6 = puVar5[3];
          }
          *_Dst = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar5),puVar5[1]),puVar5[2]);
          puVar5 = puVar5 + *(int *)(param_1 + 0x18);
          _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
          iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar7 = 0;
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar9 = uVar7 & 0xffff;
          uVar7 = uVar7 + 1;
          puVar4 = puVar5 + (uint)*(ushort *)(iVar2 + uVar9 * 2) * *(int *)(param_1 + 0x18);
          if (sVar1 == 0x1b) {
            uVar6 = 0xff;
          }
          else {
            uVar6 = puVar4[3];
          }
          *_Dst = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar4),puVar4[1]),puVar4[2]);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          _Dst = (undefined4 *)((int)_Dst + *(int *)(param_1 + 0x20));
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 8));
        return local_8;
      }
    }
  }
  return iVar8;
}



// --- FUN_0056f6e0 @ 0056f6e0 (42 bytes) ---

void __fastcall FUN_0056f6e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c74b50;
  param_1[6] = 0;
  (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8]);
  param_1[8] = 0;
  FUN_00489150();
  return;
}



// --- FUN_0056f710 @ 0056f710 (260 bytes) ---

undefined4 __thiscall FUN_0056f710(int param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  *(uint *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x6d4);
  piVar1 = *(int **)(param_2 + 0xac);
  *(int **)(param_1 + 0x20) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1);
  *(int *)(param_1 + 8) = param_3;
  *(uint *)(param_1 + 0xc) = param_4;
  iVar3 = FUN_004d9620(-(uint)((int)((ulonglong)param_4 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)param_4 * 0x10));
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar7 = param_4 - 1;
    if (-1 < iVar7) {
      puVar5 = (undefined4 *)(iVar3 + 8);
      do {
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        *(undefined1 *)(puVar5 + 1) = 0;
        *(undefined1 *)((int)puVar5 + 5) = 0;
        puVar5 = puVar5 + 4;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
  param_2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    param_3 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 8);
      uVar6 = -(uint)((int)((ulonglong)uVar2 * 0x18 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x18)
      ;
      puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
        while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
          FUN_00487ed0();
        }
      }
      *(uint **)(*(int *)(param_1 + 0x10) + 4 + param_3) = puVar4;
      param_2 = param_2 + 1;
      param_3 = param_3 + 0x10;
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  return 1;
}



// --- FUN_0056f820 @ 0056f820 (226 bytes) ---

int FUN_0056f820(int param_1)

{
  int iVar1;
  size_t _Size;
  rsize_t rVar2;
  uint uVar3;
  ushort uVar4;
  void *_Src;
  void *_Dst;
  int local_8;
  
  _Src = *(void **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 0x24);
  local_8 = 0;
  if (_Src == (void *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = 0;
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        rVar2 = *(rsize_t *)(param_1 + 0x1c);
        do {
          _memcpy_s(_Dst,rVar2,_Src,rVar2);
          rVar2 = *(rsize_t *)(param_1 + 0x1c);
          _Src = (void *)((int)_Src + *(int *)(param_1 + 0x18));
          _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
          local_8 = local_8 + rVar2;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 8));
      }
    }
    else if (*(short *)(param_1 + 8) != 0) {
      rVar2 = *(rsize_t *)(param_1 + 0x1c);
      do {
        uVar3 = (uint)uVar4;
        uVar4 = uVar4 + 1;
        _memcpy_s(_Dst,rVar2,
                  (void *)((uint)*(ushort *)(iVar1 + uVar3 * 2) * *(int *)(param_1 + 0x18) +
                          (int)_Src),rVar2);
        rVar2 = *(rsize_t *)(param_1 + 0x1c);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
        local_8 = local_8 + rVar2;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  return local_8;
}



// --- FUN_0056f910 @ 0056f910 (319 bytes) ---

int FUN_0056f910(short *param_1)

{
  int iVar1;
  ushort uVar2;
  size_t _Size;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *_Dst;
  void *_Src;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 6);
  _Dst = *(void **)(param_1 + 0x12);
  uVar4 = (*param_1 - param_1[2]) + 1;
  _Src = *(void **)(param_1 + 8);
  uVar3 = 0;
  local_8 = 0;
  if (_Src == (void *)0x0) {
    uVar4 = 0;
    if (param_1[4] != 0) {
      _Size = *(size_t *)(param_1 + 0xe);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0xe);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x10));
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ushort)param_1[4]);
      return local_8;
    }
  }
  else {
    uVar2 = 0;
    if (iVar1 == 0) {
      if (param_1[4] != 0) {
        do {
          _memcpy_s(_Dst,*(rsize_t *)(param_1 + 10),_Src,*(rsize_t *)(param_1 + 10));
          puVar6 = (undefined4 *)(*(int *)(param_1 + 10) + (int)_Dst);
          uVar3 = (uint)uVar4;
          if (uVar4 != 0) {
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
          }
          _Src = (void *)((int)_Src + *(int *)(param_1 + 0xc));
          _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x10));
          local_8 = local_8 + *(int *)(param_1 + 0xe);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (ushort)param_1[4]);
      }
    }
    else if (param_1[4] != 0) {
      do {
        uVar5 = uVar3 & 0xffff;
        uVar3 = uVar3 + 1;
        _memcpy_s(_Dst,*(rsize_t *)(param_1 + 10),
                  (void *)((uint)*(ushort *)(iVar1 + uVar5 * 2) * *(int *)(param_1 + 0xc) +
                          (int)_Src),*(rsize_t *)(param_1 + 10));
        puVar6 = (undefined4 *)(*(int *)(param_1 + 10) + (int)_Dst);
        uVar5 = (uint)uVar4;
        if (uVar4 != 0) {
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
        }
        local_8 = local_8 + *(int *)(param_1 + 0xe);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x10));
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ushort)param_1[4]);
      return local_8;
    }
  }
  return local_8;
}



// --- FUN_0056fa50 @ 0056fa50 (235 bytes) ---

int FUN_0056fa50(int param_1)

{
  int iVar1;
  size_t _Size;
  ushort uVar2;
  void *_Src;
  uint uVar3;
  int iVar4;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  _Dst = *(void **)(param_1 + 0x24);
  uVar2 = 0;
  if (_Src == (void *)0x0) {
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + _Size;
      } while (uVar2 < *(ushort *)(param_1 + 8));
      return iVar4;
    }
  }
  else if (iVar1 == 0) {
    if (*(short *)(param_1 + 8) != 0) {
      do {
        _memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x14),_Src,*(rsize_t *)(param_1 + 0x14));
        _Src = (void *)((int)_Src + *(int *)(param_1 + 0x18));
        _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
        iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1 + 8));
    }
  }
  else if (*(short *)(param_1 + 8) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      _memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x14),
                (void *)((uint)*(ushort *)(iVar1 + uVar3 * 2) * *(int *)(param_1 + 0x18) + (int)_Src
                        ),*(rsize_t *)(param_1 + 0x14));
      _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0x20));
      iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
    } while (uVar2 < *(ushort *)(param_1 + 8));
    return iVar4;
  }
  return iVar4;
}



// --- FUN_0056fb40 @ 0056fb40 (517 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056fb40(int param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int local_14;
  
  fVar1 = _DAT_00c4b5b8;
  iVar3 = *(int *)(param_1 + 0xc);
  pfVar6 = *(float **)(param_1 + 0x10);
  puVar7 = *(uint **)(param_1 + 0x24);
  iVar8 = 0;
  local_14 = 0;
  if (pfVar6 == (float *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar7 = (((int)ROUND(fVar1) << 8 | (int)ROUND(fVar1)) << 8 | (int)ROUND(fVar1)) << 8 |
                  (int)ROUND(fVar1);
        puVar7 = (uint *)((int)puVar7 + *(int *)(param_1 + 0x20));
        iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return iVar8;
    }
  }
  else {
    sVar2 = *(short *)(param_1 + 4);
    if (iVar3 == 0) {
      uVar4 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          if (sVar2 == 3) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar6[3];
          }
          uVar4 = uVar4 + 1;
          *puVar7 = (((int)ROUND(fVar1 * _DAT_00c4b5b8) << 8 | (int)ROUND(*pfVar6 * _DAT_00c4b5b8))
                     << 8 | (int)ROUND(pfVar6[1] * _DAT_00c4b5b8)) << 8 |
                    (int)ROUND(pfVar6[2] * _DAT_00c4b5b8);
          pfVar6 = (float *)((int)pfVar6 + *(int *)(param_1 + 0x18));
          puVar7 = (uint *)((int)puVar7 + *(int *)(param_1 + 0x20));
          iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
        } while (uVar4 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar5 = 0;
      uVar4 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar9 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          pfVar10 = (float *)((uint)*(ushort *)(iVar3 + uVar9 * 2) * *(int *)(param_1 + 0x18) +
                             (int)pfVar6);
          if (sVar2 == 3) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar10[3];
          }
          uVar4 = uVar4 + 1;
          *puVar7 = (((int)ROUND(fVar1 * _DAT_00c4b5b8) << 8 | (int)ROUND(*pfVar10 * _DAT_00c4b5b8))
                     << 8 | (int)ROUND(pfVar10[1] * _DAT_00c4b5b8)) << 8 |
                    (int)ROUND(pfVar10[2] * _DAT_00c4b5b8);
          local_14 = local_14 + *(int *)(param_1 + 0x1c);
          puVar7 = (uint *)((int)puVar7 + *(int *)(param_1 + 0x20));
        } while (uVar4 < *(ushort *)(param_1 + 8));
        return local_14;
      }
    }
  }
  return iVar8;
}



// --- FUN_0056fd50 @ 0056fd50 (68 bytes) ---

undefined4 * __thiscall FUN_0056fd50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74b50;
  param_1[6] = 0;
  (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8]);
  param_1[8] = 0;
  FUN_00489150();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_0056fda0 @ 0056fda0 (784 bytes) ---

int FUN_0056fda0(undefined2 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int local_30;
  int local_2c;
  undefined2 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = param_4;
  local_c = param_7;
  local_28 = param_1;
  param_7 = *(int *)(param_5 + 8);
  local_10 = param_6;
  if (param_7 == 0x11) {
    return 0;
  }
  if ((param_7 == 4) && (*(int *)(param_5 + 4) == 2)) {
    param_7 = 5;
  }
  local_14 = *(undefined4 *)(&DAT_00d72570 + param_7 * 4);
  local_8 = *(int *)(*(int *)(DAT_00d725b8 + 4) + param_7 * 4);
  if (local_8 == 0) {
    return local_8;
  }
  uVar1 = *(uint *)(param_5 + 4);
  switch(uVar1) {
  case 0:
    local_20 = *(int *)(param_2 + 0x24);
    local_1c = 0xc;
    param_6 = 3;
    local_18 = local_1c;
    break;
  case 1:
    if (param_4 == 0) {
      return 0;
    }
    switch(*(undefined2 *)(param_4 + 0x24)) {
    case 1:
      local_20 = *(int *)(param_4 + 8);
      param_6 = 1;
      local_1c = 4;
      local_18 = 4;
      break;
    case 2:
      local_20 = *(int *)(param_4 + 8);
      param_6 = 2;
      local_1c = 8;
      local_18 = 8;
      break;
    case 3:
      local_20 = *(int *)(param_4 + 8);
      local_1c = 0xc;
      local_18 = 0xc;
      param_6 = 3;
      break;
    case 4:
      local_1c = 0xc;
      local_18 = 0x10;
      param_6 = 3;
    default:
      local_20 = *(int *)(param_4 + 8);
    }
    break;
  case 2:
    if (param_4 == 0) {
      return 0;
    }
    local_20 = *(int *)(param_4 + 0x10);
    if (local_20 == 0) {
      return 0;
    }
    switch(*(undefined2 *)(param_4 + 0x24)) {
    case 1:
      param_6 = 0x19;
      local_1c = 1;
      local_18 = 1;
      break;
    case 2:
      param_6 = 0x1a;
      local_1c = 2;
      local_18 = 2;
      break;
    case 3:
      param_6 = 0x1b;
      local_1c = 3;
      local_18 = 3;
      break;
    case 4:
      param_6 = 0x1c;
      local_1c = 4;
      local_18 = 4;
    }
    break;
  case 3:
    local_20 = *(int *)(param_2 + 0x28);
    local_1c = 0xc;
    param_6 = 3;
    local_18 = local_1c;
    break;
  case 4:
    local_20 = *(int *)(param_2 + 0x2c);
    local_1c = 0x10;
    param_6 = 4;
    local_18 = local_1c;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    local_20 = FUN_004b8e80(*(short *)(param_5 + 4) + -5);
    local_1c = 8;
    param_6 = 2;
    local_18 = local_1c;
    break;
  case 0xd:
    if ((*(int *)(param_2 + 0x28) == 0) || ((*(ushort *)(param_2 + 0x36) & 0xf000) == 0)) {
LAB_0056ffd5:
      local_20 = 0;
      local_1c = 0xc;
      param_6 = 3;
      local_18 = local_1c;
    }
    else {
      local_20 = *(int *)(param_2 + 0x28) + (uint)*(ushort *)(param_2 + 0xc) * 0x18;
      local_1c = 0xc;
      param_6 = 3;
      local_18 = local_1c;
    }
    break;
  case 0xe:
    if ((*(int *)(param_2 + 0x28) == 0) || ((*(ushort *)(param_2 + 0x36) & 0xf000) == 0))
    goto LAB_0056ffd5;
    local_20 = *(int *)(param_2 + 0x28) + (uint)*(ushort *)(param_2 + 0xc) * 0xc;
    local_1c = 0xc;
    param_6 = 3;
    local_18 = local_1c;
    break;
  case 0xffffffff:
    goto switchD_0056fe24_caseD_ffffffff;
  default:
    if ((int)uVar1 < 0) {
      cVar3 = FUN_00486550(uVar1 & 0x7fffffff,&param_2,&param_6,&param_1,&param_4,&local_1c,
                           &local_18);
      if (cVar3 == '\0') {
        local_1c = 0;
        local_20 = 0;
        param_6 = 0;
        local_18 = local_1c;
      }
      else {
        local_20 = param_2;
      }
    }
  }
  pcVar2 = *(code **)(*(int *)(local_8 + 8) + param_6 * 4);
  if (pcVar2 != (code *)0x0) {
    if (((iVar4 == 0) || (*(int *)(param_5 + 4) == 1)) || (*(int *)(param_5 + 4) == 2)) {
      local_24 = 0;
    }
    else {
      local_24 = *(undefined4 *)(iVar4 + 0xc);
    }
    local_2c = param_6;
    local_30 = param_7;
    iVar4 = (*pcVar2)(&local_30);
    return iVar4;
  }
switchD_0056fe24_caseD_ffffffff:
  return 0;
}



// --- FUN_00570110 @ 00570110 (185 bytes) ---

void FUN_00570110(void)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = 0;
  puVar5 = DAT_00d725b8;
  if (*(short *)((int)DAT_00d725b8 + 10) != 0) {
    do {
      iVar2 = *(int *)(puVar5[1] + uVar6 * 4);
      if (iVar2 != 0) {
        uVar3 = 0;
        if (*(short *)(iVar2 + 0xe) != 0) {
          do {
            uVar4 = (uint)uVar3;
            uVar3 = uVar3 + 1;
            *(undefined4 *)(*(int *)(iVar2 + 8) + uVar4 * 4) = 0;
          } while (uVar3 < *(ushort *)(iVar2 + 0xe));
        }
        *(undefined2 *)(iVar2 + 0xe) = 0;
        *(undefined2 *)(iVar2 + 0x10) = 0;
        *(undefined ***)(iVar2 + 4) = &PTR_FUN_00c7301c;
        FUN_004d98b0(*(undefined4 *)(iVar2 + 8));
        FUN_004d9690(iVar2,0x14);
        puVar5 = DAT_00d725b8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)((int)puVar5 + 10));
  }
  puVar1 = (ushort *)((int)puVar5 + 10);
  uVar3 = 0;
  if (*puVar1 != 0) {
    do {
      uVar6 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(puVar5[1] + uVar6 * 4) = 0;
    } while (uVar3 < *puVar1);
  }
  *puVar1 = 0;
  *(undefined2 *)(puVar5 + 3) = 0;
  if (DAT_00d725b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d725b8)(1);
  }
  return;
}



// --- FUN_005701d0 @ 005701d0 (97 bytes) ---

undefined4 * __fastcall FUN_005701d0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  param_1[1] = &PTR_FUN_00c7301c;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  FUN_0045f970(0);
  param_1[1] = &PTR_FUN_00c72a14;
  *param_1 = 0x11;
  uVar1 = 0;
  if (*(short *)((int)param_1 + 0xe) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(param_1[2] + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)((int)param_1 + 0xe));
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  return param_1;
}



// --- FUN_00570240 @ 00570240 (275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00570240(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *local_8;
  
  if (*(short *)(DAT_00d725b8 + 10) != 0x12) {
    _DAT_00d72570 = 4;
    _DAT_00d72574 = 8;
    _DAT_00d72578 = 0xc;
    _DAT_00d7257c = 0x10;
    _DAT_00d72580 = 4;
    DAT_00d72584 = 4;
    _DAT_00d72588 = 4;
    _DAT_00d7258c = 8;
    _DAT_00d72590 = 4;
    _DAT_00d72594 = 4;
    _DAT_00d72598 = 8;
    _DAT_00d7259c = 4;
    _DAT_00d725a0 = 8;
    _DAT_00d725a4 = 4;
    _DAT_00d725a8 = 4;
    _DAT_00d725ac = 4;
    _DAT_00d725b0 = 8;
    uVar3 = 0;
    local_8 = param_1;
    do {
      iVar1 = FUN_004d95b0(0x14);
      if (iVar1 == 0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = (uint *)FUN_005701d0();
      }
      *local_8 = uVar3;
      FUN_0045f970(0x26);
      if (*(ushort *)(DAT_00d725b8 + 8) <= (ushort)uVar3) {
        FUN_0045f970((uint)*(ushort *)(DAT_00d725b8 + 0xe) + (uVar3 & 0xffff));
      }
      FUN_00865de0(uVar3 & 0xffff,&local_8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x12);
    uVar3 = 0;
    do {
      uVar2 = 0;
      do {
        FUN_00563660(uVar3,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x21);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x12);
  }
  return 1;
}



// --- FUN_00570360 @ 00570360 (83 bytes) ---

void FUN_00570360(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c7301c;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 1;
    FUN_0045f970(0);
    *puVar1 = &PTR_FUN_00c72a14;
    DAT_00d725b8 = puVar1;
    FUN_00570240();
    return;
  }
  DAT_00d725b8 = (undefined4 *)0x0;
  FUN_00570240();
  return;
}



// --- FUN_005703c0 @ 005703c0 (98 bytes) ---

undefined4 FUN_005703c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 != 0) {
    param_1 = (int *)(**(code **)(*piVar1 + 0x50))();
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = (**(code **)(*piVar1 + 0x40))(0,0,0);
    iVar2 = FUN_005712c0(iVar2,&param_1,uVar3,uVar4,uVar5,uVar6);
    if (iVar2 != 0) {
      (**(code **)(*piVar1 + 0x4c))(iVar2);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00570430 @ 00570430 (61 bytes) ---

undefined4 FUN_00570430(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x28))();
  if (iVar1 != 0) {
    iVar1 = FUN_00571300(iVar1);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x44))(iVar1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00570470 @ 00570470 (321 bytes) ---

int * __thiscall
FUN_00570470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,0);
    *piVar2 = (int)&PTR_FUN_00c74700;
    *(undefined1 *)(piVar2 + 0xb) = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    local_14 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    cVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8,&local_14,&local_10,&local_c,param_9);
    if (cVar1 != '\0') {
      iVar3 = FUN_005712c0(local_8,&param_6,param_7,local_10,local_c,param_8);
      if (iVar3 == 0) {
        FUN_004b82a0(1,param_9,"Failed CreateVertexShader call on %s\n");
        (**(code **)*piVar2)(1);
        return (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x18))(param_3);
      (**(code **)(*piVar2 + 0x20))(param_2);
      (**(code **)(*piVar2 + 0x2c))(local_14,local_8);
      (**(code **)(*piVar2 + 0x34))(param_1);
      (**(code **)(*piVar2 + 0x4c))(iVar3);
      (**(code **)(*piVar2 + 0x44))(param_7);
      (**(code **)(*piVar2 + 0x54))(param_6);
      (**(code **)(*piVar2 + 0x5c))(param_8);
      return piVar2;
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_005705c0 @ 005705c0 (323 bytes) ---

int * __thiscall
FUN_005705c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,0);
    *piVar2 = (int)&PTR_FUN_00c74700;
    *(undefined1 *)(piVar2 + 0xb) = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    local_14 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    cVar1 = (**(code **)(*param_1 + 0x28))
                      (param_2,param_3,&local_8,&local_14,&local_10,&local_c,param_10);
    if (cVar1 != '\0') {
      iVar3 = FUN_005712c0(local_8,&param_7,param_8,local_10,local_c,param_9);
      if (iVar3 == 0) {
        FUN_004b82a0(1,param_10,"Failed CreateVertexShader call on %s\n");
        (**(code **)*piVar2)(1);
        return (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x18))(param_4);
      (**(code **)(*piVar2 + 0x20))(0);
      (**(code **)(*piVar2 + 0x2c))(local_14,local_8);
      (**(code **)(*piVar2 + 0x34))(param_1);
      (**(code **)(*piVar2 + 0x4c))(iVar3);
      (**(code **)(*piVar2 + 0x44))(param_8);
      (**(code **)(*piVar2 + 0x54))(param_7);
      (**(code **)(*piVar2 + 0x5c))(param_9);
      return piVar2;
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_00570710 @ 00570710 (233 bytes) ---

int * __thiscall
FUN_00570710(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x30);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,1);
    *piVar2 = (int)&PTR_FUN_00c746b0;
    piVar2[0xb] = 0;
    local_c = 0;
    local_8 = 0;
    local_10 = 0;
    local_14 = 0;
    cVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8,&local_c,&local_14,&local_10,param_6);
    if (cVar1 != '\0') {
      iVar3 = FUN_00571300(local_8);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_3);
        (**(code **)(*piVar2 + 0x20))(param_2);
        (**(code **)(*piVar2 + 0x2c))(local_c,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x44))(iVar3);
        return piVar2;
      }
      FUN_004b82a0(1,param_6,"Failed CreatePixelShader call on %s\n");
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_00570800 @ 00570800 (235 bytes) ---

int * __thiscall
FUN_00570800(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x30);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,1);
    *piVar2 = (int)&PTR_FUN_00c746b0;
    piVar2[0xb] = 0;
    local_c = 0;
    local_8 = 0;
    local_10 = 0;
    local_14 = 0;
    cVar1 = (**(code **)(*param_1 + 0x28))
                      (param_2,param_3,&local_8,&local_c,&local_14,&local_10,param_7);
    if (cVar1 != '\0') {
      iVar3 = FUN_00571300(local_8);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_4);
        (**(code **)(*piVar2 + 0x20))(0);
        (**(code **)(*piVar2 + 0x2c))(local_c,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x44))(iVar3);
        return piVar2;
      }
      FUN_004b82a0(1,param_7,"Failed CreatePixelShader call on %s\n");
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_005708f0 @ 005708f0 (437 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_005708f0(int param_1,char *param_2,int *param_3,rsize_t *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int *piVar1;
  rsize_t *prVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  rsize_t rVar6;
  void *_Src;
  undefined4 uVar7;
  undefined1 local_108 [260];
  
  prVar2 = param_4;
  piVar1 = param_3;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_004b82a0(1,0,"Invalid shader file name\n");
  }
  else {
    cVar3 = FUN_00564c40(param_2,local_108,0x104);
    if (cVar3 == '\0') {
      FUN_004b82a0(1,param_7,"Failed to find shader program file %s\n",param_2);
      return 0;
    }
    iVar4 = FUN_00539280(local_108,0,0,(*(uint *)(param_1 + 4) | _DAT_00d72364) & 3,&param_3,
                         &param_4);
    if (-1 < iVar4) {
      rVar6 = (**(code **)(*param_3 + 0x10))(param_3);
      *prVar2 = rVar6;
      iVar4 = FUN_004d9830(rVar6);
      *piVar1 = iVar4;
      rVar6 = *prVar2;
      _Src = (void *)(**(code **)(*param_3 + 0xc))(param_3);
      _memcpy_s((void *)*piVar1,rVar6,_Src,rVar6);
      (**(code **)(*param_3 + 8))(param_3);
      if (param_4 != (rsize_t *)0x0) {
        (**(code **)(*param_4 + 8))(param_4);
      }
      return 1;
    }
    uVar7 = 0;
    if (param_4 == (rsize_t *)0x0) {
      FUN_004b82a0(1,param_7,"Failed to assemble shader %s\nError: NONE REPORTED\n",param_2);
    }
    else {
      iVar4 = (**(code **)(*param_4 + 0xc))(param_4);
      if (iVar4 != 0) {
        uVar5 = (**(code **)(*param_4 + 0x10))(param_4);
        uVar7 = FUN_004d9830(uVar5);
        FUN_00412860(uVar7,uVar5,iVar4);
        FUN_004b82a0(1,param_7,"Failed to assemble shader %s\nError: %s\n",param_2,uVar7);
      }
      (**(code **)(*param_4 + 8))(param_4);
    }
    FUN_004d98b0(uVar7);
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))(param_3);
      return 0;
    }
  }
  return 0;
}



// --- FUN_00570ab0 @ 00570ab0 (355 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00570ab0(int param_1,int param_2,int param_3,int *param_4,rsize_t *param_5,undefined4 *param_6,
            undefined4 *param_7,undefined4 param_8)

{
  int *piVar1;
  rsize_t *prVar2;
  int iVar3;
  undefined4 uVar4;
  rsize_t rVar5;
  void *_Src;
  undefined4 uVar6;
  
  prVar2 = param_5;
  piVar1 = param_4;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_004b82a0(1,param_8,"Invalid shader buffer\n");
  }
  else {
    iVar3 = FUN_00539270(param_2,param_3,0,0,(*(uint *)(param_1 + 4) | _DAT_00d72364) & 3,&param_4,
                         &param_5);
    if (-1 < iVar3) {
      rVar5 = (**(code **)(*param_4 + 0x10))(param_4);
      *prVar2 = rVar5;
      iVar3 = FUN_004d9830(rVar5);
      *piVar1 = iVar3;
      rVar5 = *prVar2;
      _Src = (void *)(**(code **)(*param_4 + 0xc))(param_4);
      _memcpy_s((void *)*piVar1,rVar5,_Src,rVar5);
      (**(code **)(*param_4 + 8))(param_4);
      if (param_5 != (rsize_t *)0x0) {
        (**(code **)(*param_5 + 8))(param_5);
      }
      return 1;
    }
    uVar6 = 0;
    if (param_5 == (rsize_t *)0x0) {
      FUN_004b82a0(1,param_8,"Failed to assemble shader from memory\nError: NONE REPORTED\n");
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0xc))(param_5);
      if (iVar3 != 0) {
        uVar4 = (**(code **)(*param_5 + 0x10))(param_5);
        uVar6 = FUN_004d9830(uVar4);
        FUN_00412860(uVar6,uVar4,iVar3);
        FUN_004b82a0(1,param_8,"Failed to assemble shader from memory\nError: %s\n",uVar6);
      }
      (**(code **)(*param_5 + 8))(param_5);
    }
    FUN_004d98b0(uVar6);
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))(param_4);
      return 0;
    }
  }
  return 0;
}



// --- FUN_00570c20 @ 00570c20 (333 bytes) ---

undefined4
FUN_00570c20(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  char cVar1;
  HANDLE hFile;
  undefined4 *nNumberOfBytesToRead;
  void *_Dst;
  CHAR local_108 [260];
  
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_004b82a0(1,param_6,"Invalid shader file name\n");
    return 0;
  }
  cVar1 = FUN_00564c40(param_1,local_108,0x104);
  if (cVar1 == '\0') {
    FUN_004b82a0(1,param_6,"Failed to find shader program file %s\n",param_1);
    return 0;
  }
  hFile = CreateFileA(local_108,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    FUN_004b82a0(1,param_6,"Invalid shader file %s\n",local_108);
    return 0;
  }
  nNumberOfBytesToRead = (undefined4 *)GetFileSize(hFile,(LPDWORD)0x0);
  _Dst = (void *)FUN_004d9830(nNumberOfBytesToRead + 1);
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,(size_t)(nNumberOfBytesToRead + 1));
    ReadFile(hFile,_Dst,(DWORD)nNumberOfBytesToRead,(LPDWORD)&param_4,(LPOVERLAPPED)0x0);
    CloseHandle(hFile);
    if (param_4 == nNumberOfBytesToRead) {
      *param_3 = nNumberOfBytesToRead;
      *param_2 = _Dst;
      return 1;
    }
    FUN_004d98b0(_Dst);
  }
  return 0;
}



// --- FUN_00570d70 @ 00570d70 (117 bytes) ---

undefined4
FUN_00570d70(void *param_1,rsize_t param_2,undefined4 *param_3,rsize_t *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7)

{
  void *_Dst;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  if ((param_1 != (void *)0x0) && (param_2 != 0)) {
    _Dst = (void *)FUN_004d9830(param_2);
    *param_3 = _Dst;
    _memcpy_s(_Dst,param_2,param_1,param_2);
    *param_4 = param_2;
    return 1;
  }
  FUN_004b82a0(1,param_7,"Invalid shader buffer\n");
  return 0;
}



// --- FUN_00570df0 @ 00570df0 (52 bytes) ---

undefined4
FUN_00570df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_004dfad9(param_1,param_2,3,param_3,0x104,param_4,0x104,param_5,0x100);
  return 1;
}



