// === GrandFantasia.exe FULL DECOMPILE batch_0208.c (funcs 8281..8320 / 52225) ===

// --- FUN_0060e440 @ 0060e440 (7 bytes) ---

undefined2 FUN_0060e440(void)

{
  return DAT_00d760e0;
}



// --- FUN_0060e450 @ 0060e450 (7 bytes) ---

undefined2 FUN_0060e450(void)

{
  return DAT_00d75fb8;
}



// --- FUN_0060e460 @ 0060e460 (6 bytes) ---

undefined * FUN_0060e460(void)

{
  return &DAT_00d760e4;
}



// --- FUN_0060e470 @ 0060e470 (6 bytes) ---

undefined4 FUN_0060e470(void)

{
  return DAT_00d760b8;
}



// --- FUN_0060e4a0 @ 0060e4a0 (6 bytes) ---

undefined * FUN_0060e4a0(void)

{
  return &DAT_00d75ff4;
}



// --- FUN_0060e4b0 @ 0060e4b0 (6 bytes) ---

undefined1 FUN_0060e4b0(void)

{
  return DAT_00d760f0;
}



// --- FUN_0060e4c0 @ 0060e4c0 (6 bytes) ---

undefined1 FUN_0060e4c0(void)

{
  return DAT_00d760f8;
}



// --- FUN_0060e4d0 @ 0060e4d0 (27 bytes) ---

undefined4 FUN_0060e4d0(void)

