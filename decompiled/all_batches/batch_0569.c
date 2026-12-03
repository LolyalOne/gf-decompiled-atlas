// === GrandFantasia.exe FULL DECOMPILE batch_0569.c (funcs 22721..22760 / 52225) ===

// --- Catch@00a2c63b @ 00a2c63b (37 bytes) ---

undefined * Catch_00a2c63b(void)

{
  int unaff_EBP;
  
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffff5;
  return &DAT_00a2c685;
}



// --- Catch@00a2c660 @ 00a2c660 (37 bytes) ---

undefined * Catch_00a2c660(void)

{
  int unaff_EBP;
  
  FUN_00a2d0e0(0);
  FUN_00a2d0e0(0);
  *(undefined4 *)(unaff_EBP + -0x14) = 0xfffffff5;
  return &DAT_00a2c685;
}



// --- FUN_00a2c68b @ 00a2c68b (32 bytes) ---

void FUN_00a2c68b(void)

{
  int unaff_EBP;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    FUN_00a2f505();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a2c6b0 @ 00a2c6b0 (69 bytes) ---

int FUN_00a2c6b0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(ushort *)(param_2 + 0x14) + 0x18 + param_2;
  if (*(ushort *)(param_2 + 6) != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      if ((*(uint *)(iVar1 + 0xc) <= param_1) && (param_1 < *(uint *)(iVar1 + 0xc) + iVar2)) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x28;
    } while (uVar3 < *(ushort *)(param_2 + 6));
  }
  return 0;
}



// --- FUN_00a2c700 @ 00a2c700 (385 bytes) ---

