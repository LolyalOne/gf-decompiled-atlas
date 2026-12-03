// === GrandFantasia.exe FULL DECOMPILE batch_0767.c (funcs 30641..30680 / 52225) ===

// --- FUN_00bc03f0 @ 00bc03f0 (62 bytes) ---

int * FUN_00bc03f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[2] < param_2) {
    iVar1 = FUN_00bc0430(param_1,param_2);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if (*param_1 != 0) {
      FUN_00bc1370(*param_1);
    }
    *param_1 = iVar1;
    param_1[2] = param_2;
  }
  return param_1;
}



// --- FUN_00bc0430 @ 00bc0430 (220 bytes) ---

undefined4 * FUN_00bc0430(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  if (0xffffff < param_2) {
    FUN_00bbf3d0(3,0x78,0x72,0,0);
    return (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    puVar5 = (undefined4 *)FUN_00bc13f0(param_2 << 2,".\\crypto\\bn\\bn_lib.c",0x13d);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_00bbf3d0(3,0x78,0x41,0,0);
      return (undefined4 *)0x0;
    }
    puVar7 = (undefined4 *)*param_1;
    if (puVar7 != (undefined4 *)0x0) {
      puVar9 = puVar5;
      for (iVar8 = param_1[1] >> 2; 0 < iVar8; iVar8 = iVar8 + -1) {
        uVar1 = puVar7[1];
        uVar2 = puVar7[2];
        uVar3 = puVar7[3];
        uVar4 = *puVar7;
        puVar7 = puVar7 + 4;
        *puVar9 = uVar4;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
        puVar9 = puVar9 + 4;
      }
      uVar6 = param_1[1] & 3;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            return puVar5;
          }
          puVar9[2] = puVar7[2];
        }
        puVar9[1] = puVar7[1];
      }
      *puVar9 = *puVar7;
    }
    return puVar5;
  }
  FUN_00bbf3d0(3,0x78,0x69,0,0);
  return (undefined4 *)0x0;
}



