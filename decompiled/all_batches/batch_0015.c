// === GrandFantasia.exe FULL DECOMPILE batch_0015.c (funcs 561..600 / 52225) ===

// --- FUN_00412b10 @ 00412b10 (57 bytes) ---

int __thiscall FUN_00412b10(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint3 uVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + (param_2 % *(uint *)(param_1 + 4)) * 4);
  uVar2 = (uint3)((uint)*(int *)(param_1 + 8) >> 8);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (uint)uVar2 << 8;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_3 = puVar1[2];
  return CONCAT31(uVar2,1);
}



// --- FUN_00412b50 @ 00412b50 (67 bytes) ---

void FUN_00412b50(undefined4 *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  DVar2 = GetCurrentThreadId();
  do {
    DVar3 = 0;
    LOCK();
    DVar1 = DVar2;
    if (DAT_00d6f9a0 != 0) {
      DVar3 = DAT_00d6f9a0;
      DVar1 = DAT_00d6f9a0;
    }
    DAT_00d6f9a0 = DVar1;
    UNLOCK();
  } while (DVar3 != 0);
  param_1[1] = 0;
  *param_1 = DAT_00d6f99c;
  DAT_00d6f99c = param_1;
  LOCK();
  DAT_00d6f9a0 = 0;
  UNLOCK();
  return;
}



// --- FUN_00412ba0 @ 00412ba0 (159 bytes) ---

void FUN_00412ba0(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  DAT_00d6f99c = (int *)FUN_004d9620(-(uint)((int)((ulonglong)DAT_00d3840c * 0xc >> 0x20) != 0) |
                                     (uint)((ulonglong)DAT_00d3840c * 0xc));
  DAT_00d6f99c[DAT_00d3840c * 3 + -3] = 0;
  iVar1 = 0xc;
  uVar2 = 1;
  do {
    *(int *)(iVar1 + (int)DAT_00d6f99c) = iVar1 + 0xc + (int)DAT_00d6f99c;
    iVar1 = iVar1 + 0xc;
    bVar3 = uVar2 < DAT_00d3840c - 2;
    uVar2 = uVar2 + 1;
  } while (bVar3);
  if (DAT_00d6f998 != (int *)0x0) {
    *DAT_00d6f99c = (int)DAT_00d6f998;
    DAT_00d6f998 = DAT_00d6f99c;
    DAT_00d6f99c = DAT_00d6f99c + 3;
    return;
  }
  DAT_00d6f998 = DAT_00d6f99c;
  *DAT_00d6f99c = 0;
  DAT_00d6f99c = DAT_00d6f99c + 3;
  return;
}



// --- FUN_00412c40 @ 00412c40 (24 bytes) ---

void FUN_00412c40(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00412b50(param_1);
  return;
}



// --- FUN_00412c60 @ 00412c60 (58 bytes) ---

void FUN_00412c60(undefined4 *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  DVar2 = GetCurrentThreadId();
  do {
    DVar3 = 0;
    LOCK();
    DVar1 = DVar2;
    if (DAT_00d6f66c != 0) {
      DVar3 = DAT_00d6f66c;
      DVar1 = DAT_00d6f66c;
    }
    DAT_00d6f66c = DVar1;
    UNLOCK();
  } while (DVar3 != 0);
  *param_1 = DAT_00d6f668;
  DAT_00d6f668 = param_1;
  LOCK();
  DAT_00d6f66c = 0;
  UNLOCK();
  return;
}



// --- FUN_00412ca0 @ 00412ca0 (19 bytes) ---

void FUN_00412ca0(undefined4 param_1)

{
  FUN_00412c60(param_1);
  return;
}



// --- FUN_00412cc0 @ 00412cc0 (53 bytes) ---

undefined4 * __thiscall FUN_00412cc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46edc;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00412d00 @ 00412d00 (47 bytes) ---

undefined4 * __thiscall FUN_00412d00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46ef0;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00412d30 @ 00412d30 (270 bytes) ---