short * FUN_00a2c700(short *param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  
  psVar6 = param_1;
  if ((((*param_1 != 0x5a4d) ||
       (iVar7 = *(int *)(param_1 + 0x1e) + (int)param_1,
       *(int *)(*(int *)(param_1 + 0x1e) + (int)param_1) != 0x4550)) ||
      (*(short *)(iVar7 + 0x14) != 0xe0)) || (*(short *)(iVar7 + 0x18) != 0x10b)) {
    return (short *)0x0;
  }
  iVar5 = *(int *)(iVar7 + 0x78);
  iVar7 = FUN_00a2c6b0(iVar5,iVar7);
  if (iVar7 == 0) {
    return (short *)0x0;
  }
  if (iVar5 == 0) {
    return (short *)0x0;
  }
  piVar2 = (int *)(iVar5 + 0x24 + (int)param_1);
  piVar3 = (int *)(iVar5 + 0x20 + (int)param_1);
  piVar10 = (int *)(*(int *)((int)param_1 + iVar5 + 0x1c) + (int)param_1);
  if ((uint)param_2 >> 0x10 == 0) {
    pbVar9 = *(byte **)((int)param_1 + iVar5 + 0x10);
    uVar11 = 0;
    while ((param_2 != pbVar9 || (piVar10[uVar11] == 0))) {
      uVar11 = uVar11 + 1;
      pbVar9 = pbVar9 + 1;
      if (*(int *)((int)param_1 + iVar5 + 0x14) - 1U < uVar11) {
        return (short *)0x0;
      }
    }
    return param_1 + piVar10[uVar11] * 0x20;
  }
  piVar1 = (int *)((int)param_1 + iVar5 + 0x14);
  param_1 = (short *)0x0;
  do {
    if (*piVar10 != 0) {
      uVar11 = 0;
      do {
        if ((short *)(uint)*(ushort *)((int)psVar6 + uVar11 * 2 + *piVar2) == param_1) {
          pbVar8 = (byte *)(*(int *)((int)psVar6 + uVar11 * 4 + *piVar3) + (int)psVar6);
          pbVar9 = param_2;
          do {
            bVar4 = *pbVar8;
            bVar12 = bVar4 < *pbVar9;
            if (bVar4 != *pbVar9) {
LAB_00a2c7f9:
              iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a2c7fe;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar8[1];
            bVar12 = bVar4 < pbVar9[1];
            if (bVar4 != pbVar9[1]) goto LAB_00a2c7f9;
            pbVar8 = pbVar8 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar4 != 0);
          iVar7 = 0;
LAB_00a2c7fe:
          if (iVar7 == 0) {
            return (short *)(piVar10[(int)param_1] + (int)psVar6);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 <= *(int *)((int)psVar6 + iVar5 + 0x18) - 1U);
    }
    param_1 = (short *)((int)param_1 + 1);
    if (*piVar1 - 1U < param_1) {
      return (short *)0x0;
    }
  } while( true );
}



// --- FUN_00a2c890 @ 00a2c890 (873 bytes) ---

void FUN_00a2c890(short *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  short *_Src;
  BOOL BVar3;
  uint uVar4;
  LPVOID pvVar5;
  uint uVar6;
  HMODULE hModule;
  LPCSTR lpProcName;
  FARPROC pFVar7;
  int *piVar8;
  uint *puVar9;
  ushort uVar10;
  size_t _Size;
  undefined4 *puVar11;
  ushort *puVar12;
  int *piVar13;
  _SYSTEM_INFO local_28;
  undefined4 local_4;
  
  _Src = param_1;
  local_4 = DAT_00d39fcc;
  if (param_1 == (short *)0x0) {
    __security_check_cookie(DAT_00d39fcc);
    return;
  }
  BVar3 = IsBadReadPtr(param_1,0x40);
  if ((BVar3 == 1) || (*param_1 != 0x5a4d)) {
    __security_check_cookie(local_4);
    return;
  }
  piVar13 = (int *)(*(int *)(param_1 + 0x1e) + (int)param_1);
  BVar3 = IsBadReadPtr(piVar13,0xf8);
  if ((BVar3 == 1) || (*piVar13 != 0x4550)) {
    __security_check_cookie(local_4);
    return;
  }
  if (((short)piVar13[5] != 0xe0) || ((short)piVar13[6] != 0x10b)) {
    __security_check_cookie(local_4);
    return;
  }
  uVar10 = *(ushort *)((int)piVar13 + 6);
  if (uVar10 == 0) {
    __security_check_cookie(local_4);
    return;
  }
  _Size = (int)piVar13 + ((uint)uVar10 * 0x28 - (int)param_1) + 0xf8;
  uVar6 = _Size;
  if (uVar10 != 0) {
    param_1 = (short *)(uint)uVar10;
    piVar8 = piVar13 + 0x41;
    do {
      if (uVar6 < (uint)(*piVar8 + piVar8[1])) {
        uVar6 = *piVar8 + piVar8[1];
      }
      piVar8 = piVar8 + 10;
      param_1 = (short *)((int)param_1 - 1);
    } while (param_1 != (short *)0x0);
  }
  GetSystemInfo(&local_28);
  uVar4 = uVar6 / local_28.dwPageSize;
  if (uVar6 % local_28.dwPageSize != 0) {
    uVar4 = uVar4 + 1;
  }
  if (0x1000 < uVar4) {
    __security_check_cookie(local_4);
    return;
  }
  pvVar5 = VirtualAlloc((LPVOID)0x0,local_28.dwPageSize * uVar4,0x1000,0x40);
  *param_2 = (int)pvVar5;
  if (pvVar5 == (LPVOID)0x0) {
    __security_check_cookie(local_4);
    return;
  }
  _memmove(pvVar5,_Src,_Size);
  uVar10 = 0;
  if (*(short *)((int)piVar13 + 6) != 0) {
    do {
      uVar6 = (uint)uVar10;
      _memmove((void *)(piVar13[uVar6 * 10 + 0x41] + *param_2),
               (void *)(piVar13[uVar6 * 10 + 0x43] + (int)_Src),piVar13[uVar6 * 10 + 0x42]);
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)((int)piVar13 + 6));
  }
  pvVar5 = (LPVOID)*param_2;
  iVar1 = *(int *)((int)pvVar5 + 0x3c);
  iVar2 = *(int *)(iVar1 + 0x80 + (int)pvVar5);
  if (iVar2 != 0) {
    piVar13 = (int *)(iVar2 + (int)pvVar5);
    while( true ) {
      if ((piVar13[1] == 0) && (piVar13[3] == 0)) {
        iVar2 = *(int *)((int)pvVar5 + iVar1 + 0xa0);
        if (iVar2 != 0) {
          piVar13 = (int *)(iVar2 + (int)pvVar5);
          iVar2 = *(int *)(iVar2 + (int)pvVar5);
          while (iVar2 != 0) {
            puVar12 = (ushort *)(piVar13 + 2);
            if (puVar12 < (ushort *)(piVar13[1] + (int)piVar13)) {
              do {
                uVar10 = *puVar12;
                if ((uVar10 & 0xf000) == 0x3000) {
                  piVar8 = (int *)((uVar10 & 0xfff) + *piVar13 + (int)pvVar5);
                  *piVar8 = (int)pvVar5 + (*piVar8 - *(int *)((int)pvVar5 + iVar1 + 0x34));
                }
                else if ((uVar10 & 0xf000) != 0) {
                  VirtualFree(pvVar5,0,0x8000);
                  __security_check_cookie(local_4);
                  return;
                }
                puVar12 = puVar12 + 1;
              } while (puVar12 < (ushort *)(piVar13[1] + (int)piVar13));
            }
            piVar8 = (int *)((int)piVar13 + piVar13[1]);
            piVar13 = (int *)((int)piVar13 + piVar13[1]);
            iVar2 = *piVar8;
          }
        }
        (*(code *)(*(int *)((int)pvVar5 + iVar1 + 0x28) + (int)pvVar5))(pvVar5,1,0);
        __security_check_cookie(local_28.dwProcessorType);
        return;
      }
      iVar2 = piVar13[3];
      hModule = GetModuleHandleA((LPCSTR)(iVar2 + (int)pvVar5));
      if (hModule == (HMODULE)0x0) {
        hModule = LoadLibraryA((LPCSTR)(iVar2 + (int)pvVar5));
      }
      if (hModule == (HMODULE)0x0) break;
      puVar9 = (uint *)(*piVar13 + (int)pvVar5);
      puVar11 = (undefined4 *)(piVar13[4] + (int)pvVar5);
      uVar6 = *(uint *)(*piVar13 + (int)pvVar5);
      while (uVar6 != 0) {
        if ((int)uVar6 < 0) {
          lpProcName = (LPCSTR)(uVar6 & 0xffff);
        }
        else {
          lpProcName = (LPCSTR)(uVar6 + 2 + (int)pvVar5);
        }
        pFVar7 = GetProcAddress(hModule,lpProcName);
        puVar9 = puVar9 + 1;
        *puVar11 = pFVar7;
        puVar11 = puVar11 + 1;
        uVar6 = *puVar9;
      }
      piVar13 = piVar13 + 5;
    }
    VirtualFree(pvVar5,0,0x8000);
    __security_check_cookie(local_4);
    return;
  }
  VirtualFree(pvVar5,0,0x8000);
  __security_check_cookie(local_4);
  return;
}



// --- FUN_00a2cc00 @ 00a2cc00 (37 bytes) ---

void FUN_00a2cc00(LPVOID param_1)

{
  (*(code *)(*(int *)(*(int *)((int)param_1 + 0x3c) + 0x28 + (int)param_1) + (int)param_1))
            (param_1,0,0);
  VirtualFree(param_1,0,0x8000);
  return;
}



// --- FUN_00a2cc30 @ 00a2cc30 (33 bytes) ---

void FUN_00a2cc30(LPVOID param_1)

{
  (*(code *)(*(int *)((int)param_1 + 0x16) + (int)param_1))(param_1,0,0);
  VirtualFree(param_1,0,0x8000);
  return;
}



// --- FUN_00a2cc60 @ 00a2cc60 (59 bytes) ---

undefined4 FUN_00a2cc60(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_1;
  iVar3 = 0;
  iVar2 = 7;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    iVar3 = iVar3 + 1;
    if (0x104 < iVar3) break;
    *param_1 = *param_1 - (char)iVar2;
    iVar2 = iVar2 + 2;
    param_1 = param_1 + 1;
    if (0x11 < iVar2) {
      iVar2 = 7;
    }
    cVar1 = *param_1;
  }
  return 1;
}



// --- FUN_00a2cca0 @ 00a2cca0 (844 bytes) ---

undefined4 FUN_00a2cca0(uint *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  size_t _Size;
  uint uVar4;
  LPVOID pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  HMODULE hModule;
  LPCSTR pCVar9;
  FARPROC pFVar10;
  int iVar11;
  ushort uVar12;
  int *piVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  LPCSTR pCVar16;
  LPCSTR pCVar17;
  undefined4 local_2c;
  _SYSTEM_INFO local_24;
  
  local_2c = 0;
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  if (*param_1 % 0x7890 != 0x456) {
    return 2;
  }
  if (((ushort)param_1[2] == 0) || (10 < (ushort)param_1[2])) {
    return 3;
  }
  if (FUN_004c4b40 < (code *)param_1[1]) {
    return 4;
  }
  if ((*(uint *)((int)param_1 + 0xe) == 0) || (0x8fffffff < *(uint *)((int)param_1 + 0xe))) {
    return 5;
  }
  if ((*(uint *)((int)param_1 + 0x16) == 0) || (0x8fffffff < *(uint *)((int)param_1 + 0x16))) {
    return 6;
  }
  piVar13 = (int *)((int)param_1 + *(int *)((int)param_1 + 0x1a) * 8 + 0x1e);
  GetSystemInfo(&local_24);
  uVar4 = param_1[1] / local_24.dwPageSize;
  if (param_1[1] % local_24.dwPageSize != 0) {
    uVar4 = uVar4 + 1;
  }
  pvVar5 = VirtualAlloc((LPVOID)0x0,local_24.dwPageSize * uVar4,0x1000,0x40);
  *param_2 = (int)pvVar5;
  if (pvVar5 == (LPVOID)0x0) {
    return 7;
  }
  uVar4 = 0;
  if (*(int *)((int)param_1 + 0x1a) != 0) {
    uVar6 = 0;
    do {
      iVar7 = uVar6 * 8;
      *(undefined4 *)(iVar7 + param_3) = *(undefined4 *)(iVar7 + 0x1e + (int)param_1);
      uVar4 = uVar4 + 1;
      *(int *)(iVar7 + 4 + param_3) = *(int *)(iVar7 + 0x22 + (int)param_1) + *param_2;
      uVar6 = uVar4 & 0xffff;
    } while (uVar6 < *(uint *)((int)param_1 + 0x1a));
  }
  iVar7 = *param_2;
  uVar12 = 0;
  *(undefined4 *)(iVar7 + 0x16) = *(undefined4 *)((int)param_1 + 0x16);
  if ((short)param_1[2] != 0) {
    do {
      _Size = piVar13[2];
      _memmove((void *)(*param_2 + *piVar13),piVar13 + 3,_Size);
      piVar13 = (int *)((int)(piVar13 + 3) + _Size);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ushort)param_1[2]);
  }
  piVar13 = (int *)(*(int *)((int)param_1 + 0xe) + iVar7);
  while( true ) {
    if ((piVar13[1] == 0) && (piVar13[3] == 0)) {
      iVar8 = *(int *)((int)param_1 + 0x12);
      if (iVar8 != 0) {
        piVar13 = (int *)(iVar8 + iVar7);
        iVar8 = *(int *)(iVar8 + iVar7);
        while (iVar8 != 0) {
          puVar15 = (ushort *)(piVar13 + 2);
          if (puVar15 < (ushort *)(piVar13[1] + (int)piVar13)) {
            do {
              uVar12 = *puVar15;
              if ((uVar12 & 0xf000) == 0x3000) {
                iVar8 = (uVar12 & 0xfff) + *piVar13;
                *(int *)(iVar8 + iVar7) =
                     *(int *)(iVar8 + iVar7) + (iVar7 - *(int *)((int)param_1 + 10));
              }
              else if ((uVar12 & 0xf000) != 0) {
                local_2c = 0xb;
                goto LAB_00a2cfa2;
              }
              puVar15 = puVar15 + 1;
            } while (puVar15 < (ushort *)(piVar13[1] + (int)piVar13));
          }
          piVar2 = (int *)((int)piVar13 + piVar13[1]);
          piVar13 = (int *)((int)piVar13 + piVar13[1]);
          iVar8 = *piVar2;
        }
      }
      (*(code *)(*(int *)((int)param_1 + 0x16) + iVar7))(iVar7,1,0);
      return 0;
    }
    pCVar16 = (LPCSTR)(piVar13[3] + iVar7);
    iVar8 = FUN_00a2cc60(pCVar16);
    if (iVar8 != 0) break;
    hModule = GetModuleHandleA(pCVar16);
    if ((hModule == (HMODULE)0x0) && (hModule = LoadLibraryA(pCVar16), hModule == (HMODULE)0x0)) {
      local_2c = 9;
LAB_00a2cfa2:
      VirtualFree((LPVOID)*param_2,0,0x8000);
      *param_2 = 0;
      return local_2c;
    }
    pCVar9 = pCVar16;
    do {
      cVar3 = *pCVar9;
      pCVar9 = pCVar9 + 1;
    } while (cVar3 != '\0');
    pCVar17 = pCVar16;
    for (uVar4 = (uint)((int)pCVar9 - (int)(pCVar16 + 1)) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pCVar17[0] = '\0';
      pCVar17[1] = '\0';
      pCVar17[2] = '\0';
      pCVar17[3] = '\0';
      pCVar17 = pCVar17 + 4;
    }
    for (uVar4 = (int)pCVar9 - (int)(pCVar16 + 1) & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar17 = '\0';
      pCVar17 = pCVar17 + 1;
    }
    iVar8 = *piVar13 + iVar7;
    puVar14 = (undefined4 *)(piVar13[4] + iVar7);
    uVar4 = *(uint *)(*piVar13 + iVar7);
    while (uVar4 != 0) {
      if ((int)uVar4 < 0) {
        pFVar10 = GetProcAddress(hModule,(LPCSTR)(uVar4 & 0xffff));
        *puVar14 = pFVar10;
      }
      else {
        pCVar16 = (LPCSTR)(uVar4 + 2 + iVar7);
        iVar11 = FUN_00a2cc60(pCVar16);
        if (iVar11 != 0) goto LAB_00a2cfa2;
        pFVar10 = GetProcAddress(hModule,pCVar16);
        *puVar14 = pFVar10;
        pCVar9 = pCVar16;
        do {
          cVar3 = *pCVar9;
          pCVar9 = pCVar9 + 1;
        } while (cVar3 != '\0');
        pCVar17 = pCVar16;
        for (uVar4 = (uint)((int)pCVar9 - (int)(pCVar16 + 1)) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          pCVar17[0] = '\0';
          pCVar17[1] = '\0';
          pCVar17[2] = '\0';
          pCVar17[3] = '\0';
          pCVar17 = pCVar17 + 4;
        }
        for (uVar4 = (int)pCVar9 - (int)(pCVar16 + 1) & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pCVar17 = '\0';
          pCVar17 = pCVar17 + 1;
        }
      }
      puVar1 = (uint *)(iVar8 + 4);
      iVar8 = iVar8 + 4;
      puVar14 = puVar14 + 1;
      uVar4 = *puVar1;
    }
    piVar13 = piVar13 + 5;
  }
  local_2c = 8;
  goto LAB_00a2cfa2;
}