{
  if ((DAT_00d75fd0 != 0) && (DAT_00d75fec != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_0060e4f0 @ 0060e4f0 (71 bytes) ---

void FUN_0060e4f0(void)

{
  int iVar1;
  
  DAT_00d760b8 = 0;
  FUN_005fa380();
  iVar1 = DAT_00d760d8;
  if (DAT_00d760d8 == 0) {
    return;
  }
  if (0xf < *(uint *)(DAT_00d760d8 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(DAT_00d760d8 + 8));
  }
  *(undefined4 *)(DAT_00d760d8 + 0x1c) = 0xf;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_0060e550 @ 0060e550 (80 bytes) ---

void FUN_0060e550(void)

{
  char cVar1;
  char *pcVar2;
  char local_84 [128];
  
  local_84[0] = '\0';
  _memset(local_84 + 1,0,0x7f);
  Ordinal_57(local_84,0x80);
  pcVar2 = local_84;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_84,(int)pcVar2 - (int)(local_84 + 1));
  return;
}



// --- FUN_0060e5a0 @ 0060e5a0 (105 bytes) ---

void FUN_0060e5a0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_10 [3];
  
  puVar2 = DAT_00d760a0;
  if (DAT_00d760b4 < 0x10) {
    puVar2 = &DAT_00d760a0;
  }
  iVar3 = Ordinal_52(puVar2);
  if (iVar3 != 0) {
    _memcpy(local_10,(void *)**(undefined4 **)(iVar3 + 0xc),(int)*(short *)(iVar3 + 10));
    pcVar4 = (char *)Ordinal_12(local_10[0]);
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
  }
  return;
}



// --- FUN_0060e610 @ 0060e610 (295 bytes) ---

void FUN_0060e610(void)

{
  char cVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *dwFlags;
  uint uVar7;
  DWORD dwFlags_00;
  SIZE_T dwBytes;
  char local_50 [64];
  uint local_10;
  int *local_c;
  SIZE_T local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  iVar2 = GetAdaptersInfo(0,&local_8);
  if (iVar2 == 0x6f) {
    dwFlags_00 = 8;
    dwBytes = local_8;
    pvVar3 = GetProcessHeap();
    local_c = (int *)HeapAlloc(pvVar3,dwFlags_00,dwBytes);
    GetAdaptersInfo(local_c,&local_8);
  }
  uVar7 = 0xffffffff;
  dwFlags = local_c;
  if (local_c != (int *)0x0) {
    do {
      piVar4 = dwFlags + 0x76;
      do {
        iVar2 = *piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((char)iVar2 != '\0');
      if ((piVar4 != (int *)((int)dwFlags + 0x1d9)) && ((uint)dwFlags[0x67] <= uVar7)) {
        local_10 = dwFlags[0x67];
        if (dwFlags[100] != 0) {
          iVar2 = _sprintf_s(local_50,0x40,"%02x",(uint)*(byte *)(dwFlags + 0x65));
          uVar7 = 1;
          if (1 < (uint)dwFlags[100]) {
            do {
              iVar5 = _sprintf_s(local_50 + iVar2,0x10,":%02x",
                                 (uint)*(byte *)((int)dwFlags + uVar7 + 0x194));
              uVar7 = uVar7 + 1;
              iVar2 = iVar2 + iVar5;
            } while (uVar7 < (uint)dwFlags[100]);
          }
        }
        pcVar6 = local_50;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_50,(int)pcVar6 - (int)(local_50 + 1));
        uVar7 = local_10;
      }
      dwFlags = (int *)*dwFlags;
    } while (dwFlags != (int *)0x0);
    piVar4 = local_c;
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,(DWORD)dwFlags,piVar4);
  }
  return;
}



// --- FUN_0060e740 @ 0060e740 (23 bytes) ---

void FUN_0060e740(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_0060e760 @ 0060e760 (23 bytes) ---

void FUN_0060e760(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_0060e780 @ 0060e780 (23 bytes) ---

void FUN_0060e780(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_0060e7a0 @ 0060e7a0 (23 bytes) ---

void FUN_0060e7a0(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_0060e7c0 @ 0060e7c0 (42 bytes) ---

void FUN_0060e7c0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_0060e7f0 @ 0060e7f0 (42 bytes) ---

void FUN_0060e7f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_0060e820 @ 0060e820 (23 bytes) ---

void FUN_0060e820(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_0060e840 @ 0060e840 (363 bytes) ---

void FUN_0060e840(undefined4 param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_6c [28];
  undefined1 local_50 [28];
  undefined1 local_34 [28];
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8fa8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_006a22c0(local_18,&param_1);
  iVar4 = DAT_00d760e8;
  puVar2 = (undefined *)*puVar3;
  iVar5 = puVar3[1];
  if ((puVar2 == (undefined *)0x0) || (puVar2 != &DAT_00d760e4)) {
    FUN_004dd294();
  }
  if (iVar5 != iVar4) {
    if (puVar2 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(puVar2 + 4)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    if (iVar5 != 0) {
      iVar4 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
      iVar5 = *(int *)(iVar5 + 0x18);
      uVar1 = iVar4 + 1;
      if (uVar1 <= iVar5 - 1U) {
        if (param_3 != '\0') {
          iVar5 = FUN_006030b0(local_50,uVar1,iVar5);
          local_8 = 0;
          iVar4 = FUN_006030b0(local_34,0,iVar4);
          local_8 = CONCAT31(local_8._1_3_,1);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          uVar6 = FUN_004fea80("%s(%s)",iVar4,iVar5);
          FUN_006703d0();
          local_8 = 0xffffffff;
          FUN_006703d0();
          FUN_005000d0(uVar6);
          ExceptionList = local_10;
          return;
        }
        iVar5 = FUN_006030b0(local_6c,uVar1,iVar5);
        local_8 = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_005000d0(iVar5);
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060e9b0 @ 0060e9b0 (38 bytes) ---

void FUN_0060e9b0(void)

{
  FUN_005fa380();
  FUN_005fa380();
  FUN_0060ed80(&DAT_00d760e4);
  FUN_0060e4f0();
  return;
}



// --- FUN_0060e9e0 @ 0060e9e0 (56 bytes) ---

void FUN_0060e9e0(void)

{
  int iVar1;
  undefined1 local_194 [400];
  
  iVar1 = Ordinal_115(0x202,local_194);
  if (iVar1 == 0) {
    FUN_0060e550();
    FUN_0060e5a0();
    FUN_0060e610();
    Ordinal_116();
  }
  return;
}



// --- FUN_0060ea20 @ 0060ea20 (264 bytes) ---

void FUN_0060ea20(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = (int)DAT_00d760d8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8fbd;
  local_10 = ExceptionList;
  if (DAT_00d760d8 == (undefined2 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined2 *)FUN_00401370(0x28);
    local_8 = 0;
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 0xe) = 0xf;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      *(undefined1 *)(puVar2 + 4) = 0;
      FUN_004096a0(&DAT_00c4f132,0);
      puVar2[0x10] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    DAT_00d760d8 = puVar2;
    *puVar2 = *param_1;
    local_8 = 0xffffffff;
    FUN_004095b0(param_1 + 2,0,0xffffffff);
    DAT_00d760d8[0x10] = param_1[0x10];
    DAT_00d760d8[0x11] = param_1[0x11];
    DAT_00d760d8[0x12] = param_1[0x12];
    DAT_00d760d8[0x13] = param_1[0x13];
    ExceptionList = local_10;
    return;
  }
  if (0xf < *(uint *)((int)DAT_00d760d8 + 0x1c)) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)((int)DAT_00d760d8 + 8));
  }
  ExceptionList = &local_10;
  *(undefined4 *)((int)DAT_00d760d8 + 0x1c) = 0xf;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_0060eb40 @ 0060eb40 (362 bytes) ---

void FUN_0060eb40(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined1 local_30 [12];
  undefined2 local_24 [2];
  short *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8fd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0060ed80(&DAT_00d760e4);
  local_18 = **(int **)(param_1 + 4);
  local_1c = param_1;
  while( true ) {
    iVar5 = local_18;
    iVar4 = local_1c;
    iVar2 = *(int *)(param_1 + 4);
    if ((local_1c == 0) || (local_1c != param_1)) {
      FUN_004dd294();
    }
    if (iVar5 == iVar2) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar5 + 0xc);
    if (iVar5 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    psVar3 = *(short **)(iVar5 + 0x10);
    if (((int)*psVar3 % 100) / 10 != 9) {
      local_14 = FUN_00401370(0x54);
      psVar6 = (short *)0x0;
      local_8 = 0;
      if (local_14 != 0) {
        psVar6 = (short *)FUN_0060ee80();
      }
      local_8 = 0xffffffff;
      if (psVar6 != (short *)0x0) {
        *psVar6 = *psVar3;
        FUN_004095b0(psVar3 + 2,0,0xffffffff);
        *(undefined4 *)(psVar6 + 0x10) = *(undefined4 *)(psVar3 + 0x10);
        FUN_004095b0(psVar3 + 0x12,0,0xffffffff);
        psVar6[0x20] = psVar3[0x20];
        *(undefined4 *)(psVar6 + 0x22) = *(undefined4 *)(psVar3 + 0x22);
        psVar6[0x24] = psVar3[0x24];
        psVar6[0x25] = psVar3[0x25];
        psVar6[0x26] = psVar3[0x26];
        psVar6[0x27] = psVar3[0x27];
        psVar6[0x28] = psVar3[0x28];
        local_24[0] = uVar1;
        local_20 = psVar6;
        FUN_006a3a70(local_30,local_24);
      }
    }
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060ecb0 @ 0060ecb0 (152 bytes) ---

int __thiscall FUN_0060ecb0(int param_1,void *param_2,uint param_3,size_t param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((param_4 != 0) && (uVar2 = *(uint *)(param_1 + 0x14), uVar2 != 0)) {
    if (uVar2 <= param_3) {
      param_3 = uVar2 - 1;
    }
    piVar1 = (int *)(param_1 + 4);
    piVar3 = piVar1;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar3 = (int *)*piVar1;
    }
    pcVar6 = (char *)((int)piVar3 + param_3);
    pvVar4 = _memchr(param_2,(int)*pcVar6,param_4);
    while( true ) {
      if (pvVar4 != (void *)0x0) {
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          return (int)pcVar6 - (int)piVar1;
        }
        return (int)pcVar6 - *piVar1;
      }
      pcVar5 = (char *)FUN_00403d50();
      if (pcVar6 == pcVar5) break;
      pcVar5 = pcVar6 + -1;
      pcVar6 = pcVar6 + -1;
      pvVar4 = _memchr(param_2,(int)*pcVar5,param_4);
    }
  }
  return -1;
}



// --- FUN_0060ed50 @ 0060ed50 (44 bytes) ---

void FUN_0060ed50(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0060ecb0(param_1,param_2,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_0060ed80 @ 0060ed80 (234 bytes) ---

void FUN_0060ed80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x28));
  }
  *(undefined4 *)(iVar2 + 0x3c) = 0xf;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined1 *)(iVar2 + 0x28) = 0;
  if (0xf < *(uint *)(iVar2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 8));
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0xf;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_0060ee80 @ 0060ee80 (147 bytes) ---

undefined2 * __fastcall FUN_0060ee80(undefined2 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8f86;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  local_8 = 1;
  *param_1 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0060ef20 @ 0060ef20 (80 bytes) ---

void __fastcall FUN_0060ef20(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf905d;
  pvStack_10 = ExceptionList;
  local_8 = 9;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_006a33a0(local_1c,param_1 + 300,**(undefined4 **)(param_1 + 0x130),param_1 + 300,
               *(undefined4 **)(param_1 + 0x130));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x130));
}



// --- FUN_0060f120 @ 0060f120 (381 bytes) ---

undefined2 * __fastcall FUN_0060f120(undefined2 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf905d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x2a) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x36) = 0;
  local_8._0_1_ = 2;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x46) = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  local_8._0_1_ = 3;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x52) = 0;
  local_8._0_1_ = 4;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x62) = 0xf;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x7e) = 0xf;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x8e) = 0xf;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  local_8._0_1_ = 8;
  *(undefined1 *)(param_1 + 0x84) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,9);
  param_1[0x94] = 0;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x98) + 4) = *(int *)(param_1 + 0x98);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(int *)(*(int *)(param_1 + 0x98) + 8) = *(int *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0060f2a0 @ 0060f2a0 (71 bytes) ---

int __thiscall FUN_0060f2a0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x1c;
}



