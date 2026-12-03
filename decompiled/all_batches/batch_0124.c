// === GrandFantasia.exe FULL DECOMPILE batch_0124.c (funcs 4921..4960 / 52225) ===

// --- FUN_004fba50 @ 004fba50 (114 bytes) ---

void __fastcall FUN_004fba50(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0xffffff9c;
  param_1[6] = 100;
  param_1[3] = 8;
  param_1[4] = 8;
  param_1[7] = 0;
  *param_1 = &PTR_LAB_00c5fbd0;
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
  return;
}



// --- FUN_004fbae0 @ 004fbae0 (133 bytes) ---

void __fastcall FUN_004fbae0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bedf88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c5fbd0;
  local_8 = 0;
  piVar2 = param_1 + 10;
  iVar1 = 0x15;
  puVar3 = param_1;
  do {
    if (*piVar2 != 0) {
      FUN_004d98b0(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_LAB_00c5fbc8;
  piVar2 = (int *)param_1[7];
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004fbb70 @ 004fbb70 (81 bytes) ---

void __fastcall FUN_004fbb70(undefined4 *param_1)

{
  void *pvVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedfa0;
  pvStack_10 = ExceptionList;
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    local_8 = 0;
    ExceptionList = &pvStack_10;
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),thunk_FUN_004fbb70);
    FUN_00401430((int)pvVar1 + -4);
    FUN_004fbbcc();
    return;
  }
  if (param_1[1] != 0) {
    ExceptionList = &pvStack_10;
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  *param_1 = 0;
  param_1[2] = 0;
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@004fbbc1 @ 004fbbc1 (6 bytes) ---

undefined * Catch_All_004fbbc1(void)

{
  return &DAT_004fbbc7;
}



// --- FUN_004fbbcc @ 004fbbcc (44 bytes) ---

void FUN_004fbbcc(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  
  unaff_ESI[3] = unaff_EBX;
  if (unaff_ESI[1] != unaff_EBX) {
    FUN_00401430(unaff_ESI[1]);
    unaff_ESI[1] = unaff_EBX;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *unaff_ESI = unaff_EBX;
  unaff_ESI[2] = unaff_EBX;
  return;
}



// --- FUN_004fbc00 @ 004fbc00 (124 bytes) ---

int __fastcall FUN_004fbc00(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedfc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0xb4,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d715a8 = 0;
  }
  else {
    DAT_00d715a8 = FUN_00505a40(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d715a8 != 0) {
    FUN_005075a0();
    ExceptionList = local_10;
    return DAT_00d715a8;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_004fbc80 @ 004fbc80 (161 bytes) ---

int * __thiscall FUN_004fbc80(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  iVar3 = FUN_004fb670(param_3,&local_c);
  if (iVar3 < 0) {
    return (int *)0x0;
  }
  if (local_c < *(int *)(param_1 + 0x10)) {
    piVar6 = (int *)(*(int *)(param_1 + 0xc) + local_c * 4);
    do {
      piVar2 = (int *)*piVar6;
      if (*piVar2 != param_3) {
        return (int *)0x0;
      }
      pbVar4 = (byte *)piVar2[2];
      pbVar5 = param_2;
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = &DAT_00c4f132;
      }
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004fbcf0:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_004fbcf5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004fbcf0;
        pbVar4 = pbVar4 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_004fbcf5:
      if (iVar3 == 0) {
        *(int *)(local_8 + 4) = local_c;
        return piVar2;
      }
      local_c = local_c + 1;
      piVar6 = piVar6 + 1;
    } while (local_c < *(int *)(local_8 + 0x10));
  }
  return (int *)0x0;
}



// --- FUN_004fbd30 @ 004fbd30 (142 bytes) ---

uint * FUN_004fbd30(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedfdf;
  local_10 = ExceptionList;
  uVar2 = -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 4);
  ExceptionList = &local_10;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  local_8 = 0;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    _eh_vector_constructor_iterator_(puVar1 + 1,4,param_1,FUN_00a0b290,FUN_005380d0);
    ExceptionList = local_10;
    return puVar1 + 1;
  }
  ExceptionList = local_10;
  return (uint *)0x0;
}



// --- FUN_004fbdc0 @ 004fbdc0 (418 bytes) ---

void __thiscall FUN_004fbdc0(int param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void **ppvVar7;
  undefined4 uVar8;
  ushort uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee000;
  local_10 = ExceptionList;
  if (param_2 != *(ushort *)(param_1 + 8)) {
    ExceptionList = &local_10;
    ppvVar7 = &local_10;
    uVar9 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        ExceptionList = ppvVar7;
        piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar9 * 4);
        if (*piVar1 != 0) {
          local_8 = 0;
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar4 = piVar2[1] + -1;
            piVar2[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *piVar1 = 0;
          }
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar9 = uVar9 + 1;
        ppvVar7 = (void **)ExceptionList;
      } while (uVar9 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    local_8 = 0xffffffff;
    pvVar3 = *(void **)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar8 = FUN_004fbd30(param_2);
      *(undefined4 *)(param_1 + 4) = uVar8;
      uVar9 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar4 = *(int *)(param_1 + 4);
          iVar6 = (uint)uVar9 * 4;
          piVar1 = *(int **)(iVar4 + iVar6);
          if (piVar1 != *(int **)(iVar6 + (int)pvVar3)) {
            if (piVar1 != (int *)0x0) {
              LOCK();
              iVar5 = piVar1[1] + -1;
              piVar1[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            iVar5 = *(int *)(iVar6 + (int)pvVar3);
            *(int *)(iVar4 + iVar6) = iVar5;
            if (iVar5 != 0) {
              LOCK();
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              UNLOCK();
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(param_1 + 10));
      }
      uVar9 = *(ushort *)(param_1 + 10);
      if (uVar9 < *(ushort *)(param_1 + 8)) {
        do {
          iVar4 = *(int *)(param_1 + 4);
          piVar1 = *(int **)(iVar4 + (uint)uVar9 * 4);
          local_8 = 1;
          if (piVar1 != (int *)0x0) {
            LOCK();
            iVar6 = piVar1[1] + -1;
            piVar1[1] = iVar6;
            UNLOCK();
            if (iVar6 == 0) {
              (**(code **)(*piVar1 + 4))();
            }
            *(undefined4 *)(iVar4 + (uint)uVar9 * 4) = 0;
          }
          uVar9 = uVar9 + 1;
          local_8 = 0xffffffff;
        } while (uVar9 < *(ushort *)(param_1 + 8));
      }
    }
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar3 + -4,4);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004fbf70 @ 004fbf70 (62 bytes) ---

undefined4 * __thiscall FUN_004fbf70(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_00c5fbc8;
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_004fbfb0 @ 004fbfb0 (35 bytes) ---

undefined4 __thiscall FUN_004fbfb0(undefined4 param_1,byte param_2)

{
  FUN_004fbae0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x7c);
  }
  return param_1;
}



// --- FUN_004fbfe0 @ 004fbfe0 (81 bytes) ---

void __thiscall FUN_004fbfe0(size_t *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  if (_Size != 0) {
    FUN_004fbb70();
    *param_1 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    _memcpy((void *)param_1[1],param_2,_Size);
    *(undefined1 *)(_Size + param_1[1]) = 0;
  }
  return;
}



// --- FUN_004fc040 @ 004fc040 (76 bytes) ---

undefined4 * __thiscall FUN_004fc040(undefined4 *param_1,byte param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[1];
  *param_1 = NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
             ::vftable;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar1 + -4,4);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004fc090 @ 004fc090 (47 bytes) ---

void __fastcall FUN_004fc090(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[1];
  *param_1 = NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
             ::vftable;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar1 + -4,4);
  }
  return;
}



// --- FUN_004fc0c0 @ 004fc0c0 (44 bytes) ---

void __thiscall FUN_004fc0c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006c8c90(param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_004fbc80(param_2,*(undefined4 *)(param_1 + 4));
  return;
}



// --- FUN_004fc0f0 @ 004fc0f0 (299 bytes) ---

void __fastcall FUN_004fc0f0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint local_8;
  
  if (*(short *)(param_1 + 0xc) != *(short *)(param_1 + 10)) {
    if (*(short *)(param_1 + 0xc) != 0) {
      uVar8 = 0;
      local_8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = *(int *)(iVar2 + (uint)uVar8 * 4);
          if (iVar3 != 0) {
            if (*(int *)(iVar2 + (local_8 & 0xffff) * 4) != iVar3) {
              FUN_0047b4c0(iVar2 + (uint)uVar8 * 4);
            }
            local_8 = local_8 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    sVar1 = *(short *)(param_1 + 0xc);
    pvVar4 = *(void **)(param_1 + 4);
    *(short *)(param_1 + 10) = sVar1;
    *(short *)(param_1 + 8) = sVar1;
    if (sVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar7 = FUN_004fbd30(sVar1);
      *(undefined4 *)(param_1 + 4) = uVar7;
      uVar8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = (uint)uVar8 * 4;
          piVar5 = *(int **)(iVar2 + iVar3);
          if (piVar5 != *(int **)(iVar3 + (int)pvVar4)) {
            if (piVar5 != (int *)0x0) {
              LOCK();
              iVar6 = piVar5[1] + -1;
              piVar5[1] = iVar6;
              UNLOCK();
              if (iVar6 == 0) {
                (**(code **)(*piVar5 + 4))();
              }
            }
            iVar6 = *(int *)(iVar3 + (int)pvVar4);
            *(int *)(iVar2 + iVar3) = iVar6;
            if (iVar6 != 0) {
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar4 + -4,4);
    }
  }
  return;
}



// --- FUN_004fc230 @ 004fc230 (35 bytes) ---

undefined4 * __thiscall FUN_004fc230(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_004fbfe0(param_2);
  return param_1;
}



// --- FUN_004fc260 @ 004fc260 (73 bytes) ---

uint __thiscall FUN_004fc260(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    FUN_004fbfe0(param_2);
  }
  uVar1 = 0;
  if (*param_1 != 0) {
    do {
      if (('@' < *(char *)(uVar1 + param_1[1])) && (*(char *)(uVar1 + param_1[1]) < '[')) {
        *(char *)(uVar1 + param_1[1]) = *(char *)(uVar1 + param_1[1]) + ' ';
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *param_1);
  }
  return param_1[1];
}



// --- FUN_004fc2b0 @ 004fc2b0 (155 bytes) ---

void FUN_004fc2b0(size_t *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  char local_404 [1024];
  
  local_404[0] = '\0';
  _memset(local_404 + 1,0,0x3ff);
  __vsnprintf_s(local_404,0x400,0x3ff,param_2,&stack0x0000000c);
  pcVar2 = local_404;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(local_404 + 1);
  if (_Size != 0) {
    FUN_004fbb70();
    *param_1 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    _memcpy((void *)param_1[1],local_404,_Size);
    *(undefined1 *)(_Size + param_1[1]) = 0;
  }
  return;
}



// --- FUN_004fc350 @ 004fc350 (148 bytes) ---

bool __thiscall FUN_004fc350(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 4);
  if (pcVar3 != (char *)0x0) {
    pcVar2 = pcVar3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + -(int)(pcVar3 + 1);
    if (pcVar2 != (char *)0x0) {
      FUN_004fbb70();
      FUN_004fb5c0(pcVar2 + 1,1);
      _memcpy((void *)0x0,pcVar3,(size_t)pcVar2);
      *pcVar2 = '\0';
    }
    pcVar3 = _strstr("",param_2);
    FUN_004fbb70();
    return pcVar3 != (char *)0x0;
  }
  return false;
}



// --- FUN_004fc3f0 @ 004fc3f0 (30 bytes) ---

undefined4 __thiscall FUN_004fc3f0(undefined4 param_1,byte param_2)

{
  FUN_004fa8c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_004fc420 @ 004fc420 (22 bytes) ---

undefined4 __thiscall FUN_004fc420(undefined4 param_1,undefined4 param_2)

{
  FUN_004fbfe0(param_2);
  return param_1;
}



// --- FUN_004fc440 @ 004fc440 (410 bytes) ---

void FUN_004fc440(int param_1,size_t *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char local_14 [16];
  
  if (param_1 == 0) {
    builtin_strncpy(local_14,"psapi.dll",10);
    pcVar2 = local_14;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    sVar3 = (int)pcVar2 - (int)(local_14 + 1);
    if (sVar3 != 0) {
      FUN_004fbb70();
      *param_2 = sVar3;
      FUN_004fb5c0(sVar3 + 1,1);
      _memcpy((void *)param_2[1],local_14,sVar3);
      *(undefined1 *)(sVar3 + param_2[1]) = 0;
    }
  }
  else if (param_1 == 1) {
    builtin_strncpy(local_14,"ntdll.dll",10);
    pcVar2 = local_14;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    sVar3 = (int)pcVar2 - (int)(local_14 + 1);
    if (sVar3 != 0) {
      FUN_004fbb70();
      *param_2 = sVar3;
      FUN_004fb5c0(sVar3 + 1,1);
      _memcpy((void *)param_2[1],local_14,sVar3);
      *(undefined1 *)(sVar3 + param_2[1]) = 0;
      return;
    }
  }
  else if (param_1 == 2) {
    builtin_strncpy(local_14,"Kernel32.dll",0xd);
    pcVar2 = local_14;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    sVar3 = (int)pcVar2 - (int)(local_14 + 1);
    if (sVar3 != 0) {
      FUN_004fbb70();
      *param_2 = sVar3;
      FUN_004fb5c0(sVar3 + 1,1);
      _memcpy((void *)param_2[1],local_14,sVar3);
      *(undefined1 *)(sVar3 + param_2[1]) = 0;
      return;
    }
  }
  return;
}



// --- FUN_004fc5e0 @ 004fc5e0 (133 bytes) ---

HMODULE FUN_004fc5e0(int param_1)

{
  LPCSTR lpLibFileName;
  HMODULE pHVar1;
  undefined4 local_20;
  LPCSTR local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee018;
  local_10 = ExceptionList;
  pHVar1 = *(HMODULE *)(&DAT_00d7527c + param_1 * 4);
  if (pHVar1 == (HMODULE)0x0) {
    local_20 = 0;
    local_1c = (LPCSTR)0x0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_004fc440(param_1,&local_20);
    lpLibFileName = local_1c;
    if (local_1c == (LPCSTR)0x0) {
      lpLibFileName = "";
    }
    pHVar1 = LoadLibraryA(lpLibFileName);
    *(HMODULE *)(&DAT_00d7527c + param_1 * 4) = pHVar1;
    local_8 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_10;
  return pHVar1;
}



// --- FUN_004fc670 @ 004fc670 (140 bytes) ---

int FUN_004fc670(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_18 [20];
  
  builtin_memcpy(local_18,"GetModuleBaseNameA",0x13);
  hModule = (HMODULE)FUN_004fc5e0(0);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_18);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,*param_2,param_3,param_4);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_004fc700 @ 004fc700 (115 bytes) ---

int FUN_004fc700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_14 [16];
  
  builtin_memcpy(local_14,"EnumProcesses",0xe);
  hModule = (HMODULE)FUN_004fc5e0(0);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_14);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2,param_3);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_004fc780 @ 004fc780 (139 bytes) ---

int FUN_004fc780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_18 [20];
  
  builtin_memcpy(local_18,"EnumProcessModules",0x13);
  hModule = (HMODULE)FUN_004fc5e0(0);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_18);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2,param_3,param_4);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_004fc810 @ 004fc810 (154 bytes) ---