// --- FUN_00a2cff0 @ 00a2cff0 (102 bytes) ---

void __thiscall FUN_00a2cff0(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00401370(param_3 + 1);
  *param_1 = iVar1;
  uVar2 = 0;
  if (0 < param_3) {
    do {
      *(byte *)(uVar2 + *param_1) = *(byte *)(uVar2 + (param_2 - param_5)) ^ (byte)param_4;
      param_4 = (uVar2 ^ 0x2a) + param_4 & 0xff;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < param_3);
    *(undefined1 *)(param_3 + *param_1) = 0;
    return;
  }
  *(undefined1 *)(param_3 + *param_1) = 0;
  return;
}



// --- FUN_00a2d060 @ 00a2d060 (42 bytes) ---

undefined4 * __thiscall
FUN_00a2d060(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = 0;
  FUN_00a2cff0(param_2,param_3,param_4,param_5);
  return param_1;
}



// --- FUN_00a2d090 @ 00a2d090 (41 bytes) ---

void FUN_00a2d090(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_00a2d300();
  puVar2 = &DAT_00d7a29c;
  do {
    uVar1 = FUN_00a2d2b0();
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0xd7a2ac);
  return;
}



// --- FUN_00a2d0c0 @ 00a2d0c0 (27 bytes) ---