void __fastcall FUN_00412d30(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  float *pfVar5;
  
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    bVar3 = false;
    while( true ) {
      if (*(int *)(param_1 + 0x9c) == 0) {
        pfVar5 = (float *)0x0;
      }
      else {
        pfVar5 = (float *)(*(int *)(param_1 + 0x9c) + 8);
      }
      iVar1 = *(int *)(param_1 + 0x9c);
      if (*pfVar5 < *(float *)(param_1 + 0x20) == (*pfVar5 == *(float *)(param_1 + 0x20))) break;
      switch(pfVar5[1]) {
      case 0.0:
        pcVar4 = *(code **)(**(int **)(param_1 + 0x18) + 4);
        break;
      case 1.4013e-45:
        pcVar4 = *(code **)(**(int **)(param_1 + 0x18) + 8);
        break;
      case 2.8026e-45:
        (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
                  (param_1,pfVar5[2],pfVar5 + 4,pfVar5[3],*(undefined4 *)(param_1 + 0x20),*pfVar5);
        goto switchD_00412d87_default;
      case 4.2039e-45:
        pcVar4 = *(code **)(**(int **)(param_1 + 0x18) + 0x10);
        break;
      default:
        goto switchD_00412d87_default;
      }
      (*pcVar4)(param_1,pfVar5[2],*(undefined4 *)(param_1 + 0x20),*pfVar5);
switchD_00412d87_default:
      if (iVar1 == *(int *)(param_1 + 0x9c)) {
        piVar2 = *(int **)(param_1 + 0x9c);
        iVar1 = *piVar2;
        *(int *)(param_1 + 0x9c) = iVar1;
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xa0) = 0;
        }
        else {
          *(undefined4 *)(iVar1 + 4) = 0;
        }
        (**(code **)(*(int *)(param_1 + 0x98) + 8))(piVar2);
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
      bVar3 = true;
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        return;
      }
    }
    if (bVar3) {
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
  }
  return;
}



// --- FUN_00412e50 @ 00412e50 (246 bytes) ---

void __thiscall FUN_00412e50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + local_10 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == 0)) {
        local_8 = *(int *)(iVar1 + 0xc);
        if (local_8 == -1) {
          uVar2 = 0;
          if (*(uint *)(param_1 + 0x7c) != 0) {
            piVar3 = *(int **)(param_1 + 0x80);
            do {
              if (*piVar3 != 0) {
                local_c = (*(int **)(param_1 + 0x80))[uVar2];
                goto LAB_00412eb8;
              }
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar2 < *(uint *)(param_1 + 0x7c));
          }
          local_c = 0;
LAB_00412eb8:
          local_8 = -1;
          while (local_c != 0) {
            FUN_0055c370(&local_c,&local_8,local_14);
            if (local_8 == param_2) {
              (**(code **)(**(int **)(param_1 + 0x18) + 4))
                        (param_1,local_8,*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x20));
            }
          }
        }
        else if (local_8 == param_2) {
          (**(code **)(**(int **)(param_1 + 0x18) + 4))
                    (param_1,local_8,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x20)
                    );
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(ushort *)(param_1 + 0x92));
  }
  return;
}



// --- FUN_00412f50 @ 00412f50 (246 bytes) ---

void __thiscall FUN_00412f50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + local_10 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == 1)) {
        local_8 = *(int *)(iVar1 + 0xc);
        if (local_8 == -1) {
          uVar2 = 0;
          if (*(uint *)(param_1 + 0x7c) != 0) {
            piVar3 = *(int **)(param_1 + 0x80);
            do {
              if (*piVar3 != 0) {
                local_c = (*(int **)(param_1 + 0x80))[uVar2];
                goto LAB_00412fb8;
              }
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar2 < *(uint *)(param_1 + 0x7c));
          }
          local_c = 0;
LAB_00412fb8:
          local_8 = -1;
          while (local_c != 0) {
            FUN_0055c370(&local_c,&local_8,local_14);
            if (local_8 == param_2) {
              (**(code **)(**(int **)(param_1 + 0x18) + 8))
                        (param_1,local_8,*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x20));
            }
          }
        }
        else if (local_8 == param_2) {
          (**(code **)(**(int **)(param_1 + 0x18) + 8))
                    (param_1,local_8,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x20)
                    );
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(ushort *)(param_1 + 0x92));
  }
  return;
}



// --- FUN_00413050 @ 00413050 (81 bytes) ---

void FUN_00413050(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  
  DVar2 = GetCurrentThreadId();
  do {
    DVar3 = 0;
    LOCK();
    DVar1 = DVar2;
    if (DAT_00d6f9a0 != 0) {
      DVar3 = DAT_00d6f9a0;
      DVar1 = DAT_00d6f9a0;
    }
    DAT_00d6f9a0 = DVar1;
    UNLOCK();
  } while (DVar3 != 0);
  puVar4 = DAT_00d6f99c;
  if (DAT_00d6f99c == (undefined4 *)0x0) {
    FUN_00412ba0();
    puVar4 = DAT_00d6f99c;
  }
  DAT_00d6f99c = (undefined4 *)*puVar4;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  LOCK();
  DAT_00d6f9a0 = 0;
  UNLOCK();
  return;
}



// --- FUN_004130b0 @ 004130b0 (25 bytes) ---

undefined4 FUN_004130b0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_00535db0(param_1);
  return uVar1;
}



// --- FUN_004130d0 @ 004130d0 (36 bytes) ---

void __thiscall FUN_004130d0(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *param_1 = *param_2;
  return;
}