int FUN_004fc810(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_20 [28];
  
  builtin_memcpy(local_20,"CreateToolhelp32Snapshot",0x19);
  hModule = (HMODULE)FUN_004fc5e0(2);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_20);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_004fc8b0 @ 004fc8b0 (112 bytes) ---

int FUN_004fc8b0(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_14 [16];
  
  builtin_memcpy(local_14,"Module32First",0xe);
  hModule = (HMODULE)FUN_004fc5e0(2);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_14);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_004fc920 @ 004fc920 (111 bytes) ---

char * FUN_004fc920(DWORD param_1)

{
  HANDLE hObject;
  int iVar1;
  undefined1 local_8 [4];
  
  hObject = OpenProcess(0x410,0,param_1);
  iVar1 = FUN_004fc780(hObject,&param_1,4,local_8);
  if (iVar1 != 0) {
    FUN_004fc670(hObject,&param_1,s_unknown_00d3b288,0x104);
    CloseHandle(hObject);
    return s_unknown_00d3b288;
  }
  CloseHandle(hObject);
  return "";
}



// --- FUN_004fc990 @ 004fc990 (210 bytes) ---

undefined4 FUN_004fc990(int param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t _Size;
  undefined4 local_12c [2];
  int local_124;
  int local_114;
  char local_108 [260];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = FUN_004fc810(2,0);
  if (iVar2 != -1) {
    local_12c[0] = 0x128;
    iVar3 = Process32First(iVar2,local_12c);
    while (iVar3 != 0) {
      if (param_1 == local_124) {
        if (param_3 == '\0') {
          local_124 = local_114;
        }
        *param_2 = local_124;
        pcVar4 = local_108;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        _Size = (int)pcVar4 - (int)(local_108 + 1);
        if (_Size != 0) {
          FUN_004fbb70();
          param_2[1] = _Size;
          FUN_004fb5c0(_Size + 1,1);
          _memcpy((void *)param_2[2],local_108,_Size);
          *(undefined1 *)(_Size + param_2[2]) = 0;
        }
        return 1;
      }
      iVar3 = Process32Next(iVar2,local_12c);
    }
  }
  return 0;
}