void __thiscall FUN_00a2d0c0(int *param_1,int param_2)

{
  *param_1 = param_2 - (DAT_00d7a2a0 ^ DAT_00d7a29c);
  return;
}



// --- FUN_00a2d0e0 @ 00a2d0e0 (88 bytes) ---

int __thiscall FUN_00a2d0e0(int *param_1,int param_2)

{
  uint uVar1;
  
  if (s__I_00d56b38[3] == '\0') {
    s__I_00d56b38[3] = '\0';
    FUN_00a2d090();
    uVar1 = DAT_00d7a2a0 ^ DAT_00d7a29c;
  }
  else {
    uVar1 = DAT_00d7a2a0 ^ DAT_00d7a29c;
  }
  *param_1 = param_2 - uVar1;
  return (DAT_00d7a2a0 ^ DAT_00d7a29c) + (param_2 - uVar1);
}



// --- FUN_00a2d140 @ 00a2d140 (16 bytes) ---

int __fastcall FUN_00a2d140(int *param_1)

{
  return (DAT_00d7a2a0 ^ DAT_00d7a29c) + *param_1;
}



// --- FUN_00a2d150 @ 00a2d150 (188 bytes) ---

LPVOID __thiscall FUN_00a2d150(DWORD *param_1,SIZE_T param_2)

