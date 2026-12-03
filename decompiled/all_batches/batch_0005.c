// === GrandFantasia.exe FULL DECOMPILE batch_0005.c (funcs 161..200 / 52225) ===

// --- FUN_004047a0 @ 004047a0 (37 bytes) ---

void FUN_004047a0(undefined4 param_1)

{
  FUN_0040aac0(10,"SetPreMmapHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_004047d0 @ 004047d0 (37 bytes) ---

void FUN_004047d0(undefined4 param_1)

{
  FUN_0040aac0(10,"SetMmapHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_00404800 @ 00404800 (37 bytes) ---

void FUN_00404800(undefined4 param_1)

{
  FUN_0040aac0(10,"SetMunmapHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_00404830 @ 00404830 (37 bytes) ---

void FUN_00404830(undefined4 param_1)

{
  FUN_0040aac0(10,"SetMremapHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_00404860 @ 00404860 (37 bytes) ---

void FUN_00404860(undefined4 param_1)

{
  FUN_0040aac0(10,"SetPreSbrkHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_00404890 @ 00404890 (37 bytes) ---

void FUN_00404890(undefined4 param_1)

{
  FUN_0040aac0(10,"SetSbrkHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_004048c0 @ 004048c0 (108 bytes) ---

void FUN_004048c0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d380c4) {
    do {
      if (iVar3 < 1) break;
      if ((&PTR_FUN_00d380c8)[iVar2] != (undefined *)0x0) {
        *piVar1 = (int)(&PTR_FUN_00d380c8)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d380c4);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404930 @ 00404930 (104 bytes) ---

void FUN_00404930(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d5e320) {
    do {
      if (iVar3 < 1) break;
      if ((&DAT_00d5e324)[iVar2] != 0) {
        *piVar1 = (&DAT_00d5e324)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e320);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_004049a0 @ 004049a0 (124 bytes) ---

void FUN_004049a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d380e8) {
    do {
      if (iVar3 < 1) break;
      if ((&PTR_FUN_00d380ec)[iVar2] != (undefined *)0x0) {
        *piVar1 = (int)(&PTR_FUN_00d380ec)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d380e8);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404a20 @ 00404a20 (128 bytes) ---

void FUN_00404a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d5e344) {
    do {
      if (iVar3 < 1) break;
      if ((&DAT_00d5e348)[iVar2] != 0) {
        *piVar1 = (&DAT_00d5e348)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e344);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404aa0 @ 00404aa0 (128 bytes) ---

undefined4
FUN_00404aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  code **ppcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  ppcVar1 = local_20;
  if (0 < DAT_00d5e3d4) {
    do {
      if (iVar3 < 1) break;
      if ((code *)(&DAT_00d5e3d8)[iVar2] != (code *)0x0) {
        *ppcVar1 = (code *)(&DAT_00d5e3d8)[iVar2];
        ppcVar1 = ppcVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e3d4);
    if (0 < iVar4) {
      iVar2 = (*local_20[0])(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00404b20 @ 00404b20 (108 bytes) ---

void FUN_00404b20(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d5e368) {
    do {
      if (iVar3 < 1) break;
      if ((&DAT_00d5e36c)[iVar2] != 0) {
        *piVar1 = (&DAT_00d5e36c)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e368);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404b90 @ 00404b90 (112 bytes) ---

undefined4 FUN_00404b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code **ppcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  ppcVar1 = local_20;
  if (0 < DAT_00d5e3f8) {
    do {
      if (iVar3 < 1) break;
      if ((code *)(&DAT_00d5e3fc)[iVar2] != (code *)0x0) {
        *ppcVar1 = (code *)(&DAT_00d5e3fc)[iVar2];
        ppcVar1 = ppcVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e3f8);
    if (0 < iVar4) {
      iVar2 = (*local_20[0])(param_1,param_2,param_3);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00404c00 @ 00404c00 (124 bytes) ---

void FUN_00404c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d5e38c) {
    do {
      if (iVar3 < 1) break;
      if ((&DAT_00d5e390)[iVar2] != 0) {
        *piVar1 = (&DAT_00d5e390)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e38c);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404c80 @ 00404c80 (104 bytes) ---

void FUN_00404c80(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d3810c) {
    do {
      if (iVar3 < 1) break;
      if ((&PTR_FUN_00d38110)[iVar2] != (undefined *)0x0) {
        *piVar1 = (int)(&PTR_FUN_00d38110)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d3810c);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404cf0 @ 00404cf0 (108 bytes) ---

void FUN_00404cf0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20 [7];
  
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 7;
  piVar1 = local_20;
  if (0 < DAT_00d5e3b0) {
    do {
      if (iVar3 < 1) break;
      if ((&DAT_00d5e3b4)[iVar2] != 0) {
        *piVar1 = (&DAT_00d5e3b4)[iVar2];
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00d5e3b0);
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      (*(code *)local_20[iVar2])(param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// --- FUN_00404d60 @ 00404d60 (38 bytes) ---

void FUN_00404d60(void)

{
  FUN_0040a870(&DAT_00d5e31c,&LAB_00404df0);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0();
    return;
  }
  return;
}



// --- FUN_00404d90 @ 00404d90 (38 bytes) ---

void FUN_00404d90(void)

{
  FUN_0040a870(&DAT_00d5e31c,&LAB_00404df0);
  if (DAT_00d380e8 != 0) {
    FUN_004049a0();
    return;
  }
  return;
}



// --- FUN_00404dc0 @ 00404dc0 (48 bytes) ---

void FUN_00404dc0(int param_1)

{
  FUN_0040a870(&DAT_00d5e31c,&LAB_00404df0);
  if ((DAT_00d3810c != 0) && (param_1 != 0)) {
    FUN_00404c80(param_1);
  }
  return;
}



// --- FUN_00404eb0 @ 00404eb0 (126 bytes) ---

LPVOID FUN_00404eb0(int param_1,SIZE_T param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  LPVOID pvVar2;
  LPVOID local_8;
  
  if (DAT_00d5e3d4 != 0) {
    cVar1 = FUN_00404aa0(param_1,param_2,param_3,param_4,param_5,param_6,&local_8);
    if (cVar1 != '\0') {
      return local_8;
    }
  }
  if ((((param_1 == 0) && (param_5 == -1)) && (param_6 == 0)) &&
     ((param_3 == 4 && (param_4 == 0x3000)))) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,param_2,0x3000,4);
    return pvVar2;
  }
  return (LPVOID)0x0;
}



// --- FUN_00404f30 @ 00404f30 (74 bytes) ---

int FUN_00404f30(LPVOID param_1,undefined4 param_2)

{
  char cVar1;
  BOOL BVar2;
  int local_8;
  
  if (DAT_00d5e3d4 != 0) {
    cVar1 = FUN_00404b90(param_1,param_2,&local_8);
    if (cVar1 != '\0') {
      return local_8;
    }
  }
  BVar2 = VirtualFree(param_1,0,0x8000);
  return (BVar2 != 0) - 1;
}



// --- FUN_00404f80 @ 00404f80 (233 bytes) ---

undefined4 __thiscall FUN_00404f80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedce8;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    LOCK();
    iVar1 = DAT_00d5e420;
    if (DAT_00d5e420 == 0) {
      DAT_00d5e420 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    ExceptionList = &local_10;
    if (iVar1 != 0) {
      ExceptionList = &local_10;
      FUN_004018e0();
    }
    iVar1 = DAT_00d5e420;
    iVar2 = 0;
    piVar3 = param_1 + 1;
    do {
      if (*piVar3 == 0) break;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 7);
    if (iVar2 != 7) {
      iVar1 = *param_1;
      param_1[iVar2 + 1] = param_2;
      if (iVar1 <= iVar2) {
        *param_1 = iVar2 + 1;
      }
      iVar1 = DAT_00d5e420;
      local_8 = 0xffffffff;
      LOCK();
      DAT_00d5e420 = 0;
      UNLOCK();
      if (iVar1 != 1) {
        FUN_00401890(iVar1,iVar1 >> 0x1f);
      }
      ExceptionList = local_10;
      return 1;
    }
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d5e420 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar1 >> 0x1f);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00405070 @ 00405070 (119 bytes) ---

int __thiscall FUN_00405070(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  LOCK();
  iVar1 = DAT_00d5e420;
  if (DAT_00d5e420 == 0) {
    DAT_00d5e420 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  iVar1 = param_1[8];
  param_1[8] = param_2;
  if (param_2 == 0) {
    for (iVar2 = *param_1; (0 < iVar2 && (param_1[iVar2] == 0)); iVar2 = iVar2 + -1) {
    }
    *param_1 = iVar2;
  }
  else {
    *param_1 = 8;
  }
  iVar2 = DAT_00d5e420;
  LOCK();
  DAT_00d5e420 = 0;
  UNLOCK();
  if (iVar2 != 1) {
    FUN_00401890(iVar2,iVar2 >> 0x1f);
  }
  return iVar1;
}



// --- FUN_004050f0 @ 004050f0 (250 bytes) ---

undefined4 __thiscall FUN_004050f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedce8;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    LOCK();
    iVar3 = DAT_00d5e420;
    if (DAT_00d5e420 == 0) {
      DAT_00d5e420 = 1;
      iVar3 = 0;
    }
    UNLOCK();
    ExceptionList = &local_10;
    if (iVar3 != 0) {
      ExceptionList = &local_10;
      FUN_004018e0();
    }
    iVar1 = DAT_00d5e420;
    iVar3 = *param_1;
    iVar2 = 0;
    if (0 < iVar3) {
      piVar4 = param_1 + 1;
      do {
        if (param_2 == *piVar4) break;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar2 < iVar3);
    }
    if (iVar2 != iVar3) {
      param_1[iVar2 + 1] = 0;
      for (iVar3 = *param_1; (0 < iVar3 && (param_1[iVar3] == 0)); iVar3 = iVar3 + -1) {
      }
      *param_1 = iVar3;
      iVar3 = DAT_00d5e420;
      local_8 = 0xffffffff;
      LOCK();
      DAT_00d5e420 = 0;
      UNLOCK();
      if (iVar3 != 1) {
        FUN_00401890(iVar3,iVar3 >> 0x1f);
      }
      ExceptionList = local_10;
      return 1;
    }
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d5e420 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar1 >> 0x1f);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_004051f0 @ 004051f0 (56 bytes) ---

void __thiscall FUN_004051f0(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0040acd0(*param_2 << 0xd,param_2[1] << 0xd);
  iVar3 = param_2[1];
  puVar1 = (uint *)(param_1 + 0x218d0);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + iVar3 * 0x2000;
  *(int *)(param_1 + 0x218d4) = *(int *)(param_1 + 0x218d4) + (uint)CARRY4(uVar2,iVar3 * 0x2000);
  return;
}



// --- FUN_00405230 @ 00405230 (60 bytes) ---

void __thiscall FUN_00405230(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = FUN_0040ac60(*param_2 << 0xd,param_2[1] << 0xd);
  if (cVar4 != '\0') {
    iVar3 = param_2[1];
    puVar1 = (uint *)(param_1 + 0x218d0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + iVar3 * -0x2000;
    *(int *)(param_1 + 0x218d4) =
         *(int *)(param_1 + 0x218d4) - (uint)(uVar2 < (uint)(iVar3 * 0x2000));
  }
  return;
}



// --- FUN_00405270 @ 00405270 (55 bytes) ---

bool __thiscall FUN_00405270(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 0x218e4) != '\0') {
    return (*(byte *)(param_3 + 0x17) & 3) != 0;
  }
  return ((*(byte *)(param_2 + 0x17) ^ *(byte *)(param_3 + 0x17)) & 3) == 0;
}



// --- FUN_004052b0 @ 004052b0 (113 bytes) ---

void __thiscall FUN_004052b0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < 0x80) {
    iVar4 = uVar3 * 0x30 + 0x200b4 + param_1;
  }
  else {
    iVar4 = param_1 + 0x20084;
  }
  uVar3 = uVar3 * 0x2000;
  if ((*(byte *)(param_2 + 0x17) & 3) == 1) {
    puVar1 = (uint *)(param_1 + 0x218c0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(param_1 + 0x218c4) = *(int *)(param_1 + 0x218c4) + (uint)CARRY4(uVar2,uVar3);
    FUN_00406730(iVar4,param_2);
    return;
  }
  puVar1 = (uint *)(param_1 + 0x218c8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(param_1 + 0x218cc) = *(int *)(param_1 + 0x218cc) + (uint)CARRY4(uVar2,uVar3);
  FUN_00406730(iVar4 + 0x18,param_2);
  return;
}



// --- FUN_00405330 @ 00405330 (78 bytes) ---

void __thiscall FUN_00405330(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 4);
  if ((*(byte *)(param_2 + 0x17) & 3) == 1) {
    puVar1 = (uint *)(param_1 + 0x218c0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + iVar3 * -0x2000;
    *(int *)(param_1 + 0x218c4) =
         *(int *)(param_1 + 0x218c4) - (uint)(uVar2 < (uint)(iVar3 * 0x2000));
    FUN_004066e0(param_2);
    return;
  }
  puVar1 = (uint *)(param_1 + 0x218c8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + iVar3 * -0x2000;
  *(int *)(param_1 + 0x218cc) = *(int *)(param_1 + 0x218cc) - (uint)(uVar2 < (uint)(iVar3 * 0x2000))
  ;
  FUN_004066e0(param_2);
  return;
}



// --- FUN_00405380 @ 00405380 (79 bytes) ---

void __thiscall FUN_00405380(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  param_1 = param_1 + 0x200cc;
  do {
    iVar1 = FUN_00406710(param_1 + -0x18);
    *(int *)(param_2 + uVar2 * 8) = iVar1;
    *(int *)(param_2 + 4 + uVar2 * 8) = iVar1 >> 0x1f;
    iVar1 = FUN_00406710(param_1);
    *(int *)(param_2 + 0x400 + uVar2 * 8) = iVar1;
    *(int *)(param_2 + 0x404 + uVar2 * 8) = iVar1 >> 0x1f;
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0x30;
  } while (uVar2 < 0x80);
  return;
}



// --- FUN_004053d0 @ 004053d0 (115 bytes) ---

void __thiscall FUN_004053d0(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  for (iVar3 = *(int *)(param_1 + 0x2008c); iVar3 != param_1 + 0x20084; iVar3 = *(int *)(iVar3 + 8))
  {
    uVar4 = *(uint *)(iVar3 + 4);
    puVar1 = param_2 + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    param_2[3] = param_2[3] + (uint)CARRY4(uVar2,uVar4);
    uVar2 = *param_2;
    *param_2 = *param_2 + 1;
    param_2[1] = param_2[1] + (uint)(0xfffffffe < uVar2);
  }
  for (iVar3 = *(int *)(param_1 + 0x200a4); iVar3 != param_1 + 0x2009c; iVar3 = *(int *)(iVar3 + 8))
  {
    uVar4 = *(uint *)(iVar3 + 4);
    puVar1 = param_2 + 4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    param_2[5] = param_2[5] + (uint)CARRY4(uVar2,uVar4);
    uVar2 = *param_2;
    *param_2 = *param_2 + 1;
    param_2[1] = param_2[1] + (uint)(0xfffffffe < uVar2);
  }
  return;
}



// --- FUN_00405460 @ 00405460 (116 bytes) ---

void __thiscall FUN_00405460(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_00406750(*param_2 + param_3,param_2[1] - param_3);
  *(uint **)(*(int *)(param_1 + (*puVar2 >> 0xe) * 4) + (*puVar2 & 0x3fff) * 4) = puVar2;
  if (1 < puVar2[1]) {
    uVar1 = (*puVar2 - 1) + puVar2[1];
    *(uint **)(*(int *)(param_1 + (uVar1 >> 0xe) * 4) + (uVar1 & 0x3fff) * 4) = puVar2;
  }
  uVar1 = *param_2 + -1 + param_3;
  *(int **)(*(int *)(param_1 + (uVar1 >> 0xe) * 4) + (uVar1 & 0x3fff) * 4) = param_2;
  param_2[1] = param_3;
  return;
}



// --- FUN_004054e0 @ 004054e0 (264 bytes) ---

int * __thiscall FUN_004054e0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = *(byte *)((int)param_2 + 0x17) & 3;
  if (uVar3 == 1) {
    iVar2 = param_2[1];
    puVar4 = (uint *)(param_1 + 0x218c0);
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + iVar2 * -0x2000;
    *(int *)(param_1 + 0x218c4) =
         *(int *)(param_1 + 0x218c4) - (uint)(uVar1 < (uint)(iVar2 * 0x2000));
  }
  else {
    iVar2 = param_2[1];
    puVar4 = (uint *)(param_1 + 0x218c8);
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + iVar2 * -0x2000;
    *(int *)(param_1 + 0x218cc) =
         *(int *)(param_1 + 0x218cc) - (uint)(uVar1 < (uint)(iVar2 * 0x2000));
  }
  FUN_004066e0(param_2);
  param_2[5] = param_2[5] & 0xfcffffff;
  if (0 < param_2[1] - param_3) {
    puVar4 = (uint *)FUN_00406750(*param_2 + param_3,param_2[1] - param_3);
    puVar4[5] = puVar4[5] ^ (uVar3 << 0x18 ^ puVar4[5]) & 0x3000000;
    *(uint **)(*(int *)(param_1 + (*puVar4 >> 0xe) * 4) + (*puVar4 & 0x3fff) * 4) = puVar4;
    if (1 < puVar4[1]) {
      uVar1 = (*puVar4 - 1) + puVar4[1];
      *(uint **)(*(int *)(param_1 + (uVar1 >> 0xe) * 4) + (uVar1 & 0x3fff) * 4) = puVar4;
    }
    FUN_004052b0(puVar4);
    uVar1 = *param_2 + -1 + param_3;
    param_2[1] = param_3;
    *(int **)(*(int *)(param_1 + (uVar1 >> 0xe) * 4) + (uVar1 & 0x3fff) * 4) = param_2;
  }
  if (uVar3 == 2) {
    FUN_0040acd0(*param_2 << 0xd,param_2[1] << 0xd);
    iVar2 = param_2[1];
    puVar4 = (uint *)(param_1 + 0x218d0);
    uVar3 = *puVar4;
    *puVar4 = *puVar4 + iVar2 * 0x2000;
    *(int *)(param_1 + 0x218d4) = *(int *)(param_1 + 0x218d4) + (uint)CARRY4(uVar3,iVar2 * 0x2000);
  }
  return param_2;
}



// --- FUN_004055f0 @ 004055f0 (456 bytes) ---

void __thiscall FUN_004055f0(int param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_14;
  uint local_10;
  
  uVar7 = param_2[1];
  uVar3 = *param_2;
  uVar8 = uVar3 - 1;
  local_14 = 0;
  if ((((uVar8 & 0xfff80000) == 0) && (iVar4 = *(int *)(param_1 + (uVar8 >> 0xe) * 4), iVar4 != 0))
     && (iVar4 = *(int *)(iVar4 + (uVar8 & 0x3fff) * 4), iVar4 != 0)) {
    bVar2 = *(byte *)(iVar4 + 0x17);
    if (*(char *)(param_1 + 0x218e4) == '\0') {
      bVar9 = (*(byte *)((int)param_2 + 0x17) & 3) == (bVar2 & 3);
    }
    else {
      bVar9 = (bVar2 & 3) != 0;
    }
    if (bVar9) {
      iVar5 = *(int *)(iVar4 + 4);
      if ((*(char *)(param_1 + 0x218e4) != '\0') && ((bVar2 & 3) == 2)) {
        local_14 = iVar5 << 0xd;
      }
      FUN_00405330(iVar4);
      FUN_00406780(iVar4);
      *param_2 = *param_2 - iVar5;
      param_2[1] = param_2[1] + iVar5;
      *(uint **)(*(int *)(param_1 + (*param_2 >> 0xe) * 4) + (*param_2 & 0x3fff) * 4) = param_2;
    }
  }
  local_10 = 0;
  uVar7 = uVar7 + uVar3;
  if ((((uVar7 & 0xfff80000) == 0) && (iVar4 = *(int *)(param_1 + (uVar7 >> 0xe) * 4), iVar4 != 0))
     && (iVar4 = *(int *)(iVar4 + (uVar7 & 0x3fff) * 4), iVar4 != 0)) {
    bVar2 = *(byte *)(iVar4 + 0x17);
    if (*(char *)(param_1 + 0x218e4) == '\0') {
      bVar9 = (*(byte *)((int)param_2 + 0x17) & 3) == (bVar2 & 3);
    }
    else {
      bVar9 = (bVar2 & 3) != 0;
    }
    if (bVar9) {
      iVar5 = *(int *)(iVar4 + 4);
      if ((*(char *)(param_1 + 0x218e4) != '\0') && ((bVar2 & 3) == 2)) {
        uVar8 = iVar5 * 0x2000;
        bVar9 = CARRY4(local_14,uVar8);
        local_14 = local_14 + uVar8;
        local_10 = (uint)bVar9;
      }
      FUN_00405330(iVar4);
      FUN_00406780(iVar4);
      param_2[1] = param_2[1] + iVar5;
      uVar8 = (param_2[1] - 1) + *param_2;
      *(uint **)(*(int *)(param_1 + (uVar8 >> 0xe) * 4) + (uVar8 & 0x3fff) * 4) = param_2;
    }
  }
  if (*(char *)(param_1 + 0x218e4) != '\0') {
    cVar6 = FUN_0040ac60(*param_2 << 0xd,param_2[1] << 0xd);
    if (cVar6 != '\0') {
      uVar7 = param_2[1];
      puVar1 = (uint *)(param_1 + 0x218d0);
      uVar8 = *puVar1;
      *puVar1 = *puVar1 + uVar7 * -0x2000;
      *(int *)(param_1 + 0x218d4) = *(int *)(param_1 + 0x218d4) - (uint)(uVar8 < uVar7 * 0x2000);
      param_2[5] = param_2[5] & 0xfeffffff | 0x2000000;
      puVar1 = (uint *)(param_1 + 0x218d0);
      uVar8 = *puVar1;
      *puVar1 = *puVar1 + local_14;
      *(int *)(param_1 + 0x218d4) =
           *(int *)(param_1 + 0x218d4) + local_10 + (uint)CARRY4(uVar8,local_14);
    }
  }
  FUN_004052b0(param_2);
  return;
}



// --- FUN_004057c0 @ 004057c0 (112 bytes) ---

int __thiscall FUN_004057c0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  
  piVar3 = *(int **)(param_2 + 0xc);
  cVar5 = FUN_0040ac60(*piVar3 << 0xd,piVar3[1] << 0xd);
  if (cVar5 != '\0') {
    iVar4 = piVar3[1];
    puVar1 = (uint *)(param_1 + 0x218d0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + iVar4 * -0x2000;
    *(int *)(param_1 + 0x218d4) =
         *(int *)(param_1 + 0x218d4) - (uint)(uVar2 < (uint)(iVar4 * 0x2000));
    FUN_00405330(piVar3);
    iVar4 = piVar3[1];
    piVar3[5] = piVar3[5] & 0xfeffffffU | 0x2000000;
    FUN_004055f0(piVar3);
    return iVar4;
  }
  return 0;
}



// --- FUN_00405830 @ 00405830 (150 bytes) ---

uint __thiscall FUN_00405830(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_2 != 0) {
    while ((*(int *)(param_1 + 0x218c4) != 0 || (*(int *)(param_1 + 0x218c0) != 0))) {
      uVar3 = 0;
      do {
        if (param_2 <= uVar2) {
          return uVar2;
        }
        if (0x80 < *(uint *)(param_1 + 0x218e0)) {
          *(undefined4 *)(param_1 + 0x218e0) = 0;
        }
        if (*(int *)(param_1 + 0x218e0) == 0x80) {
          iVar1 = param_1 + 0x20084;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x218e0) * 0x30 + 0x200b4 + param_1;
        }
        if (*(int *)(iVar1 + 8) != iVar1) {
          iVar1 = FUN_004057c0(iVar1);
          if (iVar1 == 0) {
            return uVar2;
          }
          uVar2 = uVar2 + iVar1;
        }
        *(int *)(param_1 + 0x218e0) = *(int *)(param_1 + 0x218e0) + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x81);
      if (param_2 <= uVar2) {
        return uVar2;
      }
    }
  }
  return uVar2;
}



// --- FUN_004058d0 @ 004058d0 (135 bytes) ---

bool __thiscall FUN_004058d0(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  __allmul(DAT_00d5e438,DAT_00d5e43c,0x100000,0);
  uVar1 = __allshr();
  if (uVar1 == 0) {
    return true;
  }
  iVar3 = (DAT_00d6eeec >> 0xd) -
          (*(uint *)(param_1 + 0x218c8) >> 0xd | *(int *)(param_1 + 0x218cc) << 0x13);
  if ((uVar1 < (uint)(iVar3 + param_2)) && (param_3 != '\0')) {
    iVar2 = FUN_00405830((iVar3 - uVar1) + param_2);
    iVar3 = iVar3 - iVar2;
  }
  return (uint)(iVar3 + param_2) <= uVar1;
}



// --- FUN_00405960 @ 00405960 (71 bytes) ---

void __thiscall FUN_00405960(int param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_2 + 0x16) = param_3;
  uVar1 = 1;
  if (1 < param_2[1] - 1U) {
    do {
      *(int **)(*(int *)(param_1 + (*param_2 + uVar1 >> 0xe) * 4) + (*param_2 + uVar1 & 0x3fff) * 4)
           = param_2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2[1] - 1U);
  }
  return;
}



// --- FUN_004059b0 @ 004059b0 (191 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004059b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  byte bVar5;
  
  piVar4 = (int *)FUN_00406470(param_1);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  *param_2 = *piVar4 << 0xd;
  iVar1 = piVar4[1];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[1] = iVar1 << 0xd;
  bVar5 = *(byte *)((int)piVar4 + 0x17) & 3;
  if ((*(byte *)((int)piVar4 + 0x17) & 3) == 0) {
    param_2[2] = 0;
    param_2[4] = 0;
    param_2[5] = 0x3ff00000;
    if (*(char *)((int)piVar4 + 0x16) != '\0') {
      dVar2 = (double)(int)(&DAT_00d60e44)[*(byte *)((int)piVar4 + 0x16)];
      if ((int)(&DAT_00d60e44)[*(byte *)((int)piVar4 + 0x16)] < 0) {
        dVar2 = dVar2 + _DAT_00c45500;
      }
      dVar3 = (double)param_2[1];
      if (param_2[1] < 0) {
        dVar3 = dVar3 + _DAT_00c45500;
      }
      *(double *)(param_2 + 4) = ((double)*(ushort *)(piVar4 + 5) * dVar2) / dVar3;
    }
    return 1;
  }
  if (bVar5 == 1) {
    param_2[2] = 1;
    return 1;
  }
  if (bVar5 != 2) {
    param_2[2] = 3;
    return 1;
  }
  param_2[2] = 2;
  return 1;
}



// --- FUN_00405a70 @ 00405a70 (780 bytes) ---

undefined4 __thiscall FUN_00405a70(int param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  for (puVar1 = (uint *)param_2[2]; puVar1 != param_2; puVar1 = (uint *)puVar1[2]) {
    if ((*(byte *)((int)puVar1 + 0x17) & 3) != param_5) {
      FUN_00403100(1,"tcmalloc\\page_heap.cc",0x29e,0);
    }
    if (puVar1[1] < param_3) {
      FUN_00403100(1,"tcmalloc\\page_heap.cc",0x29f,0);
    }
    if (param_4 < puVar1[1]) {
      FUN_00403100(1,"tcmalloc\\page_heap.cc",0x2a0,0);
    }
    uVar2 = *puVar1;
    if (((uVar2 & 0xfff80000) == 0) && (iVar3 = *(int *)(param_1 + (uVar2 >> 0xe) * 4), iVar3 != 0))
    {
      puVar4 = *(uint **)(iVar3 + (uVar2 & 0x3fff) * 4);
    }
    else {
      puVar4 = (uint *)0x0;
    }
    if (puVar4 != puVar1) {
      FUN_00403100(1,"tcmalloc\\page_heap.cc",0x2a1,0);
    }
    uVar2 = (*puVar1 - 1) + puVar1[1];
    if (((uVar2 & 0xfff80000) == 0) && (iVar3 = *(int *)(param_1 + (uVar2 >> 0xe) * 4), iVar3 != 0))
    {
      puVar4 = *(uint **)(iVar3 + (uVar2 & 0x3fff) * 4);
    }
    else {
      puVar4 = (uint *)0x0;
    }
    if (puVar4 != puVar1) {
      FUN_00403100(1,"tcmalloc\\page_heap.cc",0x2a2,0);
    }
  }
  return 1;
}