// --- FUN_004fca70 @ 004fca70 (270 bytes) ---

DWORD __fastcall FUN_004fca70(int param_1)

{
  char cVar1;
  HWND hWnd;
  undefined4 uVar2;
  DWORD DVar3;
  char *lpWindowName;
  undefined4 local_24c;
  undefined1 local_248 [544];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  DWORD local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee038;
  local_10 = ExceptionList;
  DVar3 = *(DWORD *)(param_1 + 0x414);
  if (DVar3 == 0) {
    ExceptionList = &local_10;
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x4ff4);
    if (cVar1 == '\0') {
      lpWindowName = "DJ Online";
    }
    else {
      lpWindowName = "Grand Fantasia";
    }
    hWnd = FindWindowA((LPCSTR)0x0,lpWindowName);
    *(HWND *)(param_1 + 0x388) = hWnd;
    if (hWnd == (HWND)0x0) {
      local_14 = GetCurrentProcessId();
    }
    else {
      GetWindowThreadProcessId(hWnd,&local_14);
    }
    local_24c = 0;
    _memset(local_248,0,0x220);
    uVar2 = FUN_004fc810(8,local_14);
    local_24c = 0x224;
    FUN_004fc8b0(uVar2,&local_24c);
    *(DWORD *)(param_1 + 0x414) = local_14;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 0;
    FUN_004fc990(local_14,&local_28,0);
    DVar3 = local_14;
    *(undefined4 *)(param_1 + 0x418) = local_28;
    local_8 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_10;
  return DVar3;
}