{
  uint uVar1;
  LPCSTR in_EAX;
  HANDLE hFile;
  DWORD DVar2;
  HANDLE hFileMappingObject;
  LPVOID pvVar3;
  uint dwFileOffsetLow;
  uint *unaff_EDI;
  _SYSTEM_INFO _Stack_24;
  
  hFile = CreateFileA(in_EAX,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return (LPVOID)0x0;
  }
  if (param_1 != (DWORD *)0x0) {
    DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
    *param_1 = DVar2;
  }
  hFileMappingObject = CreateFileMappingA(hFile,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
  CloseHandle(hFile);
  if (hFileMappingObject == (HANDLE)0x0) {
    return (LPVOID)0x0;
  }
  dwFileOffsetLow = 0;
  if (unaff_EDI != (uint *)0x0) {
    dwFileOffsetLow = *unaff_EDI;
    GetSystemInfo(&_Stack_24);
    uVar1 = *unaff_EDI;
    if (uVar1 % _Stack_24.dwAllocationGranularity != 0) {
      dwFileOffsetLow =
           (uVar1 / _Stack_24.dwAllocationGranularity) * _Stack_24.dwAllocationGranularity;
      param_2 = param_2 + (uVar1 - dwFileOffsetLow);
      *unaff_EDI = dwFileOffsetLow;
    }
  }
  pvVar3 = MapViewOfFile(hFileMappingObject,4,0,dwFileOffsetLow,param_2);
  CloseHandle(hFileMappingObject);
  return pvVar3;
}



// --- FUN_00a2d210 @ 00a2d210 (17 bytes) ---

void __fastcall FUN_00a2d210(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// --- FUN_00a2d230 @ 00a2d230 (46 bytes) ---

void __fastcall FUN_00a2d230(undefined4 *param_1)

{
  if ((LPCVOID)param_1[1] != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)param_1[1]);
    param_1[1] = 0;
  }
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0xffffffff;
  }
  return;
}