// --- FUN_0060f2f0 @ 0060f2f0 (46 bytes) ---

int __thiscall FUN_0060f2f0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 4;
}



// --- FUN_0060f320 @ 0060f320 (150 bytes) ---

void __thiscall FUN_0060f320(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = (int)param_2;
  iVar2 = *(int *)((int)param_2 + 4);
  if (iVar2 != 0) {
    if (5 < (uint)(*(int *)((int)param_2 + 8) - iVar2 >> 2)) {
      uVar3 = 5;
      goto LAB_0060f35a;
    }
    if (iVar2 != 0) {
      uVar3 = *(int *)((int)param_2 + 8) - iVar2 >> 2;
      goto LAB_0060f35a;
    }
  }
  uVar3 = 0;
LAB_0060f35a:
  uVar4 = 0;
  if (uVar3 != 0) {
    param_2 = (undefined4 *)(param_1 + 4);
    do {
      if ((*(int *)(iVar1 + 4) == 0) ||
         ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *param_2 = *(undefined4 *)(*(int *)(iVar1 + 4) + uVar4 * 4);
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 1;
    } while (uVar4 < uVar3);
    if (4 < uVar4) {
      return;
    }
  }
  puVar5 = (undefined4 *)(param_1 + 4 + uVar4 * 4);
  for (iVar2 = 5 - uVar4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  return;
}



// --- FUN_0060f3c0 @ 0060f3c0 (580 bytes) ---

void __fastcall FUN_0060f3c0(FILE *param_1)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  errno_t eVar4;
  char **ppcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  FILE *local_8;
  
  if ((DAT_00d7592c == 8) && (local_8 = param_1, iVar2 = FUN_00604210(), iVar2 != 0)) {
    sVar1 = FUN_0060e450();
    pcVar3 = (char *)FUN_004fea80("UserSetting\\%ld_%hd.ini",*(undefined4 *)(iVar2 + 0x114),
                                  (int)sVar1);
    eVar4 = _fopen_s(&local_8,pcVar3,"wt+");
    if (eVar4 == 0) {
      _fprintf(local_8,"\n\n[MissionTrace]\n");
      _fprintf(local_8,&DAT_00c8d3dc);
      uVar8 = 0;
      ppcVar5 = (char **)&param_1->_cnt;
      do {
        _fprintf(local_8,"MissionTrace%d=%ld\n",uVar8,*ppcVar5);
        uVar8 = uVar8 + 1;
        ppcVar5 = ppcVar5 + 1;
      } while (uVar8 < 5);
      _fprintf(local_8,"\n\n[ElfHelp]\n");
      if ((uint)param_1[1]._file < 0x10) {
        ppcVar5 = &param_1->_tmpfname;
      }
      else {
        ppcVar5 = (char **)param_1->_tmpfname;
      }
      _fprintf(local_8,"ElfHelp=%s\n",ppcVar5);
      if ((uint)param_1[2]._flag < 0x10) {
        piVar6 = &param_1[1]._bufsiz;
      }
      else {
        piVar6 = (int *)param_1[1]._bufsiz;
      }
      _fprintf(local_8,"ElfIdHelp=%s\n",piVar6);
      _fprintf(local_8,"\n\n[DrinkHelp]\n");
      if (param_1[3]._base < (char *)0x10) {
        piVar6 = &param_1[2]._charbuf;
      }
      else {
        piVar6 = (int *)param_1[2]._charbuf;
      }
      _fprintf(local_8,"DrinkHelp=%s\n",piVar6);
      if ((uint)param_1[4]._cnt < 0x10) {
        piVar6 = &param_1[3]._file;
      }
      else {
        piVar6 = (int *)param_1[3]._file;
      }
      _fprintf(local_8,"DrinkIdHelp=%s\n",piVar6);
      _fclose(local_8);
    }
    pcVar3 = (char *)FUN_004fea80("UserSetting\\CustomKey.ini");
    eVar4 = _fopen_s(&local_8,pcVar3,"wt+");
    if (eVar4 == 0) {
      _fprintf(local_8,"\n\n[CustomKey]\n");
      _fprintf(local_8,&DAT_00c8d330);
      iVar2 = 0;
      for (uVar8 = 0;
          (param_1[4]._flag != 0 && (uVar8 < (uint)((param_1[4]._file - param_1[4]._flag) / 0x1c)));
          uVar8 = uVar8 + 1) {
        if ((param_1[4]._flag == 0) ||
           ((uint)((param_1[4]._file - param_1[4]._flag) / 0x1c) <= uVar8)) {
          FUN_004dd294();
        }
        iVar7 = param_1[4]._flag + iVar2;
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        _fprintf(local_8,"Key=%s\n",iVar7);
        iVar2 = iVar2 + 0x1c;
      }
      _fprintf(local_8,"\n\n");
      _fclose(local_8);
    }
  }
  return;
}



// --- FUN_0060f610 @ 0060f610 (330 bytes) ---

void FUN_0060f610(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"MissionTrace0",0xd);
  if (iVar3 == 0) {
    uVar4 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 4) = uVar4;
    return;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"MissionTrace1",0xd);
  if (iVar3 == 0) {
    uVar4 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 8) = uVar4;
    return;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"MissionTrace2",0xd);
  if (iVar3 == 0) {
    uVar4 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"MissionTrace3");
  if (cVar2 != '\0') {
    uVar4 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"MissionTrace4");
  if (cVar2 != '\0') {
    uVar4 = FUN_009e1030(0);
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ElfHelp");
  if (cVar2 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"ElfIdHelp");
  if (cVar2 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"DrinkHelp");
  if (cVar2 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar2 = FUN_005ebf40(param_1,"DrinkIdHelp");
  if (cVar2 != '\0') {
    FUN_00500040(param_1 + 0x1c);
  }
  return;
}



// --- FUN_0060f760 @ 0060f760 (166 bytes) ---

void __thiscall FUN_0060f760(int param_1,undefined4 param_2)

{
  undefined4 local_78;
  uint local_64;
  undefined4 local_5c;
  uint local_48;
  undefined4 local_40;
  uint local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9078;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_009e11e0(FUN_0060f610,param_1);
  local_8 = 0;
  FUN_009e1270(param_2,0,0);
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
  if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_78);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060f830 @ 0060f830 (24 bytes) ---

undefined4 * __fastcall FUN_0060f830(undefined4 *param_1)

{
  FUN_0060fbf0();
  *param_1 = &PTR_FUN_00c8d4ac;
  DAT_00d760fc = param_1;
  return param_1;
}



// --- FUN_0060f850 @ 0060f850 (103 bytes) ---

void FUN_0060f850(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf908d;
  local_10 = ExceptionList;
  if (DAT_00d760fc == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0x98);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00d760fc = (undefined4 *)0x0;
    }
    else {
      FUN_0060fbf0();
      *puVar1 = &PTR_FUN_00c8d4ac;
      DAT_00d760fc = puVar1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060f8c0 @ 0060f8c0 (25 bytes) ---

void FUN_0060f8c0(void)

{
  int iVar1;
  
  iVar1 = DAT_00d760fc;
  if (DAT_00d760fc != 0) {
    FUN_0060fb20();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_0060f8f0 @ 0060f8f0 (54 bytes) ---

void FUN_0060f8f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c8d4c4,3);
  if (iVar1 == 0) {
    FUN_00500860(param_1 + 0x1c);
  }
  return;
}