// --- FUN_004fcb80 @ 004fcb80 (365 bytes) ---

void __thiscall FUN_004fcb80(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee078;
  local_10 = ExceptionList;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + -(int)(param_3 + 1);
  pcVar4 = (char *)0x0;
  ExceptionList = &local_10;
  if (pcVar2 != (char *)0x0) {
    ExceptionList = &local_10;
    FUN_004fbb70();
    FUN_004fb5c0(pcVar2 + 1,1);
    _memcpy((void *)0x0,param_3,(size_t)pcVar2);
    *pcVar2 = '\0';
    pcVar4 = pcVar2;
  }
  pcVar2 = (char *)0x0;
  local_8 = 0;
  if (pcVar4 != (char *)0x0) {
    do {
      if (('@' < *pcVar2) && (*pcVar2 < '[')) {
        *pcVar2 = *pcVar2 + ' ';
      }
      pcVar2 = pcVar2 + 1;
    } while (pcVar2 < pcVar4);
  }
  iVar3 = FUN_006c8c90(&DAT_00c4f132);
  if ((iVar3 != 0) &&
     (iVar3 = FUN_004fbc80(&DAT_00c4f132,*(undefined4 *)(param_1 + 0x440)), iVar3 != 0)) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  iVar3 = FUN_006c8c90(&DAT_00c4f132);
  if ((iVar3 != 0) &&
     (iVar3 = FUN_004fbc80(&DAT_00c4f132,*(undefined4 *)(param_1 + 0x428)), iVar3 != 0)) {
    *(int *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) + 1;
  }
  if (((0 < *(int *)(param_1 + 0x37c)) || (*(char *)(param_1 + 900) == '\x01')) &&
     (*(int *)(param_1 + 4) < 0x14)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    FUN_004fbfe0(param_2);
  }
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- FUN_004fccf0 @ 004fccf0 (744 bytes) ---

undefined4 __thiscall FUN_004fccf0(int param_1,LPCSTR param_2)

{
  LPCSTR lptstrFilename;
  char cVar1;
  LPVOID lpData;
  BOOL BVar2;
  undefined1 *puVar3;
  int iVar4;
  LPCVOID pBlock;
  uint uVar5;
  char local_14c;
  undefined1 local_14b [259];
  LPVOID local_48 [2];
  undefined1 *local_40;
  undefined1 *local_30;
  uint local_24;
  uint local_20;
  uint local_1c;
  LPVOID local_18;
  DWORD local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  lptstrFilename = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee060;
  local_10 = ExceptionList;
  if (((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) &&
     (ExceptionList = &local_10, local_14 = GetFileVersionInfoSizeA(param_2,(LPDWORD)0x0),
     local_14 != 0)) {
    if (*(int *)(param_1 + 0x410) != 0) {
      FUN_00401430(*(int *)(param_1 + 0x410));
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x410) = 0;
    }
    lpData = (LPVOID)FUN_004013f0(local_14);
    *(LPVOID *)(param_1 + 0x410) = lpData;
    BVar2 = GetFileVersionInfoA(lptstrFilename,0,local_14,lpData);
    pBlock = *(LPCVOID *)(param_1 + 0x410);
    if (BVar2 != 0) {
      if (pBlock == (LPCVOID)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      BVar2 = VerQueryValueA(pBlock,"\\VarFileInfo\\Translation",local_48,&local_14);
      if ((BVar2 != 0) &&
         (BVar2 = VerQueryValueA(*(LPCVOID *)(param_1 + 0x410),"\\VarFileInfo\\Translation",
                                 &local_18,&local_24), BVar2 != 0)) {
        local_20 = local_24 >> 2;
        local_14c = '\0';
        _memset(local_14b,0,0x103);
        uVar5 = 0;
        param_2 = (LPCSTR)0x0;
        local_1c = 0;
        if (local_20 != 0) {
          do {
            _sprintf_s(&local_14c,0x104,"\\StringFileInfo\\%04X%04X\\%s",
                       (uint)*(ushort *)((int)local_18 + uVar5 * 4),
                       (uint)*(ushort *)((int)local_18 + uVar5 * 4 + 2),"CompanyName");
            VerQueryValueA(*(LPCVOID *)(param_1 + 0x410),&local_14c,&param_2,&local_1c);
            if (param_2 != (LPCSTR)0x0) {
              FUN_004fc230(param_2);
              local_8 = 8;
              FUN_004fc260(0);
              FUN_004fc230(param_1 + 0x30);
              local_8 = CONCAT31(local_8._1_3_,9);
              FUN_004fc260(0);
              cVar1 = FUN_004fc350("iexplore.exe");
              if ((cVar1 != '\0') || (cVar1 = FUN_004fc350("explorer.exe"), cVar1 != '\0')) {
                _sprintf_s(&local_14c,0x104,"\\StringFileInfo\\%04X%04X\\%s",
                           (uint)*(ushort *)((int)local_18 + uVar5 * 4),
                           (uint)*(ushort *)((int)local_18 + uVar5 * 4 + 2),"FileVersion");
                VerQueryValueA(*(LPCVOID *)(param_1 + 0x410),&local_14c,&param_2,&local_1c);
                _strcpy_s((char *)(param_1 + 0x130),0x104,param_2);
              }
              puVar3 = local_30;
              if (local_30 == (undefined1 *)0x0) {
                puVar3 = &DAT_00c4f132;
              }
              iVar4 = FUN_004fc0c0(puVar3);
              if (iVar4 != 0) {
                local_8 = CONCAT31(local_8._1_3_,8);
                FUN_004fbb70();
                local_8 = 0xffffffff;
                FUN_004fbb70();
                ExceptionList = local_10;
                return 1;
              }
              puVar3 = local_40;
              if (local_40 == (undefined1 *)0x0) {
                puVar3 = &DAT_00c4f132;
              }
              iVar4 = FUN_004fc0c0(puVar3);
              local_8 = CONCAT31(local_8._1_3_,8);
              if (iVar4 != 0) {
                FUN_004fbb70();
                local_8 = 0xffffffff;
                FUN_004fbb70();
                ExceptionList = local_10;
                return 0;
              }
              FUN_004fbb70();
              local_8 = 0xffffffff;
              FUN_004fbb70();
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
      }
      pBlock = *(LPCVOID *)(param_1 + 0x410);
    }
    if (pBlock != (LPCVOID)0x0) {
      FUN_00401430(pBlock);
      *(undefined4 *)(param_1 + 0x410) = 0;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_004fcfe0 @ 004fcfe0 (78 bytes) ---

void __fastcall FUN_004fcfe0(int param_1)

{
  char cVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x374) != 0)) {
    cVar1 = FUN_004fccf0(param_1 + 0x130);
    if (cVar1 != '\0') {
      (**(code **)(param_1 + 0x374))(param_1 + 0x10);
      if (*(int *)(param_1 + 0x410) != 0) {
        FUN_00401430(*(int *)(param_1 + 0x410));
        *(undefined4 *)(param_1 + 0x410) = 0;
      }
    }
  }
  return;
}



// --- FUN_004fd030 @ 004fd030 (389 bytes) ---

void __thiscall FUN_004fd030(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  DWORD DVar3;
  int iVar4;
  bool bVar5;
  _finddata64i32_t local_14c;
  intptr_t local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee018;
  local_10 = ExceptionList;
  local_20 = 0;
  local_1c = (char *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_004fc2b0(&local_20,"%s*.*",param_2);
  pcVar1 = local_1c;
  if (local_1c == (char *)0x0) {
    pcVar1 = "";
  }
  local_24 = __findfirst64i32(pcVar1,&local_14c);
  if (local_24 != -1) {
    do {
      iVar4 = 2;
      bVar5 = true;
      pcVar1 = local_14c.name;
      pcVar2 = ".";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar5 = *pcVar1 == *pcVar2;
        pcVar1 = pcVar1 + 1;
        pcVar2 = pcVar2 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar4 = 3;
        bVar5 = true;
        pcVar1 = local_14c.name;
        pcVar2 = "..";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar5 = *pcVar1 == *pcVar2;
          pcVar1 = pcVar1 + 1;
          pcVar2 = pcVar2 + 1;
        } while (bVar5);
        if (!bVar5) {
          if ((0x13 < *(int *)(param_1 + 4)) && (*(int *)(param_1 + 0x37c) == 0)) goto LAB_004fd1a0;
          FUN_004fc2b0(&local_20,&DAT_00c46f74,param_2,local_14c.name);
          pcVar1 = local_1c;
          pcVar2 = local_1c;
          if (local_1c == (char *)0x0) {
            pcVar2 = "";
          }
          FUN_004fcb80(pcVar2,local_14c.name);
          pcVar2 = pcVar1;
          if (pcVar1 == (char *)0x0) {
            pcVar2 = "";
          }
          DVar3 = GetFileAttributesA(pcVar2);
          if (((DVar3 & 0x10) != 0) && (DVar3 != 0xffffffff)) {
            if (pcVar1 == (char *)0x0) {
              pcVar1 = "";
            }
            FUN_004fc2b0(&local_20,&DAT_00c5ff9c,pcVar1);
            pcVar1 = local_1c;
            if (local_1c == (char *)0x0) {
              pcVar1 = "";
            }
            FUN_004fd030(pcVar1);
          }
        }
      }
      iVar4 = __findnext64i32(local_24,&local_14c);
    } while (iVar4 == 0);
  }
  FUN_0057f11f(local_24);
LAB_004fd1a0:
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- FUN_004fd1d0 @ 004fd1d0 (264 bytes) ---

undefined4 __thiscall FUN_004fd1d0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  undefined1 *puVar3;
  undefined1 local_228 [516];
  size_t local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee078;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  _memset(local_228,0,0x203);
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  if (_Size != 0) {
    FUN_004fbb70();
    local_24 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    puVar3 = local_20;
    _memcpy(local_20,param_2,_Size);
    puVar3[_Size] = 0;
    param_1 = local_14;
    if (puVar3 != (undefined1 *)0x0) goto LAB_004fd271;
  }
  puVar3 = &DAT_00c4f132;
LAB_004fd271:
  FUN_004f9540(puVar3,local_228);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  FUN_004fd030(local_228);
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x37c) < 4) {
    FUN_004fbb70();
    ExceptionList = local_10;
    return 0;
  }
  FUN_004fbb70();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_004fd2e0 @ 004fd2e0 (635 bytes) ---

void FUN_004fd2e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee098;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00b36cd0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x15) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[5];
      *(char *)(param_3 + 5) = (char)piVar2[5];
      *(char *)(piVar2 + 5) = (char)iVar6;
      goto LAB_004fd44a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00b28190(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_009be7b0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_004fd44a:
  if ((char)local_18[5] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00b56810(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) != '\x01') || (*(char *)(piVar5[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00a41bf0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 5) = (char)piVar2[5];
              *(undefined1 *)(piVar2 + 5) = 1;
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              FUN_00b56810(piVar2);
              break;
            }
LAB_004fd508:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00a41bf0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) == '\x01') && (*(char *)(*piVar5 + 0x14) == '\x01'))
            goto LAB_004fd508;
            if (*(char *)(*piVar5 + 0x14) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00b56810(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 5) = (char)piVar2[5];
            *(undefined1 *)(piVar2 + 5) = 1;
            *(undefined1 *)(*piVar5 + 0x14) = 1;
            FUN_00a41bf0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_004fd590 @ 004fd590 (58 bytes) ---

void FUN_004fd590(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x1c;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_004fd5d0 @ 004fd5d0 (501 bytes) ---

undefined1 __thiscall FUN_004fd5d0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee0b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Sleep(*(DWORD *)(param_1 + 0x378));
  pcVar3 = (char *)(param_2 + 8);
  *(undefined1 *)(param_1 + 900) = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + -((int)param_2 + 0x21);
  pcVar5 = (char *)0x0;
  if (pcVar3 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0(pcVar3 + 1,1);
    _memcpy((void *)0x0,param_2 + 8,(size_t)pcVar3);
    *pcVar3 = '\0';
    pcVar5 = pcVar3;
  }
  pcVar3 = (char *)0x0;
  local_8 = 0;
  if (pcVar5 != (char *)0x0) {
    do {
      if (('@' < *pcVar3) && (*pcVar3 < '[')) {
        *pcVar3 = *pcVar3 + ' ';
      }
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 < pcVar5);
  }
  local_18 = 100;
  local_17 = 0x6a;
  local_16 = 0x6f;
  local_15 = 0x5f;
  local_14 = 0x74;
  local_13 = 0x77;
  local_12 = 0;
  local_24 = 0x73;
  local_23 = 0x65;
  local_22 = 0x72;
  local_21 = 0x61;
  local_20 = 0x70;
  local_1f = 0x68;
  local_1e = 0x2e;
  local_1d = 0x65;
  local_1c = 0x78;
  local_1b = 0x65;
  local_1a = 0;
  if (*(char *)(param_1 + 0x40c) == '\0') {
    if (*(int *)(param_1 + 0x418) != param_2[2]) goto LAB_004fd71b;
  }
  else {
    cVar1 = FUN_004fc350(&local_18);
    if ((cVar1 == '\0') && (cVar1 = FUN_004fc350(&local_24), cVar1 == '\0')) goto LAB_004fd71b;
    *(undefined4 *)(param_1 + 0x418) = param_2[2];
  }
  *(undefined1 *)(param_1 + 900) = 1;
LAB_004fd71b:
  iVar4 = FUN_006c8c90(&DAT_00c4f132);
  if (((iVar4 == 0) ||
      (iVar4 = FUN_004fbc80(&DAT_00c4f132,*(undefined4 *)(param_1 + 0x428)), iVar4 == 0)) &&
     (*(char *)(param_1 + 900) != '\x01')) {
    local_8 = 0xffffffff;
    FUN_004fbb70();
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_004fd1d0(param_2 + 0x48);
  cVar1 = *(char *)(param_1 + 900);
  *(undefined1 *)(param_1 + 1) = uVar2;
  puVar6 = (undefined4 *)(param_1 + 0x10);
  for (iVar4 = 0x89; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  uVar2 = *(undefined1 *)(param_1 + 1);
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return uVar2;
}