// --- FUN_00a2d260 @ 00a2d260 (77 bytes) ---

void __thiscall
FUN_00a2d260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((LPCVOID)param_1[1] != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)param_1[1]);
    param_1[1] = 0;
  }
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0xffffffff;
  }
  uVar1 = FUN_00a2d150(param_4);
  param_1[1] = uVar1;
  return;
}



// --- FUN_00a2d2b0 @ 00a2d2b0 (74 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a2d2e8) */

undefined4 __fastcall FUN_00a2d2b0(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  FUN_00a2d600();
  uVar1 = FUN_00a2d5a0();
  uVar1 = uVar1 & 0xff;
  if ((uVar1 != 0) && (uVar1 < 0x100)) {
    return *(undefined4 *)(*param_1 + uVar1 * 4);
  }
  return *(undefined4 *)(*param_1 + uVar1 * 4);
}



// --- FUN_00a2d300 @ 00a2d300 (221 bytes) ---

void __fastcall FUN_00a2d300(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*param_1);
  }
  iVar2 = FUN_00401370(0x400);
  *param_1 = iVar2;
  uVar6 = 0;
  do {
    uVar4 = 0;
    if ((uVar6 & 1) != 0) {
      uVar4 = 0x80;
    }
    if ((uVar6 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 0x40;
    }
    if ((uVar6 >> 2 & 1) != 0) {
      uVar4 = uVar4 | 0x20;
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar4 = uVar4 | 0x10;
    }
    if ((uVar6 >> 4 & 1) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((uVar6 >> 6 & 1) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((uVar6 >> 6 & 2) != 0) {
      uVar4 = uVar4 | 1;
    }
    *(uint *)(*param_1 + uVar6 * 4) = uVar4 << 0x18;
    iVar2 = 8;
    do {
      uVar3 = FUN_00a2d660();
      uVar4 = *(uint *)(*param_1 + uVar6 * 4);
      iVar2 = iVar2 + -1;
      *(uint *)(*param_1 + uVar6 * 4) = -(uint)((uVar4 & 0x80000000) != 0) & uVar3 ^ uVar4 * 2;
    } while (iVar2 != 0);
    puVar1 = (uint *)(*param_1 + uVar6 * 4);
    uVar4 = *puVar1;
    uVar5 = 0;
    uVar3 = 0x1f;
    do {
      if ((uVar4 & 1) != 0) {
        uVar5 = uVar5 | 1 << ((byte)uVar3 & 0x1f);
      }
      uVar4 = uVar4 >> 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 < 0x80000000);
    uVar6 = uVar6 + 1;
    *puVar1 = uVar5;
  } while ((int)uVar6 < 0x100);
  return;
}



// --- FUN_00a2d3f0 @ 00a2d3f0 (18 bytes) ---

undefined4 * __fastcall FUN_00a2d3f0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_00a2d300();
  return param_1;
}



// --- FUN_00a2d410 @ 00a2d410 (17 bytes) ---

void __fastcall FUN_00a2d410(int *param_1)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*param_1);
  }
  return;
}