// --- FUN_00bc06f0 @ 00bc06f0 (370 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc06f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  local_4 = 0xbc06fa;
  iVar6 = 0;
  if (*param_3 == 0) {
    return 1;
  }
  iVar2 = FUN_00bc0c20(param_1);
  if (iVar2 != 0) {
    local_4 = iVar2;
    FUN_00bc0fb0(5,2,".\\crypto\\ex_data.c",0x1c9);
    iVar2 = FUN_00bc7400(*(undefined4 *)(iVar2 + 4));
    iVar3 = FUN_00bc7400(*param_3);
    if (iVar3 < iVar2) {
      iVar2 = iVar3;
    }
    if (((0 < iVar2) &&
        (iVar6 = FUN_00bc13f0(iVar2 * 4,".\\crypto\\ex_data.c",0x1d0), iVar3 = local_4, iVar6 != 0))
       && (iVar5 = 0, 0 < iVar2)) {
      do {
        uVar4 = FUN_00bc7520(*(undefined4 *)(iVar3 + 4),iVar5);
        *(undefined4 *)(iVar6 + iVar5 * 4) = uVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
    FUN_00bc0fb0(6,2,".\\crypto\\ex_data.c",0x1d7);
    if ((0 < iVar2) && (iVar6 == 0)) {
      FUN_00bbf3d0(0xf,0x6a,0x41,0,0);
      return 0;
    }
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = *param_3;
        if (iVar5 != 0) {
          iVar5 = FUN_00bc7400(iVar5);
          if (iVar3 < iVar5) {
            iVar5 = FUN_00bc7520(*param_3,iVar3);
          }
          else {
            iVar5 = 0;
          }
        }
        puVar1 = *(undefined4 **)(iVar6 + iVar3 * 4);
        local_8 = iVar5;
        if ((puVar1 != (undefined4 *)0x0) && ((code *)puVar1[4] != (code *)0x0)) {
          (*(code *)puVar1[4])(param_2,param_3,&local_8,iVar3,*puVar1,puVar1[1]);
        }
        FUN_00bc0a70(param_2,iVar3,local_8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    if (iVar6 != 0) {
      FUN_00bc1370(iVar6);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00bc09b0 @ 00bc09b0 (81 bytes) ---

void FUN_00bc09b0(void)

{
  undefined **ppuVar1;
  
  if (DAT_00d7d9c0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,2,".\\crypto\\ex_data.c",0xcb);
    ppuVar1 = &PTR_LAB_00d57600;
    if (DAT_00d7d9c0 != (undefined **)0x0) {
      ppuVar1 = DAT_00d7d9c0;
    }
    DAT_00d7d9c0 = ppuVar1;
    FUN_00bc0fb0(10,2,".\\crypto\\ex_data.c",0xce);
  }
                    /* WARNING: Could not recover jumptable at 0x00bc09ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_00d7d9c0[5])();
  return;
}



// --- FUN_00bc0a10 @ 00bc0a10 (81 bytes) ---

void FUN_00bc0a10(void)

{
  undefined **ppuVar1;
  
  if (DAT_00d7d9c0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,2,".\\crypto\\ex_data.c",0xcb);
    ppuVar1 = &PTR_LAB_00d57600;
    if (DAT_00d7d9c0 != (undefined **)0x0) {
      ppuVar1 = DAT_00d7d9c0;
    }
    DAT_00d7d9c0 = ppuVar1;
    FUN_00bc0fb0(10,2,".\\crypto\\ex_data.c",0xce);
  }
                    /* WARNING: Could not recover jumptable at 0x00bc0a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_00d7d9c0[3])();
  return;
}



// --- FUN_00bc0a70 @ 00bc0a70 (133 bytes) ---

undefined4 FUN_00bc0a70(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00bc73f0();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00bbf3d0(0xf,0x66,0x41,0,0);
      return 0;
    }
  }
  iVar1 = FUN_00bc7400(*param_1);
  while( true ) {
    if (param_2 < iVar1) {
      FUN_00bc74a0(*param_1,param_2,param_3);
      return 1;
    }
    iVar2 = FUN_00bc7480(*param_1,0);
    if (iVar2 == 0) break;
    iVar1 = iVar1 + 1;
  }
  FUN_00bbf3d0(0xf,0x66,0x41,0,0);
  return 0;
}



// --- FUN_00bc0bf0 @ 00bc0bf0 (29 bytes) ---

void FUN_00bc0bf0(int param_1)

{
  FUN_00bc7430(*(undefined4 *)(param_1 + 4),&LAB_00bc0c10);
  FUN_00bc1370(param_1);
  return;
}



// --- FUN_00bc0c20 @ 00bc0c20 (208 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00bc0c20(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_c [2];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc0c2a;
  if ((DAT_00d7d9c4 == 0) && (iVar1 = FUN_00bc0cf0(), iVar1 == 0)) {
    return (undefined4 *)0x0;
  }
  local_c[0] = param_1;
  FUN_00bc0fb0(9,2,".\\crypto\\ex_data.c",0x130);
  puVar2 = (undefined4 *)FUN_00bc49a0(DAT_00d7d9c4,local_c);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)FUN_00bc13f0(0xc,".\\crypto\\ex_data.c",0x134),
     puVar3 != (undefined4 *)0x0)) {
    *puVar3 = param_1;
    puVar3[2] = 0;
    iVar1 = FUN_00bc73f0();
    puVar3[1] = iVar1;
    if (iVar1 == 0) {
      FUN_00bc1370();
    }
    else {
      FUN_00bc47f0(DAT_00d7d9c4,puVar3);
      puVar2 = puVar3;
    }
  }
  FUN_00bc0fb0(10,2,".\\crypto\\ex_data.c",0x145);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00bbf3d0(0xf,0x69,0x41,0,0);
  }
  return puVar2;
}



// --- FUN_00bc0cf0 @ 00bc0cf0 (93 bytes) ---

undefined4 FUN_00bc0cf0(void)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  FUN_00bc0fb0(9,2,".\\crypto\\ex_data.c",0x10e);
  if (DAT_00d7d9c4 == 0) {
    DAT_00d7d9c4 = FUN_00bc4880(FUN_00bcd340,&LAB_00be2cb0);
    if (DAT_00d7d9c4 == 0) {
      uVar1 = 0;
    }
  }
  FUN_00bc0fb0(10,2,".\\crypto\\ex_data.c",0x112);
  return uVar1;
}



// --- FUN_00bc0d50 @ 00bc0d50 (76 bytes) ---

uint FUN_00bc0d50(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 4;
  while (*param_1 == *(int *)param_2) {
    param_1 = param_1 + 1;
    param_2 = param_2 + 4;
    bVar3 = uVar2 < 4;
    uVar2 = uVar2 - 4;
    if (bVar3) {
      return 0;
    }
  }
  bVar1 = (byte)*param_1;
  bVar3 = bVar1 < *param_2;
  if ((((bVar1 == *param_2) &&
       (bVar3 = *(byte *)((int)param_1 + 1) < param_2[1], *(byte *)((int)param_1 + 1) == param_2[1])
       ) && (bVar3 = *(byte *)((int)param_1 + 2) < param_2[2],
            *(byte *)((int)param_1 + 2) == param_2[2])) &&
     (bVar3 = *(byte *)((int)param_1 + 3) < param_2[3], *(byte *)((int)param_1 + 3) == param_2[3]))
  {
    return 0;
  }
  return -(uint)bVar3 | 1;
}



// --- FUN_00bc0da0 @ 00bc0da0 (19 bytes) ---

void FUN_00bc0da0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



// --- FUN_00bc0dc0 @ 00bc0dc0 (58 bytes) ---

void FUN_00bc0dc0(undefined8 *param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  
  if (DAT_00d7d9e8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bc0dc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00d7d9e8)();
    return;
  }
  if (DAT_00d7d9e4 != (code *)0x0) {
    uVar1 = (*DAT_00d7d9e4)();
    *param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    return;
  }
  DVar2 = GetCurrentThreadId();
  *param_1 = 0;
  *(DWORD *)((int)param_1 + 4) = DVar2;
  return;
}



// --- FUN_00bc0e00 @ 00bc0e00 (8 bytes) ---

undefined4 FUN_00bc0e00(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_00bc0e10 @ 00bc0e10 (69 bytes) ---

int FUN_00bc0e10(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if (DAT_00d7d9e0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bc0e19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_00d7d9e0)();
    return iVar1;
  }
  FUN_00bc0fb0(9,param_3,param_4,param_5);
  iVar1 = *param_1;
  *param_1 = iVar1 + param_2;
  FUN_00bc0fb0(10,param_3,param_4,param_5);
  return iVar1 + param_2;
}



// --- FUN_00bc0e60 @ 00bc0e60 (204 bytes) ---

void FUN_00bc0e60(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    param_1 = -1 - param_1;
  }
  if (DAT_00d7d9f4 != (code *)0x0) {
    FUN_00bc0fb0(9,0x1d,".\\crypto\\cryptlib.c",0x131);
    if ((DAT_00d7d9d8 == 0) || (iVar1 = FUN_00bc7400(DAT_00d7d9d8), iVar1 <= param_1)) {
      FUN_00bc0fb0(10,0x1d,".\\crypto\\cryptlib.c",0x135);
      return;
    }
    piVar2 = (int *)FUN_00bc7520(DAT_00d7d9d8,param_1);
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar2 + -1;
      if (*piVar2 < 1) {
        FUN_00bc74a0(DAT_00d7d9d8,param_1,0);
      }
      else {
        piVar2 = (int *)0x0;
      }
    }
    FUN_00bc0fb0(10,0x1d,".\\crypto\\cryptlib.c",0x14b);
    if (piVar2 != (int *)0x0) {
      (*DAT_00d7d9f4)(piVar2[1],".\\crypto\\cryptlib.c",0x14f);
      FUN_00bc1370(piVar2);
    }
  }
  return;
}



// --- FUN_00bc0f30 @ 00bc0f30 (123 bytes) ---

int FUN_00bc0f30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    param_1 = -1 - param_1;
  }
  FUN_00bc0fb0(9,0x1d,".\\crypto\\cryptlib.c",0x15a);
  if (DAT_00d7d9d8 != 0) {
    iVar1 = FUN_00bc7400(DAT_00d7d9d8);
    if (param_1 < iVar1) {
      piVar2 = (int *)FUN_00bc7520(DAT_00d7d9d8,param_1);
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + 1;
      }
    }
  }
  FUN_00bc0fb0(10,0x1d,".\\crypto\\cryptlib.c",0x161);
  if (piVar2 != (int *)0x0) {
    return piVar2[1];
  }
  return 0;
}



// --- FUN_00bc0fb0 @ 00bc0fb0 (111 bytes) ---

void FUN_00bc0fb0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_2 < 0) {
    if (DAT_00d7d9f0 != (code *)0x0) {
      iVar2 = FUN_00bc0f30(param_2);
      if (iVar2 != 0) {
        (*DAT_00d7d9f0)(param_1,iVar2,param_3,param_4);
        FUN_00bc0e60(param_2);
        return;
      }
      FUN_00bc1300(".\\crypto\\cryptlib.c",0x253,"pointer != NULL");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else if (DAT_00d7d9dc != (code *)0x0) {
    (*DAT_00d7d9dc)(param_1,param_2,param_3,param_4);
  }
  return;
}



// --- FUN_00bc1020 @ 00bc1020 (42 bytes) ---

byte FUN_00bc1020(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0;
  if (param_3 != 0) {
    pbVar1 = param_1;
    do {
      bVar2 = bVar2 | pbVar1[param_2 - (int)param_1] ^ *pbVar1;
      param_3 = param_3 + -1;
      pbVar1 = pbVar1 + 1;
    } while (param_3 != 0);
  }
  return bVar2;
}



// --- FUN_00bc1050 @ 00bc1050 (179 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc1050(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  ulong local_8;
  uint local_4;
  
  local_4 = 0xbc105a;
  if (DAT_00d7d9f8 == 0) {
    DAT_00d7d9f8 = 1;
    pcVar2 = _getenv("OPENSSL_ia32cap");
    if (pcVar2 == (char *)0x0) {
      uVar4 = FUN_00bb9180();
    }
    else {
      cVar1 = *pcVar2;
      iVar3 = FID_conflict__sscanf(pcVar2 + (cVar1 == '~'),"%I64i",&local_8);
      if (iVar3 == 0) {
        local_8 = _strtoul(pcVar2 + (cVar1 == '~'),(char **)0x0,0);
        local_4 = 0;
      }
      uVar4 = CONCAT44(local_4,local_8);
      if ((cVar1 == '~') != 0) {
        uVar4 = FUN_00bb9180();
        uVar4 = CONCAT44((uint)((ulonglong)uVar4 >> 0x20) & ~local_4,(uint)uVar4 & ~local_8);
      }
    }
    _DAT_00d7e07c = (undefined4)((ulonglong)uVar4 >> 0x20);
    DAT_00d7e078 = (uint)uVar4 | 0x400;
  }
  return;
}



// --- FUN_00bc1110 @ 00bc1110 (271 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00bc1110(void)

{
  HMODULE hModule;
  HWINSTA hObj;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStackY_2c;
  DWORD local_8;
  
  local_8 = 0xbc111d;
  if (DAT_00d7d9fc == (FARPROC)0x0) {
    hModule = GetModuleHandleA((LPCSTR)0x0);
    if (hModule != (HMODULE)0x0) {
      DAT_00d7d9fc = GetProcAddress(hModule,"_OPENSSL_isservice");
    }
    if (DAT_00d7d9fc == (FARPROC)0x0) {
      DAT_00d7d9fc = (FARPROC)0xffffffff;
      goto LAB_00bc1161;
    }
  }
  if (DAT_00d7d9fc != (FARPROC)0xffffffff) {
    uVar4 = (*DAT_00d7d9fc)();
    return uVar4;
  }
LAB_00bc1161:
  GetDesktopWindow();
  hObj = GetProcessWindowStation();
  if (hObj != (HWINSTA)0x0) {
    uStackY_2c = 0xbc1188;
    BVar1 = GetUserObjectInformationW(hObj,2,(PVOID)0x0,0,&local_8);
    if (((BVar1 == 0) && (DVar2 = GetLastError(), DVar2 == 0x7a)) && (local_8 < 0x201)) {
      uVar4 = local_8 + 1 & 0xfffffffe;
      local_8 = uVar4;
      iVar3 = -(uVar4 + 2);
      *(DWORD **)(&stack0xffffffe8 + iVar3) = &local_8;
      *(uint *)(&stack0xffffffe4 + iVar3) = uVar4;
      *(undefined1 **)(&stack0xffffffe0 + iVar3) = &stack0xffffffec + iVar3;
      *(undefined4 *)(&stack0xffffffdc + iVar3) = 2;
      *(HWINSTA *)(&stack0xffffffd8 + iVar3) = hObj;
      *(undefined4 *)((int)&uStackY_2c + iVar3) = 0xbc11c9;
      BVar1 = GetUserObjectInformationW
                        (*(HANDLE *)(&stack0xffffffd8 + iVar3),*(int *)(&stack0xffffffdc + iVar3),
                         *(PVOID *)(&stack0xffffffe0 + iVar3),*(DWORD *)(&stack0xffffffe4 + iVar3),
                         *(LPDWORD *)(&stack0xffffffe8 + iVar3));
      if (BVar1 != 0) {
        uVar4 = local_8 + 1;
        local_8 = uVar4 & 0xfffffffe;
        *(wchar_t **)(&stack0xffffffe8 + iVar3) = L"Service-0x";
        *(undefined1 **)(&stack0xffffffe4 + iVar3) = &stack0xffffffec + iVar3;
        *(undefined2 *)(&stack0xffffffec + (uVar4 & 0xfffffffe) + iVar3) = 0;
        *(undefined4 *)(&stack0xffffffe0 + iVar3) = 0xbc11ed;
        iVar3 = FUN_00a2e28a();
        return (uint)(iVar3 != 0);
      }
    }
  }
  return 0xffffffff;
}



// --- FUN_00bc1220 @ 00bc1220 (214 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc1220(char *param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int iVar3;
  va_list _ArgList;
  char *pcStack_104;
  char acStack_100 [252];
  uint uStack_4;
  
  uStack_4 = 0xbc122a;
  pvVar1 = GetStdHandle(0xfffffff4);
  if (pvVar1 != (HANDLE)0x0) {
    DVar2 = GetFileType(pvVar1);
    if (DVar2 != 0) {
      _ArgList = &stack0x00000008;
      iVar3 = FUN_004dd98b();
      FID_conflict__vfprintf((FILE *)(iVar3 + 0x40),param_1,_ArgList);
      return;
    }
  }
  __vsnprintf(acStack_100,0xff,param_1,&stack0x00000008);
  uStack_4 = uStack_4 & 0xffffff;
  iVar3 = FUN_00bc1110();
  if (0 < iVar3) {
    pvVar1 = RegisterEventSourceA((LPCSTR)0x0,"OPENSSL");
    pcStack_104 = acStack_100;
    ReportEventA(pvVar1,1,0,0,(PSID)0x0,1,0,&pcStack_104,(LPVOID)0x0);
    DeregisterEventSource(pvVar1);
    return;
  }
  MessageBoxA((HWND)0x0,acStack_100,"OpenSSL: FATAL",0x10);
  return;
}



// --- FUN_00bc1300 @ 00bc1300 (40 bytes) ---

void FUN_00bc1300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  
  FUN_00bc1220("%s(%d): OpenSSL internal error, assertion failed: %s\n",param_1,param_2,param_3);
  _raise(0x16);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00bc1330 @ 00bc1330 (14 bytes) ---

void FUN_00bc1330(undefined4 param_1)

{
  (*(code *)PTR_FUN_00d57624)(param_1);
  return;
}



// --- FUN_00bc1340 @ 00bc1340 (18 bytes) ---

void FUN_00bc1340(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00d5762c)(param_1,param_2);
  return;
}



// --- FUN_00bc1370 @ 00bc1370 (52 bytes) ---

void FUN_00bc1370(undefined4 param_1)

{
  if (DAT_00d7da08 != (code *)0x0) {
    (*DAT_00d7da08)(param_1,0);
  }
  (*(code *)PTR_FUN_00d57634)(param_1);
  if (DAT_00d7da08 != (code *)0x0) {
    (*DAT_00d7da08)(0,1);
  }
  return;
}



// --- FUN_00bc13b0 @ 00bc13b0 (52 bytes) ---

void FUN_00bc13b0(undefined4 param_1)

{
  if (DAT_00d7da08 != (code *)0x0) {
    (*DAT_00d7da08)(param_1,0);
  }
  (*(code *)PTR_FUN_00d57640)(param_1);
  if (DAT_00d7da08 != (code *)0x0) {
    (*DAT_00d7da08)(0,1);
  }
  return;
}



// --- FUN_00bc13f0 @ 00bc13f0 (106 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bc13f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 1) {
    return 0;
  }
  _DAT_00d5761c = 0;
  if (DAT_00d7da00 != (code *)0x0) {
    _DAT_00d57620 = 0;
    (*DAT_00d7da00)(0,param_1,param_2,param_3,0);
  }
  uVar1 = (*(code *)PTR_FUN_00d57628)(param_1,param_2,param_3);
  if (DAT_00d7da00 != (code *)0x0) {
    (*DAT_00d7da00)(uVar1,param_1,param_2,param_3,1);
  }
  return uVar1;
}



// --- FUN_00bc1460 @ 00bc1460 (125 bytes) ---

undefined4 FUN_00bc1460(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = FUN_00bc13f0(param_2,param_3,param_4);
    return uVar1;
  }
  if (param_2 < 1) {
    return 0;
  }
  if (DAT_00d7da04 != (code *)0x0) {
    (*DAT_00d7da04)(param_1,0,param_2,param_3,param_4,0);
  }
  uVar1 = (*(code *)PTR_FUN_00d57630)(param_1,param_2,param_3,param_4);
  if (DAT_00d7da04 != (code *)0x0) {
    (*DAT_00d7da04)(param_1,uVar1,param_2,param_3,param_4,1);
  }
  return uVar1;
}



// --- FUN_00bc14e0 @ 00bc14e0 (173 bytes) ---

void * FUN_00bc14e0(void *param_1,size_t param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00bc13f0(param_3,param_4,param_5);
    return pvVar1;
  }
  if (param_3 < 1) {
    return (void *)0x0;
  }
  if (param_3 < (int)param_2) {
    return (void *)0x0;
  }
  if (DAT_00d7da04 != (code *)0x0) {
    (*DAT_00d7da04)(param_1,0,param_3,param_4,param_5,0);
  }
  pvVar1 = (void *)(*(code *)PTR_FUN_00d57628)(param_3,param_4,param_5);
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,param_1,param_2);
    FUN_00bb9450(param_1,param_2);
    (*(code *)PTR_FUN_00d57634)(param_1);
  }
  if (DAT_00d7da04 != (code *)0x0) {
    (*DAT_00d7da04)(param_1,pvVar1,param_3,param_4,param_5,1);
  }
  return pvVar1;
}



// --- FUN_00bc1590 @ 00bc1590 (135 bytes) ---

byte FUN_00bc1590(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 1;
  if ((*param_3 != 0) && (param_3[1] != 0)) {
    if (param_3[7] == -1) {
      param_3[7] = 0;
    }
    else {
      iVar1 = FUN_00bc1890(param_3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (param_2 != 0) {
      iVar1 = FUN_00bbfe50(param_2,param_3[1]);
      bVar2 = -(iVar1 != 0) & 1;
    }
    iVar1 = FUN_00bc78c0(param_1,param_1,*param_3,param_3[3],param_4);
    return -(iVar1 != 0) & bVar2;
  }
  FUN_00bbf3d0(3,100,0x6b,0,0);
  return 0;
}



// --- FUN_00bc1620 @ 00bc1620 (448 bytes) ---

int * FUN_00bc1620(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int *_Dst;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  _Dst = param_1;
  if (param_1 == (int *)0x0) {
    _Dst = (int *)FUN_00bc13f0(0x2c,".\\crypto\\bn\\bn_blind.c",0x8f);
    if (_Dst == (int *)0x0) {
      FUN_00bbf3d0(3,0x66,0x41,0,0);
      return (int *)0x0;
    }
    _memset(_Dst,0,0x2c);
    iVar1 = FUN_00bbff20(param_3);
    _Dst[3] = iVar1;
    if (iVar1 == 0) goto LAB_00bc17ce;
    if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 4;
    }
    _Dst[7] = -1;
    FUN_00bc0dc0(_Dst + 5);
  }
  if (_Dst != (int *)0x0) {
    if (*_Dst == 0) {
      iVar1 = FUN_00bc0080();
      *_Dst = iVar1;
      if (iVar1 == 0) goto LAB_00bc17c6;
    }
    if (_Dst[1] == 0) {
      iVar1 = FUN_00bc0080();
      _Dst[1] = iVar1;
      if (iVar1 == 0) goto LAB_00bc17c6;
    }
    if (param_2 != 0) {
      if (_Dst[2] != 0) {
        FUN_00bbff60(_Dst[2]);
      }
      iVar1 = FUN_00bbff20(param_2);
      _Dst[2] = iVar1;
    }
    if (_Dst[2] != 0) {
      if (param_5 != 0) {
        _Dst[10] = param_5;
      }
      if (param_6 != 0) {
        _Dst[9] = param_6;
      }
      iVar2 = FUN_00bc75a0(*_Dst,_Dst[3]);
      iVar1 = 0x20;
      while (iVar2 != 0) {
        iVar2 = FUN_00bc5e00(_Dst[1],*_Dst,_Dst[3],param_4);
        if (iVar2 != 0) {
          if (((code *)_Dst[10] == (code *)0x0) || (_Dst[9] == 0)) {
            iVar1 = FUN_00bc7990(*_Dst,*_Dst,_Dst[2],_Dst[3],param_4);
          }
          else {
            iVar1 = (*(code *)_Dst[10])(*_Dst,*_Dst,_Dst[2],_Dst[3],param_4,_Dst[9]);
          }
          if (iVar1 != 0) {
            return _Dst;
          }
          break;
        }
        uVar3 = FUN_00bbf2b0();
        if ((uVar3 & 0xfff) != 0x6c) break;
        if (iVar1 == 0) {
          FUN_00bbf3d0(3,0x80,0x71,0,0);
          break;
        }
        FUN_00bbed80();
        iVar2 = FUN_00bc75a0(*_Dst,_Dst[3]);
        iVar1 = iVar1 + -1;
      }
    }
  }
LAB_00bc17c6:
  if (param_1 != (int *)0x0) {
    return _Dst;
  }
  if (_Dst == (int *)0x0) {
    return (int *)0x0;
  }
LAB_00bc17ce:
  FUN_00bc17e0(_Dst);
  return (int *)0x0;
}



// --- FUN_00bc17e0 @ 00bc17e0 (83 bytes) ---

void FUN_00bc17e0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00bbff60(*param_1);
    }
    if (param_1[1] != 0) {
      FUN_00bbff60(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_00bbff60(param_1[2]);
    }
    if (param_1[3] != 0) {
      FUN_00bbff60(param_1[3]);
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bc1840 @ 00bc1840 (61 bytes) ---

undefined4 FUN_00bc1840(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_2 = *(int *)(param_3 + 4), param_2 == 0)) {
    FUN_00bbf3d0(3,0x65,0x6b,0,0);
    return 0;
  }
  uVar1 = FUN_00bc78c0(param_1,param_1,param_2,*(undefined4 *)(param_3 + 0xc),param_4);
  return uVar1;
}



// --- FUN_00bc1880 @ 00bc1880 (8 bytes) ---

int FUN_00bc1880(int param_1)

{
  return param_1 + 0x14;
}



// --- FUN_00bc1890 @ 00bc1890 (167 bytes) ---

undefined4 FUN_00bc1890(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *param_1;
  if ((iVar1 == 0) || (param_1[1] == 0)) {
    FUN_00bbf3d0(3,0x67,0x6b,0,0);
    goto LAB_00bc1925;
  }
  if (param_1[7] == -1) {
    param_1[7] = 0;
  }
  param_1[7] = param_1[7] + 1;
  if (((param_1[7] == 0x20) && (param_1[2] != 0)) && ((*(byte *)(param_1 + 8) & 2) == 0)) {
    iVar1 = FUN_00bc1620(param_1,0,0,param_2,0,0);
LAB_00bc1908:
    if (iVar1 == 0) goto LAB_00bc1925;
  }
  else if ((*(byte *)(param_1 + 8) & 1) == 0) {
    iVar1 = FUN_00bc78c0(iVar1,iVar1,iVar1,param_1[3],param_2);
    if (iVar1 == 0) goto LAB_00bc1925;
    iVar1 = param_1[1];
    iVar1 = FUN_00bc78c0(iVar1,iVar1,iVar1,param_1[3],param_2);
    goto LAB_00bc1908;
  }
  uVar2 = 1;
LAB_00bc1925:
  if (param_1[7] == 0x20) {
    param_1[7] = 0;
  }
  return uVar2;
}



// --- FUN_00bc1940 @ 00bc1940 (638 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc1940(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_8;
  
  local_8 = -1;
  iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    FUN_00bbf3d0(4,0x68,0x69,0,0);
    return -1;
  }
  iVar1 = FUN_00bc02b0(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if ((iVar1 < 1) ||
     ((iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10)), 0xc00 < iVar1 &&
      (iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x14)), 0x40 < iVar1)))) {
    FUN_00bbf3d0(4,0x68,0x65,0,0);
    return -1;
  }
  iVar1 = FUN_00bc4af0();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_00bc4b70(iVar1);
  iVar2 = FUN_00bc4a90(iVar1);
  iVar3 = FUN_00bc4a90(iVar1);
  iVar4 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10));
  iVar8 = (int)((iVar4 + 7 >> 0x1f & 7U) + iVar4 + 7) >> 3;
  iVar4 = FUN_00bc13f0(iVar8,".\\crypto\\rsa\\rsa_eay.c",0xbc);
  if (((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) {
    uVar9 = 0x41;
  }
  else {
    switch(param_5) {
    case 1:
      iVar5 = FUN_00bc9700(iVar4,iVar8,param_2,param_1);
      break;
    case 2:
      iVar5 = FUN_00bc9f60(iVar4,iVar8,param_2,param_1);
      break;
    case 3:
      iVar5 = FUN_00bca100(iVar4,iVar8,param_2,param_1);
      break;
    case 4:
      iVar5 = FUN_00bc9ab0(iVar4,iVar8,param_2,param_1,0,0);
      break;
    default:
      uVar9 = 0x76;
      goto LAB_00bc1b83;
    }
    if ((iVar5 < 1) || (iVar5 = FUN_00bbfc10(iVar4,iVar8,iVar2), iVar5 == 0)) goto LAB_00bc1b8f;
    iVar5 = FUN_00bc02b0(iVar2,*(undefined4 *)(param_4 + 0x10));
    if (iVar5 < 0) {
      if ((((*(byte *)(param_4 + 0x3c) & 2) == 0) ||
          (iVar5 = FUN_00bc91d0(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1), iVar5 != 0)
          ) && (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                  (iVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                                   *(undefined4 *)(param_4 + 0x10),iVar1,
                                   *(undefined4 *)(param_4 + 0x40)), iVar2 != 0)) {
        iVar2 = FUN_00bc00d0(iVar3);
        iVar2 = FUN_00bbfd00(iVar3,(undefined1 *)
                                   ((iVar8 - ((int)(iVar2 + 7 + (iVar2 + 7 >> 0x1f & 7U)) >> 3)) +
                                   (int)param_3));
        uVar6 = iVar8 - iVar2;
        local_8 = iVar8;
        if (0 < (int)uVar6) {
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *param_3 = 0;
            param_3 = param_3 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)param_3 = 0;
            param_3 = (undefined4 *)((int)param_3 + 1);
          }
        }
      }
      goto LAB_00bc1b8f;
    }
    uVar9 = 0x84;
  }
LAB_00bc1b83:
  FUN_00bbf3d0(4,0x68,uVar9,0,0);
LAB_00bc1b8f:
  FUN_00bc4a20(iVar1);
  FUN_00bc4a60(iVar1);
  if (iVar4 != 0) {
    FUN_00bb9450(iVar4,iVar8);
    FUN_00bc1370(iVar4);
  }
  return local_8;
}



// --- FUN_00bc1f20 @ 00bc1f20 (661 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc1f20(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = -1;
  iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    FUN_00bbf3d0(4,0x67,0x69,0,0);
    return -1;
  }
  iVar1 = FUN_00bc02b0(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if ((iVar1 < 1) ||
     ((iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10)), 0xc00 < iVar1 &&
      (iVar1 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x14)), 0x40 < iVar1)))) {
    FUN_00bbf3d0(4,0x67,0x65,0,0);
    return -1;
  }
  iVar1 = FUN_00bc4af0();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_00bc4b70(iVar1);
  iVar2 = FUN_00bc4a90(iVar1);
  puVar3 = (undefined4 *)FUN_00bc4a90(iVar1);
  iVar4 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10));
  iVar7 = (int)((iVar4 + 7 >> 0x1f & 7U) + iVar4 + 7) >> 3;
  iVar4 = FUN_00bc13f0(iVar7,".\\crypto\\rsa\\rsa_eay.c",0x29d);
  if (((iVar2 == 0) || (puVar3 == (undefined4 *)0x0)) || (iVar4 == 0)) {
    FUN_00bbf3d0(4,0x67,0x41,0,0);
    goto LAB_00bc2125;
  }
  if (iVar7 < param_1) {
    FUN_00bbf3d0(4,0x67,0x6c,0,0);
    goto LAB_00bc2125;
  }
  iVar5 = FUN_00bbfc10(param_2,param_1,iVar2);
  if (iVar5 == 0) goto LAB_00bc2125;
  iVar5 = FUN_00bc02b0(iVar2,*(undefined4 *)(param_4 + 0x10));
  if (-1 < iVar5) {
    FUN_00bbf3d0(4,0x67,0x84,0,0);
    goto LAB_00bc2125;
  }
  if (((((*(byte *)(param_4 + 0x3c) & 2) == 0) ||
       (iVar8 = FUN_00bc91d0(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1), iVar8 != 0))
      && (iVar8 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            (puVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                             *(undefined4 *)(param_4 + 0x10),iVar1,*(undefined4 *)(param_4 + 0x40)),
         iVar8 != 0)) &&
     (((param_5 != 5 || (((byte)*(undefined4 *)*puVar3 & 0xf) == 0xc)) ||
      (iVar8 = FUN_00bc4e30(puVar3,*(undefined4 *)(param_4 + 0x10),puVar3), iVar8 != 0)))) {
    uVar6 = FUN_00bbfd00(puVar3,iVar4);
    if (param_5 == 1) {
      iVar8 = FUN_00bc97a0(param_3,iVar7,iVar4,uVar6,iVar7);
    }
    else if (param_5 == 3) {
      iVar8 = FUN_00bca150(param_3,iVar7,iVar4,uVar6,iVar7);
    }
    else {
      if (param_5 != 5) {
        FUN_00bbf3d0(4,0x67,0x76,0,0);
        goto LAB_00bc2122;
      }
      iVar8 = FUN_00bca260(param_3,iVar7,iVar4,uVar6,iVar7);
    }
    if (iVar8 < 0) {
      FUN_00bbf3d0(4,0x67,0x72,0,0);
    }
  }
  else {
LAB_00bc2122:
    iVar8 = -1;
  }
LAB_00bc2125:
  FUN_00bc4a20(iVar1);
  FUN_00bc4a60(iVar1);
  if (iVar4 != 0) {
    FUN_00bb9450(iVar4,iVar7);
    FUN_00bc1370(iVar4);
  }
  return iVar8;
}



// --- FUN_00bc21c0 @ 00bc21c0 (811 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc21c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0xbc21ca;
  iVar8 = -1;
  local_18 = (undefined4 *)0x0;
  local_1c = 0;
  local_20 = 0;
  iVar3 = FUN_00bc4af0();
  if (iVar3 == 0) {
    return -1;
  }
  FUN_00bc4b70(iVar3);
  iVar4 = FUN_00bc4a90(iVar3);
  iVar5 = FUN_00bc4a90(iVar3);
  iVar6 = FUN_00bc00d0(*(undefined4 *)(param_4 + 0x10));
  iVar9 = (int)((iVar6 + 7 >> 0x1f & 7U) + iVar6 + 7) >> 3;
  iVar6 = FUN_00bc13f0(iVar9,".\\crypto\\rsa\\rsa_eay.c",0x200);
  if (((iVar4 == 0) || (iVar5 == 0)) || (iVar6 == 0)) {
LAB_00bc24a0:
    uVar10 = 0x41;
  }
  else if (iVar9 < param_1) {
    uVar10 = 0x6c;
  }
  else {
    iVar7 = FUN_00bbfc10(param_2,param_1,iVar4);
    if (iVar7 == 0) goto LAB_00bc24b6;
    iVar7 = FUN_00bc02b0(iVar4,*(undefined4 *)(param_4 + 0x10));
    if (iVar7 < 0) {
      if ((*(byte *)(param_4 + 0x3c) & 0x80) == 0) {
        local_20 = FUN_00bc2ac0(param_4,&local_18,iVar3);
        if (local_20 == 0) {
          uVar10 = 0x44;
          goto LAB_00bc24a6;
        }
        if ((local_18 == (undefined4 *)0x0) && (local_1c = FUN_00bc4a90(iVar3), local_1c == 0))
        goto LAB_00bc24a0;
        iVar7 = FUN_00bc2a50(local_20,iVar4,local_1c,iVar3);
        if (iVar7 == 0) goto LAB_00bc24b6;
      }
      uVar1 = *(uint *)(param_4 + 0x3c);
      if (((uVar1 & 0x20) == 0) &&
         (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
          ((*(int *)(param_4 + 0x24) == 0 ||
           ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
        if ((uVar1 & 0x100) == 0) {
          puVar2 = *(undefined4 **)(param_4 + 0x18);
          local_18 = &local_14;
          local_14 = *puVar2;
          local_10 = puVar2[1];
          local_c = puVar2[2];
          local_8 = puVar2[3];
          local_4 = puVar2[4] & 0xfffffffe | local_4 & 1 | 6;
        }
        else {
          local_18 = *(undefined4 **)(param_4 + 0x18);
        }
        if (((uVar1 & 2) != 0) &&
           (iVar7 = FUN_00bc91d0(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar3), iVar7 == 0
           )) goto LAB_00bc24b6;
        iVar4 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                          (iVar5,iVar4,local_18,*(undefined4 *)(param_4 + 0x10),iVar3,
                           *(undefined4 *)(param_4 + 0x40));
      }
      else {
        iVar4 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(iVar5,iVar4,param_4,iVar3);
      }
      if ((iVar4 != 0) &&
         ((local_20 == 0 || (iVar4 = FUN_00bc1840(iVar5,local_1c,local_20,iVar3), iVar4 != 0)))) {
        uVar10 = FUN_00bbfd00(iVar5,iVar6);
        switch(param_5) {
        case 1:
          iVar8 = FUN_00bc9880(param_3,iVar9,iVar6,uVar10,iVar9);
          break;
        case 2:
          iVar8 = FUN_00bca010(param_3,iVar9,iVar6,uVar10,iVar9);
          break;
        case 3:
          iVar8 = FUN_00bca150(param_3,iVar9,iVar6,uVar10,iVar9);
          break;
        case 4:
          iVar8 = FUN_00bc9cd0(param_3,iVar9,iVar6,uVar10,iVar9,0,0);
          break;
        default:
          FUN_00bbf3d0(4,0x65,0x76,0,0);
          goto LAB_00bc24b6;
        }
        if (iVar8 < 0) {
          FUN_00bbf3d0(4,0x65,0x72,0,0);
        }
      }
      goto LAB_00bc24b6;
    }
    uVar10 = 0x84;
  }
LAB_00bc24a6:
  FUN_00bbf3d0(4,0x65,uVar10,0,0);
LAB_00bc24b6:
  FUN_00bc4a20(iVar3);
  FUN_00bc4a60(iVar3);
  if (iVar6 != 0) {
    FUN_00bb9450(iVar6,iVar9);
    FUN_00bc1370(iVar6);
  }
  return iVar8;
}



// --- FUN_00bc2500 @ 00bc2500 (1253 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc2500(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uStack_4 = 0xbc250a;
  local_7c = 0;
  FUN_00bc4b70(param_4);
  puVar2 = (undefined4 *)FUN_00bc4a90(param_4);
  uVar3 = FUN_00bc4a90(param_4);
  iVar4 = FUN_00bc4a90(param_4);
  if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
    FUN_00bbffa0(&local_50);
    puVar1 = *(undefined4 **)(param_3 + 0x1c);
    puVar6 = &local_50;
    local_50 = *puVar1;
    local_4c = puVar1[1];
    local_48 = puVar1[2];
    local_44 = puVar1[3];
    local_40 = puVar1[4] & 0xfffffffe | local_40 & 1 | 6;
    FUN_00bbffa0(&local_78);
    puVar1 = *(undefined4 **)(param_3 + 0x20);
    local_80 = &local_78;
    local_78 = *puVar1;
    local_74 = puVar1[1];
    local_70 = puVar1[2];
    local_6c = puVar1[3];
    local_68 = puVar1[4] & 0xfffffffe | local_68 & 1 | 6;
  }
  else {
    local_80 = *(undefined4 **)(param_3 + 0x20);
    puVar6 = *(undefined4 **)(param_3 + 0x1c);
  }
  if ((((*(byte *)(param_3 + 0x3c) & 4) == 0) ||
      ((iVar5 = FUN_00bc91d0(param_3 + 0x44,9,puVar6,param_4), iVar5 != 0 &&
       (iVar5 = FUN_00bc91d0(param_3 + 0x48,9,local_80,param_4), iVar5 != 0)))) &&
     (((*(byte *)(param_3 + 0x3c) & 2) == 0 ||
      (iVar5 = FUN_00bc91d0(param_3 + 0x40,9,*(undefined4 *)(param_3 + 0x10),param_4), iVar5 != 0)))
     ) {
    puVar6 = param_2;
    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
      local_64 = *param_2;
      local_60 = param_2[1];
      local_5c = param_2[2];
      local_58 = param_2[3];
      local_54 = param_2[4] & 0xfffffffe | local_54 & 1 | 6;
      puVar6 = &local_64;
    }
    iVar5 = FUN_00bc8a30(0,puVar2,puVar6,*(undefined4 *)(param_3 + 0x20),param_4);
    if (iVar5 != 0) {
      if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
        puVar1 = *(undefined4 **)(param_3 + 0x28);
        puVar6 = &local_3c;
        local_3c = *puVar1;
        local_38 = puVar1[1];
        local_34 = puVar1[2];
        local_30 = puVar1[3];
        local_2c = puVar1[4] & 0xfffffffe | local_2c & 1 | 6;
      }
      else {
        puVar6 = *(undefined4 **)(param_3 + 0x28);
      }
      iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                        (uVar3,puVar2,puVar6,*(undefined4 *)(param_3 + 0x20),param_4,
                         *(undefined4 *)(param_3 + 0x48));
      if (iVar5 != 0) {
        puVar6 = param_2;
        if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
          local_64 = *param_2;
          local_60 = param_2[1];
          local_5c = param_2[2];
          local_58 = param_2[3];
          local_54 = param_2[4] & 0xfffffffe | local_54 & 1 | 6;
          puVar6 = &local_64;
        }
        iVar5 = FUN_00bc8a30(0,puVar2,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4);
        if (iVar5 != 0) {
          if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
            puVar1 = *(undefined4 **)(param_3 + 0x24);
            puVar6 = &uStack_28;
            uStack_28 = *puVar1;
            uStack_24 = puVar1[1];
            uStack_20 = puVar1[2];
            uStack_1c = puVar1[3];
            uStack_18 = puVar1[4] & 0xfffffffe | uStack_18 & 1 | 6;
          }
          else {
            puVar6 = *(undefined4 **)(param_3 + 0x24);
          }
          iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                            (param_1,puVar2,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4,
                             *(undefined4 *)(param_3 + 0x44));
          if ((((iVar5 != 0) && (iVar5 = FUN_00bc4e30(param_1,param_1,uVar3), iVar5 != 0)) &&
              ((*(int *)(param_1 + 0xc) == 0 ||
               (iVar5 = FUN_00bc4da0(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar5 != 0)))
              ) && (iVar5 = FUN_00bc5140(puVar2,param_1,*(undefined4 *)(param_3 + 0x2c),param_4),
                   iVar5 != 0)) {
            puVar6 = puVar2;
            if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
              uStack_14 = *puVar2;
              uStack_10 = puVar2[1];
              uStack_c = puVar2[2];
              uStack_8 = puVar2[3];
              uStack_4 = puVar2[4] & 0xfffffffe | uStack_4 & 1 | 6;
              puVar6 = &uStack_14;
            }
            iVar5 = FUN_00bc8a30(0,param_1,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4);
            if ((iVar5 != 0) &&
               ((((*(int *)(param_1 + 0xc) == 0 ||
                  (iVar5 = FUN_00bc4da0(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar5 != 0
                  )) && (iVar5 = FUN_00bc5140(puVar2,param_1,*(undefined4 *)(param_3 + 0x20),param_4
                                             ), iVar5 != 0)) &&
                (iVar5 = FUN_00bc4da0(param_1,puVar2,uVar3), iVar5 != 0)))) {
              if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
                iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                  (iVar4,param_1,*(int *)(param_3 + 0x14),*(int *)(param_3 + 0x10),
                                   param_4,*(undefined4 *)(param_3 + 0x40));
                if ((iVar5 == 0) ||
                   (((iVar5 = FUN_00bc4e30(iVar4,iVar4,param_2), iVar5 == 0 ||
                     (iVar5 = FUN_00bc8a30(0,iVar4,iVar4,*(undefined4 *)(param_3 + 0x10),param_4),
                     iVar5 == 0)) ||
                    ((*(int *)(iVar4 + 0xc) != 0 &&
                     (iVar5 = FUN_00bc4da0(iVar4,iVar4,*(undefined4 *)(param_3 + 0x10)), iVar5 == 0)
                     ))))) goto LAB_00bc29cd;
                if (*(int *)(iVar4 + 4) != 0) {
                  if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                    puVar6 = *(undefined4 **)(param_3 + 0x18);
                    puVar2 = &local_78;
                    local_78 = *puVar6;
                    local_74 = puVar6[1];
                    local_70 = puVar6[2];
                    local_6c = puVar6[3];
                    local_68 = puVar6[4] & 0xfffffffe | local_68 & 1 | 6;
                  }
                  else {
                    puVar2 = *(undefined4 **)(param_3 + 0x18);
                  }
                  iVar4 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                    (param_1,param_2,puVar2,*(undefined4 *)(param_3 + 0x10),param_4,
                                     *(undefined4 *)(param_3 + 0x40));
                  if (iVar4 == 0) goto LAB_00bc29cd;
                }
              }
              local_7c = 1;
            }
          }
        }
      }
    }
  }
LAB_00bc29cd:
  FUN_00bc4a20(param_4);
  return local_7c;
}



// --- FUN_00bc2a00 @ 00bc2a00 (60 bytes) ---

undefined4 FUN_00bc2a00(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00bc8f40(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00bc8f40(*(int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_00bc8f40(*(int *)(param_1 + 0x48));
  }
  return 1;
}