// --- FUN_00413100 @ 00413100 (107 bytes) ---

int * __thiscall FUN_00413100(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  if (*param_1 != iVar4) {
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
      UNLOCK();
    }
    iVar5 = *param_1;
    if (iVar5 != 0) {
      uVar3 = *(undefined2 *)(iVar5 + -2);
      piVar1 = (int *)(iVar5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    *param_1 = iVar4;
  }
  return param_1;
}



// --- FUN_00413170 @ 00413170 (100 bytes) ---

int * __thiscall FUN_00413170(int *param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  if (iVar3 != param_2) {
    iVar4 = FUN_00455150(param_2);
    *param_1 = iVar4;
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(iVar3 + -2);
      piVar1 = (int *)(iVar3 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
      return param_1;
    }
  }
  return param_1;
}



// --- FUN_004131e0 @ 004131e0 (69 bytes) ---

void __thiscall FUN_004131e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
  puVar1[2] = *param_2;
  *puVar1 = 0;
  puVar1[1] = param_1[2];
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = puVar1;
    param_1[3] = param_1[3] + 1;
    param_1[2] = (int)puVar1;
    return;
  }
  param_1[3] = param_1[3] + 1;
  param_1[1] = (int)puVar1;
  param_1[2] = (int)puVar1;
  return;
}



// --- FUN_00413230 @ 00413230 (69 bytes) ---

void __thiscall FUN_00413230(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
  uVar1 = *param_2;
  *puVar2 = 0;
  puVar2[2] = uVar1;
  puVar2[1] = param_1[2];
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = puVar2;
    param_1[3] = param_1[3] + 1;
    param_1[2] = (int)puVar2;
    return;
  }
  param_1[3] = param_1[3] + 1;
  param_1[1] = (int)puVar2;
  param_1[2] = (int)puVar2;
  return;
}



// --- FUN_00413280 @ 00413280 (58 bytes) ---

undefined4 * __fastcall FUN_00413280(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
  *puVar1 = 0;
  puVar1[1] = param_1[2];
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = puVar1;
    param_1[3] = param_1[3] + 1;
    param_1[2] = (int)puVar1;
    return puVar1 + 2;
  }
  param_1[3] = param_1[3] + 1;
  param_1[1] = (int)puVar1;
  param_1[2] = (int)puVar1;
  return puVar1 + 2;
}



// --- FUN_004132c0 @ 004132c0 (66 bytes) ---

int * __thiscall FUN_004132c0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))();
  *piVar1 = param_2;
  piVar1[1] = *(int *)(param_2 + 4);
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    **(int **)(param_2 + 4) = (int)piVar1;
    *(int **)(param_2 + 4) = piVar1;
    param_1[3] = param_1[3] + 1;
    return piVar1 + 2;
  }
  param_1[1] = (int)piVar1;
  *(int **)(param_2 + 4) = piVar1;
  param_1[3] = param_1[3] + 1;
  return piVar1 + 2;
}



// --- FUN_00413310 @ 00413310 (146 bytes) ---

void __thiscall FUN_00413310(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)param_1[1]) {
    if (piVar1 == (int *)param_1[2]) {
      *param_2 = 0;
      FUN_004129a0();
      return;
    }
    iVar2 = *piVar1;
    piVar4 = (int *)piVar1[1];
    *param_2 = iVar2;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar2;
    }
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar4;
    }
    (**(code **)(*param_1 + 8))(piVar1);
    param_1[3] = param_1[3] + -1;
    return;
  }
  *param_2 = *piVar1;
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    (**(code **)(*param_1 + 8))(piVar1);
    param_1[3] = param_1[3] + -1;
    return;
  }
  pcVar3 = *(code **)(*param_1 + 8);
  param_1[2] = 0;
  (*pcVar3)(piVar1);
  param_1[3] = param_1[3] + -1;
  return;
}



// --- FUN_004133b0 @ 004133b0 (76 bytes) ---

undefined4 * FUN_004133b0(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)
           FUN_004d9620(-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                        (uint)((ulonglong)param_1 * 8));
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar3 = param_1 - 1;
    puVar2 = puVar1;
    if (-1 < iVar3) {
      do {
        puVar2[1] = 0;
        *puVar2 = 0;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + 2;
      } while (-1 < iVar3);
      return puVar1;
    }
  }
  return puVar1;
}



// --- FUN_00413400 @ 00413400 (61 bytes) ---

int __thiscall FUN_00413400(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (param_1[2] == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_00430840(iVar1);
  }
  *(undefined4 *)(*param_1 + param_1[2] * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return param_1[2] + -1;
}



// --- FUN_00413440 @ 00413440 (36 bytes) ---

undefined4 __thiscall FUN_00413440(int param_1,uint param_2)

{
  if (*(ushort *)(param_1 + 0xba) <= param_2) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xb4) + param_2 * 4);
}