// --- FUN_00a2d430 @ 00a2d430 (51 bytes) ---

void __thiscall FUN_00a2d430(uint *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 1;
  *param_1 = param_2;
  do {
    param_1[1] = (*param_1 >> 0x1e ^ *param_1) * 0x6c078965 + iVar1;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x270);
  return;
}



// --- FUN_00a2d470 @ 00a2d470 (116 bytes) ---

uint FUN_00a2d470(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (((param_1 & 0xff) * 0x101 + (param_1 >> 8 & 0xff)) * 0x101 + (param_1 >> 0x10 & 0xff)) *
          0x101 + (param_1 >> 0x18) + DAT_00d7ac7c;
  DAT_00d7ac7c = DAT_00d7ac7c + 1;
  return uVar1 ^ (((param_2 & 0xff) * 0x101 + (param_2 >> 8 & 0xff)) * 0x101 +
                 (param_2 >> 0x10 & 0xff)) * 0x101 + (param_2 >> 0x18);
}



// --- FUN_00a2d4f0 @ 00a2d4f0 (165 bytes) ---

void __fastcall FUN_00a2d4f0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0xe3;
  puVar2 = param_1;
  do {
    uVar1 = *puVar2;
    *puVar2 = ((puVar2[1] ^ uVar1) & 0x7ffffffe ^ uVar1) >> 1 ^ -(uVar1 & 1) & 0x9908b0df ^
              puVar2[0x18d];
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x18c;
  do {
    puVar3 = puVar2;
    uVar1 = *puVar3;
    *puVar3 = ((puVar3[1] ^ uVar1) & 0x7ffffffe ^ uVar1) >> 1 ^ -(uVar1 & 1) & 0x9908b0df ^
              puVar3[-0xe3];
    puVar2 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar1 = *puVar2;
  *puVar2 = ((*param_1 ^ uVar1) & 0x7ffffffe ^ uVar1) >> 1 ^ -(uVar1 & 1) & 0x9908b0df ^
            puVar3[-0xe2];
  param_1[0x271] = 0x270;
  param_1[0x270] = (uint)param_1;
  return;
}



// --- FUN_00a2d5a0 @ 00a2d5a0 (85 bytes) ---

uint __fastcall FUN_00a2d5a0(int param_1)

{
  int extraout_ECX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x9c4) == 0) {
    FUN_00a2d4f0();
    param_1 = extraout_ECX;
  }
  *(int *)(param_1 + 0x9c4) = *(int *)(param_1 + 0x9c4) + -1;
  uVar1 = **(uint **)(param_1 + 0x9c0);
  *(uint **)(param_1 + 0x9c0) = *(uint **)(param_1 + 0x9c0) + 1;
  uVar1 = uVar1 ^ uVar1 >> 0xb;
  uVar1 = uVar1 ^ (uVar1 & 0xff3a58ad) << 7;
  uVar1 = uVar1 ^ (uVar1 & 0xffffdf8c) << 0xf;
  return uVar1 >> 0x12 ^ uVar1;
}



// --- FUN_00a2d600 @ 00a2d600 (43 bytes) ---

void FUN_00a2d600(void)

{
  clock_t cVar1;
  __time32_t _Var2;
  undefined4 uVar3;
  
  cVar1 = _clock();
  _Var2 = FID_conflict___time32((__time32_t *)0x0);
  uVar3 = FUN_00a2d470(_Var2,cVar1);
  FUN_00a2d430(uVar3);
  FUN_00a2d4f0();
  return;
}



// --- FUN_00a2d630 @ 00a2d630 (46 bytes) ---

undefined4 __fastcall FUN_00a2d630(undefined4 param_1)

{
  clock_t cVar1;
  __time32_t _Var2;
  undefined4 uVar3;
  
  cVar1 = _clock();
  _Var2 = FID_conflict___time32((__time32_t *)0x0);
  uVar3 = FUN_00a2d470(_Var2,cVar1);
  FUN_00a2d430(uVar3);
  FUN_00a2d4f0();
  return param_1;
}



// --- FUN_00a2d660 @ 00a2d660 (74 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a2d698) */

undefined4 __fastcall FUN_00a2d660(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  FUN_00a2d600();
  uVar1 = FUN_00a2d5a0();
  uVar1 = uVar1 & 0xff;
  if ((uVar1 != 0) && (uVar1 < 0x100)) {
    return *(undefined4 *)(*param_1 + uVar1 * 4);
  }
  return *(undefined4 *)(*param_1 + uVar1 * 4);
}