// --- FUN_00413470 @ 00413470 (55 bytes) ---

undefined4 FUN_00413470(uint param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x14) + (param_1 % *(uint *)(param_2 + 0x10)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_1 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}



// --- FUN_004134b0 @ 004134b0 (57 bytes) ---

void __thiscall FUN_004134b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + uVar1 * 4) != 0) {
        FUN_00427740(param_2,0);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3e));
  }
  return;
}



// --- FUN_004134f0 @ 004134f0 (61 bytes) ---

undefined4 * __thiscall FUN_004134f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c46efc;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00413100(param_2);
  return param_1;
}



// --- FUN_00413530 @ 00413530 (149 bytes) ---

void __fastcall FUN_00413530(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  *param_1 = &PTR_FUN_00c46efc;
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



// --- FUN_004135d0 @ 004135d0 (142 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004135d0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004134b0(0);
  }
  *(undefined4 *)(param_1 + 0x20) = _DAT_00c46ecc;
  uVar1 = _DAT_00c46ed8;
  *(undefined4 *)(param_1 + 0x1c) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar1 = _DAT_00c46ecc;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uVar1 = _DAT_00c46ecc;
  *(undefined4 *)(param_1 + 0x40) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  uVar1 = _DAT_00c46ecc;
  *(undefined4 *)(param_1 + 0x48) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_00578f70();
  FUN_00578f70();
  *(undefined4 *)(param_1 + 0xb0) = 0;
  FUN_00578f70();
  return;
}



// --- FUN_00413660 @ 00413660 (55 bytes) ---

undefined4 __thiscall FUN_00413660(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x80) + (param_2 % *(uint *)(param_1 + 0x7c)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}



// --- FUN_004136a0 @ 004136a0 (94 bytes) ---

void __thiscall
FUN_004136a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  piVar1 = (int *)param_1[3];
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
    param_1[3] = param_5;
    if (param_5 != (int *)0x0) {
      LOCK();
      param_5[1] = param_5[1] + 1;
      UNLOCK();
    }
  }
  FUN_00413100(param_6);
  return;
}



// --- FUN_00413700 @ 00413700 (149 bytes) ---

void __fastcall FUN_00413700(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[7];
  *param_1 = &PTR_FUN_00c46f08;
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
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004137a0 @ 004137a0 (70 bytes) ---

undefined4 * __thiscall FUN_004137a0(undefined4 *param_1,int param_2)

{
  void *_Dst;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00c46f58;
  param_1[3] = 0;
  _Dst = (void *)FUN_004d9830(param_2 * 4);
  param_1[2] = _Dst;
  _memset(_Dst,0,param_1[1] * 4);
  *param_1 = &PTR_FUN_00c74624;
  return param_1;
}



// --- FUN_004137f0 @ 004137f0 (70 bytes) ---

undefined4 * __thiscall FUN_004137f0(undefined4 *param_1,int param_2)

{
  void *_Dst;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00c46edc;
  param_1[3] = 0;
  _Dst = (void *)FUN_004d9830(param_2 * 4);
  param_1[2] = _Dst;
  _memset(_Dst,0,param_1[1] * 4);
  *param_1 = &PTR_FUN_00c46f10;
  return param_1;
}



// --- FUN_00413840 @ 00413840 (23 bytes) ---

void FUN_00413840(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_00412b50(param_1);
  return;
}



// --- FUN_00413860 @ 00413860 (66 bytes) ---

undefined4 * __thiscall FUN_00413860(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46f10;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c46edc;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004138b0 @ 004138b0 (31 bytes) ---

void FUN_004138b0(void)

{
  FUN_00413170(&DAT_00c46f2c);
  FUN_00413170("start");
  return;
}



// --- FUN_004138d0 @ 004138d0 (25 bytes) ---

void FUN_004138d0(void)

{
  FUN_00413170(0);
  FUN_00413170(0);
  return;
}



// --- FUN_004138f0 @ 004138f0 (47 bytes) ---

undefined4 * __thiscall FUN_004138f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c46f30;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00413920 @ 00413920 (105 bytes) ---

int FUN_00413920(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0045ad70(&DAT_00d6f774);
  if (iVar1 == 0) {
    if ((param_1 != 0) && ((*(byte *)(param_1 + 0xad) & 1) != 0)) {
      uVar2 = 0;
      if (*(short *)(param_1 + 0xba) != 0) {
        if (*(short *)(param_1 + 0xba) == 0) goto LAB_00413972;
        do {
          iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
          if ((iVar1 != 0) && (iVar1 = FUN_00413920(iVar1), iVar1 != 0)) {
            return iVar1;
          }
LAB_00413972:
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1 + 0xba));
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