// --- FUN_00a2d6b0 @ 00a2d6b0 (270 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a2d769) */

void __fastcall FUN_00a2d6b0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*param_1);
  }
  iVar2 = FUN_00401370(0x400);
  *param_1 = iVar2;
  uVar6 = 0;
  do {
    uVar4 = 0;
    if ((uVar6 & 1) != 0) {
      uVar4 = 0x80;
    }
    if ((uVar6 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 0x40;
    }
    if ((uVar6 >> 2 & 1) != 0) {
      uVar4 = uVar4 | 0x20;
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar4 = uVar4 | 0x10;
    }
    if ((uVar6 >> 4 & 1) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((uVar6 >> 5 & 1) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((uVar6 >> 6 & 1) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((uVar6 >> 6 & 2) != 0) {
      uVar4 = uVar4 | 1;
    }
    *(uint *)(*param_1 + uVar6 * 4) = uVar4 << 0x18;
    iVar2 = 8;
    do {
      FUN_00a2d600();
      uVar3 = FUN_00a2d5a0();
      puVar1 = (uint *)(*param_1 + uVar6 * 4);
      uVar4 = *puVar1;
      iVar2 = iVar2 + -1;
      *puVar1 = -(uint)((uVar4 & 0x80000000) != 0) & *(uint *)(&DAT_00d56b40 + (uVar3 & 0xff) * 4) ^
                uVar4 * 2;
    } while (iVar2 != 0);
    puVar1 = (uint *)(*param_1 + uVar6 * 4);
    uVar4 = *puVar1;
    uVar5 = 0;
    uVar3 = 0x1f;
    do {
      if ((uVar4 & 1) != 0) {
        uVar5 = uVar5 | 1 << ((byte)uVar3 & 0x1f);
      }
      uVar4 = uVar4 >> 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 < 0x80000000);
    uVar6 = uVar6 + 1;
    *puVar1 = uVar5;
  } while ((int)uVar6 < 0x100);
  return;
}



// --- FUN_00a2d7d0 @ 00a2d7d0 (18 bytes) ---

undefined4 * __fastcall FUN_00a2d7d0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_00a2d6b0();
  return param_1;
}



// --- __vsnprintf_l @ 00a2d80c (177 bytes) ---

/* Library Function - Single Match
    __vsnprintf_l
   
   Library: Visual Studio 2005 Release */

int __cdecl
__vsnprintf_l(char *_DstBuf,size_t _MaxCount,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  undefined4 *puVar1;
  int iVar2;
  FILE local_24;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((_MaxCount == 0) || (_DstBuf != (char *)0x0)) {
    local_24._cnt = 0x7fffffff;
    if (_MaxCount < 0x80000000) {
      local_24._cnt = _MaxCount;
    }
    local_24._flag = 0x42;
    local_24._base = _DstBuf;
    local_24._ptr = _DstBuf;
    iVar2 = FUN_004e2bf6(&local_24,_Format,_Locale,_ArgList);
    if (_DstBuf != (char *)0x0) {
      local_24._cnt = local_24._cnt - 1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = '\0';
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



// --- __vsnprintf @ 00a2d8bd (27 bytes) ---

/* Library Function - Single Match
    __vsnprintf
   
   Library: Visual Studio 2005 Release */

int __cdecl __vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = __vsnprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}



// --- _strncpy @ 00a2d8e0 (292 bytes) ---

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00a2d92c;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00a2d973;
        goto LAB_00a2d9e9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00a2d9e5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00a2d9e9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00a2d973;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00a2d9e5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00a2d9e5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00a2d9e5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00a2d92c:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00a2d973:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



// --- FUN_00a2da28 @ 00a2da28 (10 bytes) ---

void FUN_00a2da28(void)

{
  __cintrindisp1();
  return;
}



// --- FUN_00a2da32 @ 00a2da32 (7 bytes) ---

void FUN_00a2da32(void)

{
  __cintrindisp1();
  return;
}



// --- FUN_00a2da39 @ 00a2da39 (7 bytes) ---

void FUN_00a2da39(void)

{
  __cintrindisp1();
  return;
}



// --- FUN_00a2da7c @ 00a2da7c (69 bytes) ---

void FUN_00a2da7c(void)

{
  ushort in_FPUControlWord;
  
  if ((DAT_00d7e5b8 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_00a2f630();
    return;
  }
  __cintrindisp1();
  return;
}



