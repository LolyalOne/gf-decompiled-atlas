// === GrandFantasia.exe FULL DECOMPILE batch_0771.c (funcs 30801..30840 / 52225) ===

// --- FUN_00bca4a0 @ 00bca4a0 (112 bytes) ---

undefined4 FUN_00bca4a0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00bbf3d0(0x26,0x6c,0x43,0,0);
    return 0;
  }
  iVar1 = FUN_00bc0e10(param_1 + 0x58,0xffffffff,0x1e,".\\crypto\\engine\\eng_lib.c",0x74);
  if (iVar1 < 1) {
    FUN_00bcd3b0(param_1);
    FUN_00bcd510(param_1);
    if (*(code **)(param_1 + 0x34) != (code *)0x0) {
      (**(code **)(param_1 + 0x34))(param_1);
    }
    FUN_00bc09b0(9,param_1,param_1 + 0x60);
    FUN_00bc1370(param_1);
  }
  return 1;
}



// --- FUN_00bca510 @ 00bca510 (127 bytes) ---

undefined4 FUN_00bca510(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00bbf3d0(0x26,0x6c,0x43,0,0);
    return 0;
  }
  if (param_2 == 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    iVar1 = *(int *)(param_1 + 0x58);
  }
  else {
    iVar1 = FUN_00bc0e10(param_1 + 0x58,0xffffffff,0x1e,".\\crypto\\engine\\eng_lib.c",0x74);
  }
  if (iVar1 < 1) {
    FUN_00bcd3b0(param_1);
    FUN_00bcd510(param_1);
    if (*(code **)(param_1 + 0x34) != (code *)0x0) {
      (**(code **)(param_1 + 0x34))(param_1);
    }
    FUN_00bc09b0(9,param_1,param_1 + 0x60);
    FUN_00bc1370(param_1);
  }
  return 1;
}



// --- FUN_00bca5c0 @ 00bca5c0 (108 bytes) ---

undefined4 FUN_00bca5c0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != 0)) {
    uVar1 = FUN_004e0ea4(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
    iVar2 = _ferror(*(FILE **)(param_1 + 0x20));
    if (iVar2 != 0) {
      uVar4 = 0;
      uVar1 = 0;
      DVar3 = GetLastError();
      FUN_00bbf3d0(2,0xb,DVar3,uVar1,uVar4);
      FUN_00bbf3d0(0x20,0x82,2,0,0);
      return 0xffffffff;
    }
    return uVar1;
  }
  return 0;
}



// --- FUN_00bca9d0 @ 00bca9d0 (69 bytes) ---

undefined4 FUN_00bca9d0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(FILE **)(param_1 + 0x20) != (FILE *)0x0)) {
      _fclose(*(FILE **)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 1;
}



// --- FUN_00bcaa20 @ 00bcaa20 (444 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

int FUN_00bcaa20(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  FILE *_File;
  int *piVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  WCHAR local_20 [8];
  wchar_t *local_10;
  DWORD local_c;
  char *local_8;
  
  local_8 = param_1;
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != '\0');
  local_c = 8;
  local_8 = local_8 + (1 - (int)(param_1 + 1));
  iVar2 = MultiByteToWideChar(0xfde9,8,param_1,(int)local_8,(LPWSTR)0x0,0);
  if (iVar2 < 1) {
    DVar3 = GetLastError();
    if (DVar3 == 0x3ec) {
      local_c = 0;
      iVar2 = MultiByteToWideChar(0xfde9,0,param_1,(int)local_8,(LPWSTR)0x0,0);
      if (0 < iVar2) goto LAB_00bcaaa6;
    }
    DVar3 = GetLastError();
    bVar6 = DVar3 == 0x459;
LAB_00bcab22:
    if (!bVar6) goto LAB_00bcab7e;
  }
  else {
LAB_00bcaaa6:
    local_10 = (wchar_t *)&stack0xffffffd4;
    iVar2 = MultiByteToWideChar(0xfde9,local_c,param_1,(int)local_8,(LPWSTR)&stack0xffffffd4,iVar2);
    if (iVar2 == 0) goto LAB_00bcab7e;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = MultiByteToWideChar(0xfde9,0,param_2,(int)(pcVar5 + (1 - (int)(param_2 + 1))),local_20,8
                               );
    if (iVar2 == 0) goto LAB_00bcab7e;
    _File = __wfopen(local_10,local_20);
    if (_File != (FILE *)0x0) goto LAB_00bcab34;
    piVar4 = (int *)FUN_004ddbe9();
    if (*piVar4 != 2) {
      piVar4 = (int *)FUN_004ddbe9();
      bVar6 = *piVar4 == 9;
      goto LAB_00bcab22;
    }
  }
  _File = _fopen(param_1,param_2);
  if (_File != (FILE *)0x0) {
LAB_00bcab34:
    iVar2 = FUN_00bcafe0(&DAT_00d576a0);
    if (iVar2 == 0) {
      _fclose(_File);
      return 0;
    }
    FUN_00bcac70(iVar2,0);
    FUN_00bcaca0(iVar2,0x6a,1,_File);
    return iVar2;
  }
LAB_00bcab7e:
  uVar8 = 0;
  uVar7 = 0;
  DVar3 = GetLastError();
  FUN_00bbf3d0(2,1,DVar3,uVar7,uVar8);
  FUN_00bbec30(5,"fopen(\'",param_1,&DAT_00cc5d2c,param_2,&DAT_00cc5d28);
  piVar4 = (int *)FUN_004ddbe9();
  if (*piVar4 == 2) {
    uVar7 = 0x80;
  }
  else {
    uVar7 = 2;
  }
  FUN_00bbf3d0(0x20,0x6d,uVar7,0,0);
  return 0;
}



// --- FUN_00bcabe0 @ 00bcabe0 (132 bytes) ---

int FUN_00bcabe0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x24) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,6,&param_3,param_2,0,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,&param_3,param_2,0,iVar2);
    }
    return iVar2;
  }
  FUN_00bbf3d0(0x20,0x83,0x79,0,0);
  return -2;
}



// --- FUN_00bcac70 @ 00bcac70 (14 bytes) ---

void FUN_00bcac70(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & ~param_2;
  return;
}



// --- FUN_00bcac80 @ 00bcac80 (23 bytes) ---

void FUN_00bcac80(int param_1)

{
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) | *(uint *)(*(int *)(param_1 + 0x24) + 0x14) & 0xf;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  return;
}



// --- FUN_00bcaca0 @ 00bcaca0 (132 bytes) ---

int FUN_00bcaca0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0x18) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) &&
       (iVar2 = (*pcVar1)(param_1,6,param_4,param_2,param_3,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,param_4,param_2,param_3,iVar2);
    }
    return iVar2;
  }
  FUN_00bbf3d0(0x20,0x67,0x79,0,0);
  return -2;
}



// --- FUN_00bcad30 @ 00bcad30 (47 bytes) ---

void FUN_00bcad30(int *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    if ((uint *)*param_1 != (uint *)0x0) {
      uVar1 = *(uint *)*param_1;
      if ((char)param_2 == '\0') {
        if ((param_2 & uVar1) != 0) {
          return;
        }
      }
      else if (uVar1 == param_2) {
        return;
      }
    }
    param_1 = (int *)param_1[9];
  } while (param_1 != (int *)0x0);
  return;
}



// --- FUN_00bcad60 @ 00bcad60 (114 bytes) ---

int FUN_00bcad60(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_00bc0e10(param_1 + 0xb,0xffffffff,0x15,".\\crypto\\bio\\bio_lib.c",0x75);
  if (iVar2 < 1) {
    if (((code *)param_1[1] != (code *)0x0) &&
       (iVar2 = (*(code *)param_1[1])(param_1,1,0,0,0,1), iVar2 < 1)) {
      return iVar2;
    }
    FUN_00bc09b0(0,param_1,param_1 + 0xe);
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x20), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
      FUN_00bc1370(param_1);
    }
  }
  return 1;
}



// --- FUN_00bcade0 @ 00bcade0 (128 bytes) ---

void FUN_00bcade0(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = param_1[0xb];
      piVar2 = (int *)param_1[9];
      iVar4 = FUN_00bc0e10(param_1 + 0xb,0xffffffff,0x15,".\\crypto\\bio\\bio_lib.c",0x75);
      if ((iVar4 < 1) &&
         (((code *)param_1[1] == (code *)0x0 ||
          (iVar4 = (*(code *)param_1[1])(param_1,1,0,0,0,1), 0 < iVar4)))) {
        FUN_00bc09b0(0,param_1,param_1 + 0xe);
        if ((*param_1 != 0) && (pcVar3 = *(code **)(*param_1 + 0x20), pcVar3 != (code *)0x0)) {
          (*pcVar3)(param_1);
          FUN_00bc1370(param_1);
        }
      }
    } while ((iVar1 < 2) && (param_1 = piVar2, piVar2 != (int *)0x0));
  }
  return;
}



// --- FUN_00bcae70 @ 00bcae70 (154 bytes) ---

int FUN_00bcae70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x14) != 0)) {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,5,param_2,param_3,0,1), iVar2 < 1)) {
      return iVar2;
    }
    if (param_1[3] == 0) {
      FUN_00bbf3d0(0x20,0x68,0x78,0,0);
      iVar2 = -2;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3);
      if (pcVar1 != (code *)0x0) {
        iVar2 = (*pcVar1)(param_1,0x85,param_2,param_3,0,iVar2);
        return iVar2;
      }
    }
    return iVar2;
  }
  FUN_00bbf3d0(0x20,0x68,0x79,0,0);
  return -2;
}



// --- FUN_00bcaf10 @ 00bcaf10 (207 bytes) ---

undefined4 FUN_00bcaf10(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  do {
    if (param_2 == 0) {
      return 1;
    }
    param_2 = param_2 + -1;
    if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x10) == 0)) {
      FUN_00bbf3d0(0x20,0x6e,0x79,0,0);
      return 0;
    }
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 == (code *)0x0) || (iVar2 = (*pcVar1)(param_1,4,&DAT_00c538ac,0,0,1), 0 < iVar2)) {
      if (param_1[3] == 0) {
        FUN_00bbf3d0(0x20,0x6e,0x78,0,0);
        return 0;
      }
      iVar2 = (**(code **)(*param_1 + 0x10))(param_1,&DAT_00c538ac);
      if (0 < iVar2) {
        param_1[0xd] = param_1[0xd] + iVar2;
      }
      if (pcVar1 != (code *)0x0) {
        iVar2 = (*pcVar1)(param_1,0x84,&DAT_00c538ac,0,0,iVar2);
      }
    }
  } while (iVar2 == 1);
  return 0;
}



// --- FUN_00bcafe0 @ 00bcafe0 (76 bytes) ---

int FUN_00bcafe0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00bc13f0(0x40,".\\crypto\\bio\\bio_lib.c",0x46);
  if (iVar1 == 0) {
    FUN_00bbf3d0(0x20,0x6c,0x41,0,0);
    return 0;
  }
  iVar2 = FUN_00bcb1e0(iVar1,param_1);
  if (iVar2 == 0) {
    FUN_00bc1370(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_00bcb030 @ 00bcb030 (13 bytes) ---

int FUN_00bcb030(int param_1)

{
  if (param_1 == 0) {
    return param_1;
  }
  return *(int *)(param_1 + 0x24);
}



// --- FUN_00bcb040 @ 00bcb040 (75 bytes) ---

int FUN_00bcb040(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return param_2;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 0x24);
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  *(int *)(iVar1 + 0x24) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 0x28) = iVar1;
  }
  FUN_00bcaca0(param_1,6,0,iVar1);
  return param_1;
}



// --- FUN_00bcb090 @ 00bcb090 (155 bytes) ---

int FUN_00bcb090(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x10) == 0)) {
    FUN_00bbf3d0(0x20,0x6e,0x79,0,0);
    return -2;
  }
  pcVar1 = (code *)param_1[1];
  if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,4,param_2,0,0,1), iVar2 < 1)) {
    return iVar2;
  }
  if (param_1[3] == 0) {
    FUN_00bbf3d0(0x20,0x6e,0x78,0,0);
    iVar2 = -2;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
    if (0 < iVar2) {
      param_1[0xd] = param_1[0xd] + iVar2;
    }
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x84,param_2,0,0,iVar2);
      return iVar2;
    }
  }
  return iVar2;
}



// --- FUN_00bcb130 @ 00bcb130 (161 bytes) ---

int FUN_00bcb130(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0xc) == 0)) {
    FUN_00bbf3d0(0x20,0x6f,0x79,0,0);
    return -2;
  }
  pcVar1 = (code *)param_1[1];
  if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,2,param_2,param_3,0,1), iVar2 < 1)) {
    return iVar2;
  }
  if (param_1[3] == 0) {
    FUN_00bbf3d0(0x20,0x6f,0x78,0,0);
    iVar2 = -2;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
    if (0 < iVar2) {
      param_1[0xc] = param_1[0xc] + iVar2;
    }
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x82,param_2,param_3,0,iVar2);
      return iVar2;
    }
  }
  return iVar2;
}



// --- FUN_00bcb1e0 @ 00bcb1e0 (162 bytes) ---

undefined4 FUN_00bcb1e0(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00bc0a10(0,param_1,param_1 + 0xe);
  if (*(code **)(param_2 + 0x1c) != (code *)0x0) {
    iVar1 = (**(code **)(param_2 + 0x1c))(param_1);
    if (iVar1 == 0) {
      FUN_00bc09b0(0,param_1,param_1 + 0xe);
      return 0;
    }
  }
  return 1;
}



// --- FUN_00bcb290 @ 00bcb290 (12 bytes) ---

void FUN_00bcb290(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}



// --- FUN_00bcb2a0 @ 00bcb2a0 (12 bytes) ---

uint FUN_00bcb2a0(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x14) & param_2;
}



// --- FUN_00bcb2b0 @ 00bcb2b0 (166 bytes) ---

int FUN_00bcb2b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pcVar1 = (code *)param_1[1];
  if ((*param_1 != 0) && (*(int *)(*param_1 + 8) != 0)) {
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,3,param_2,param_3,0,1), iVar2 < 1)) {
      return iVar2;
    }
    if (param_1[3] == 0) {
      FUN_00bbf3d0(0x20,0x71,0x78,0,0);
      iVar2 = -2;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
      if (0 < iVar2) {
        param_1[0xd] = param_1[0xd] + iVar2;
      }
      if (pcVar1 != (code *)0x0) {
        iVar2 = (*pcVar1)(param_1,0x83,param_2,param_3,0,iVar2);
        return iVar2;
      }
    }
    return iVar2;
  }
  FUN_00bbf3d0(0x20,0x71,0x79,0,0);
  return -2;
}



// --- FUN_00bcb360 @ 00bcb360 (173 bytes) ---

undefined4 FUN_00bcb360(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_1[1] != 0) {
    if (param_1[3] == 0) {
      iVar5 = 0;
      while (iVar5 < param_1[1]) {
        uVar4 = *(int *)(*param_1 + iVar5 * 4) + param_2;
        *(uint *)(*param_1 + iVar5 * 4) = uVar4;
        param_2 = (uint)(uVar4 < param_2);
        iVar5 = iVar5 + 1;
        if (param_2 == 0) {
          return 1;
        }
      }
      if ((param_2 != 0) && (iVar5 == param_1[1])) {
        iVar2 = param_1[1] + 1;
        piVar3 = param_1;
        if (param_1[2] < iVar2) {
          piVar3 = (int *)FUN_00bc03f0(param_1,iVar2);
        }
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        param_1[1] = param_1[1] + 1;
        *(uint *)(*param_1 + iVar5 * 4) = param_2;
      }
      uVar1 = 1;
    }
    else {
      param_1[3] = 0;
      uVar1 = FUN_00bcb5b0(param_1,param_2);
      if (param_1[1] != 0) {
        param_1[3] = (uint)(param_1[3] == 0);
        return uVar1;
      }
    }
    return uVar1;
  }
  uVar1 = FUN_00bc0250(param_1,param_2);
  return uVar1;
}



// --- FUN_00bcb410 @ 00bcb410 (179 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bcb410(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_1[1] == 0) {
    return 0;
  }
  iVar2 = FUN_00bc0140(param_2);
  bVar4 = (byte)(0x20 - iVar2);
  param_2 = param_2 << (bVar4 & 0x1f);
  iVar2 = FUN_00bcb670(param_1,param_1,0x20 - iVar2);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = param_1[1];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar1 = *(int *)(*param_1 + iVar2 * 4);
    iVar3 = FUN_00bb9a40(uVar5,iVar1,param_2);
    uVar5 = iVar1 - iVar3 * param_2;
    *(int *)(*param_1 + iVar2 * 4) = iVar3;
  }
  iVar2 = param_1[1];
  if ((0 < iVar2) && (*(int *)(*param_1 + -4 + iVar2 * 4) == 0)) {
    param_1[1] = iVar2 + -1;
  }
  return uVar5 >> (bVar4 & 0x1f);
}



// --- FUN_00bcb4d0 @ 00bcb4d0 (99 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcb4d0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  if (param_2 != 0) {
    local_8 = 0;
    iVar1 = param_1[1] + -1;
    if (-1 < iVar1) {
      puVar2 = (undefined4 *)(*param_1 + iVar1 * 4);
      do {
        local_8 = __aullrem(*puVar2,local_8,param_2,0);
        iVar1 = iVar1 + -1;
        puVar2 = puVar2 + -1;
      } while (-1 < iVar1);
    }
    return local_8;
  }
  return 0xffffffff;
}



// --- FUN_00bcb540 @ 00bcb540 (108 bytes) ---

undefined4 FUN_00bcb540(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[1] != 0) {
    if (param_2 == 0) {
      FUN_00bc0250(param_1,0);
      return 1;
    }
    iVar1 = FUN_00bb9790(*param_1,*param_1,param_1[1],param_2);
    if (iVar1 != 0) {
      piVar2 = param_1;
      if (param_1[2] < param_1[1] + 1) {
        piVar2 = (int *)FUN_00bc03f0(param_1,param_1[1] + 1);
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      *(int *)(*param_1 + param_1[1] * 4) = iVar1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return 1;
}



// --- FUN_00bcb5b0 @ 00bcb5b0 (189 bytes) ---

int FUN_00bcb5b0(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    iVar3 = FUN_00bc0250(param_1,param_2);
    if (iVar3 != 0) {
      FUN_00bc0220(param_1,1);
    }
    return iVar3;
  }
  if (param_1[3] != 0) {
    param_1[3] = 0;
    iVar3 = FUN_00bcb360(param_1,param_2);
    param_1[3] = 1;
    return iVar3;
  }
  if (param_1[1] == 1) {
    uVar2 = *(uint *)*param_1;
    if (uVar2 < param_2) {
      *(uint *)*param_1 = param_2 - uVar2;
      param_1[3] = 1;
      return 1;
    }
  }
  iVar3 = 0;
  if (*(uint *)*param_1 < param_2) {
    iVar4 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(int *)(*param_1 + iVar4) = *(int *)(*param_1 + iVar4) - param_2;
      param_2 = 1;
      iVar4 = iVar3 * 4;
    } while (*(int *)(iVar4 + *param_1) == 0);
  }
  piVar1 = (int *)(*param_1 + iVar3 * 4);
  *piVar1 = *piVar1 - param_2;
  if ((*(int *)(*param_1 + iVar3 * 4) == 0) && (iVar3 == param_1[1] + -1)) {
    param_1[1] = param_1[1] + -1;
  }
  return 1;
}



// --- FUN_00bcb670 @ 00bcb670 (322 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bcb670(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  void *_Dst;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  
  param_1[3] = param_2[3];
  iVar7 = (int)(((int)param_3 >> 0x1f & 0x1fU) + param_3) >> 5;
  iVar3 = param_2[1] + 1 + iVar7;
  piVar4 = param_1;
  if (param_1[2] < iVar3) {
    piVar4 = (int *)FUN_00bc03f0(param_1,iVar3);
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  param_3 = param_3 & 0x8000001f;
  if ((int)param_3 < 0) {
    param_3 = (param_3 - 1 | 0xffffffe0) + 1;
  }
  _Dst = (void *)*param_1;
  iVar3 = *param_2;
  *(undefined4 *)((int)_Dst + (param_2[1] + iVar7) * 4) = 0;
  if (param_3 == 0) {
    iVar5 = param_2[1] + -1;
    if (-1 < iVar5) {
      puVar6 = (undefined4 *)((int)_Dst + (iVar5 + iVar7) * 4);
      do {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *puVar6 = *(undefined4 *)(iVar3 + iVar1);
        puVar6 = puVar6 + -1;
      } while (-1 < iVar5);
    }
  }
  else {
    iVar5 = param_2[1] + -1;
    if (-1 < iVar5) {
      puVar8 = (uint *)((int)_Dst + (iVar7 + 1 + iVar5) * 4);
      do {
        uVar2 = *(uint *)(iVar3 + iVar5 * 4);
        *puVar8 = *puVar8 | uVar2 >> (0x20 - (byte)param_3 & 0x1f);
        iVar5 = iVar5 + -1;
        puVar8[-1] = uVar2 << ((byte)param_3 & 0x1f);
        puVar8 = puVar8 + -1;
      } while (-1 < iVar5);
    }
  }
  _memset(_Dst,0,iVar7 * 4);
  iVar7 = param_2[1] + 1 + iVar7;
  param_1[1] = iVar7;
  if (0 < iVar7) {
    piVar4 = (int *)(*param_1 + (iVar7 + -1) * 4);
    do {
      iVar3 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar3 != 0) break;
      iVar7 = iVar7 + -1;
    } while (0 < iVar7);
    param_1[1] = iVar7;
  }
  return 1;
}



// --- FUN_00bcb7c0 @ 00bcb7c0 (157 bytes) ---

undefined4 FUN_00bcb7c0(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == param_2) {
    puVar3 = param_1;
    if ((int)param_1[2] < param_2[1] + 1) {
      puVar3 = (undefined4 *)FUN_00bc03f0(param_1,param_2[1] + 1);
    }
    if (puVar3 != (undefined4 *)0x0) goto LAB_00bcb817;
  }
  else {
    param_1[3] = param_2[3];
    puVar3 = param_1;
    if ((int)param_1[2] < param_2[1] + 1) {
      puVar3 = (undefined4 *)FUN_00bc03f0(param_1,param_2[1] + 1);
    }
    if (puVar3 != (undefined4 *)0x0) {
      param_1[1] = param_2[1];
LAB_00bcb817:
      uVar4 = 0;
      piVar6 = (int *)*param_2;
      if (0 < (int)param_2[1]) {
        iVar7 = 0;
        puVar5 = (uint *)*param_1;
        do {
          iVar2 = *piVar6;
          piVar6 = piVar6 + 1;
          iVar7 = iVar7 + 1;
          puVar1 = puVar5 + 1;
          *puVar5 = iVar2 * 2 | uVar4;
          uVar4 = -(iVar2 >> 0x1f);
          puVar5 = puVar1;
        } while (iVar7 < (int)param_2[1]);
        if (uVar4 != 0) {
          *puVar1 = 1;
          param_1[1] = param_1[1] + 1;
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bcb860 @ 00bcb860 (323 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcb860(int *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  
  iVar5 = (int)(((int)param_3 >> 0x1f & 0x1fU) + param_3) >> 5;
  uVar8 = param_3 & 0x8000001f;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  bVar1 = (byte)uVar8;
  if ((param_2[1] <= iVar5) || (param_2[1] == 0)) {
    FUN_00bc0250(param_1,0);
    return 1;
  }
  iVar2 = FUN_00bc00d0(param_2);
  iVar2 = iVar2 + (0x1f - param_3);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
  if (param_1 == param_2) {
    if (param_3 == 0) {
      return 1;
    }
  }
  else {
    param_1[3] = param_2[3];
    piVar3 = param_1;
    if (param_1[2] < iVar2) {
      piVar3 = (int *)FUN_00bc03f0(param_1,iVar2);
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  }
  puVar9 = (uint *)*param_1;
  iVar6 = param_2[1] - iVar5;
  puVar4 = (uint *)(*param_2 + iVar5 * 4);
  param_1[1] = iVar2;
  if (uVar8 == 0) {
    if (iVar6 != 0) {
      do {
        iVar5 = iVar6;
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar6 = iVar5 + -1;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 0);
      return iVar5;
    }
  }
  else {
    uVar8 = *puVar4;
    while (iVar6 = iVar6 + -1, iVar6 != 0) {
      puVar4 = puVar4 + 1;
      uVar7 = uVar8 >> (bVar1 & 0x1f);
      uVar8 = *puVar4;
      *puVar9 = uVar8 << (0x20 - bVar1 & 0x1f) | uVar7;
      puVar9 = puVar9 + 1;
    }
    uVar8 = uVar8 >> (bVar1 & 0x1f);
    if (uVar8 != 0) {
      *puVar9 = uVar8;
    }
  }
  return 1;
}



// --- FUN_00bcb9b0 @ 00bcb9b0 (170 bytes) ---

undefined4 FUN_00bcb9b0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = param_2[1];
  if (iVar7 == 0) {
    FUN_00bc0250(param_1,0);
    return 1;
  }
  iVar1 = *param_2;
  iVar5 = iVar7 - (uint)(*(int *)(iVar1 + -4 + iVar7 * 4) == 1);
  if (param_2 != param_1) {
    piVar4 = param_1;
    if (param_1[2] < iVar5) {
      piVar4 = (int *)FUN_00bc03f0(param_1,iVar5);
    }
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    param_1[3] = param_2[3];
  }
  uVar2 = *(uint *)(iVar1 + -4 + iVar7 * 4);
  iVar7 = iVar7 + -1;
  iVar3 = *param_1;
  if (uVar2 >> 1 != 0) {
    *(uint *)(iVar3 + iVar7 * 4) = uVar2 >> 1;
  }
  if (0 < iVar7) {
    puVar6 = (uint *)(iVar3 + iVar7 * 4);
    do {
      uVar8 = uVar2 << 0x1f;
      uVar2 = *(uint *)((int)puVar6 + (iVar1 - iVar3) + -4);
      puVar6 = puVar6 + -1;
      iVar7 = iVar7 + -1;
      *puVar6 = uVar2 >> 1 | uVar8;
    } while (0 < iVar7);
  }
  param_1[1] = iVar5;
  return 1;
}



// --- FUN_00bcba60 @ 00bcba60 (10 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bcba60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  FUN_00bcd2e0(&uStack_18,1);
  iVar1 = FUN_00bcbb80(&uStack_18,param_5,param_6);
  if (iVar1 != 0) {
    iVar1 = (*uStack_8._4_4_)(&uStack_18,param_1,param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_00bcbb00(&uStack_18,param_3,param_4);
      if (iVar1 != 0) {
        FUN_00bcbd20(&uStack_18);
        return 1;
      }
    }
  }
  FUN_00bcbd20(&uStack_18);
  return 0;
}



// --- FUN_00bcba6a @ 00bcba6a (149 bytes) ---

undefined4 FUN_00bcba6a(void)

{
  int iVar1;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined8 uStack00000010;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack0000000c = 0;
  uStack00000010 = 0;
  FUN_00bcd2e0(&stack0x00000000,1);
  iVar1 = FUN_00bcbb80(&stack0x00000000,in_stack_0000002c,in_stack_00000030);
  if (iVar1 != 0) {
    iVar1 = (*uStack00000010._4_4_)(&stack0x00000000,in_stack_0000001c,in_stack_00000020);
    if (iVar1 != 0) {
      iVar1 = FUN_00bcbb00(&stack0x00000000,in_stack_00000024,in_stack_00000028);
      if (iVar1 != 0) {
        FUN_00bcbd20(&stack0x00000000);
        return 1;
      }
    }
  }
  FUN_00bcbd20(&stack0x00000000);
  return 0;
}



// --- FUN_00bcbb00 @ 00bcbb00 (115 bytes) ---

undefined4 FUN_00bcbb00(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (0x40 < *(int *)(*param_1 + 8)) {
    FUN_00bc1300(".\\crypto\\evp\\digest.c",0x10f,"ctx->digest->md_size <= EVP_MAX_MD_SIZE");
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*param_1 + 8);
  }
  if (*(code **)(*param_1 + 0x20) != (code *)0x0) {
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_00bcd2e0(param_1,2);
  }
  _memset((void *)param_1[3],0,*(size_t *)(*param_1 + 0x44));
  return uVar1;
}



// --- FUN_00bcbb80 @ 00bcbb80 (386 bytes) ---

undefined4 FUN_00bcbb80(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00bcd2d0(param_1,2);
  iVar2 = param_1[1];
  if (((iVar2 == 0) || ((int *)*param_1 == (int *)0x0)) ||
     ((param_2 != (int *)0x0 && (*param_2 != *(int *)*param_1)))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 == 0) {
        uVar3 = 0x8b;
        goto LAB_00bcbbe6;
      }
    }
    else {
      if (iVar2 != 0) {
        FUN_00bc2c20(iVar2);
      }
      if (param_3 == 0) {
        param_3 = FUN_00bcdab0(*param_2);
      }
      else {
        iVar2 = FUN_00bc2cf0(param_3);
        if (iVar2 == 0) {
          uVar3 = 0x86;
          goto LAB_00bcbbe6;
        }
      }
      if (param_3 == 0) {
        param_1[1] = 0;
      }
      else {
        param_2 = (int *)FUN_00bcda70(param_3,*param_2);
        if (param_2 == (int *)0x0) {
          FUN_00bbf3d0(6,0x80,0x86,0,0);
          FUN_00bc2c20(param_3);
          return 0;
        }
        param_1[1] = param_3;
      }
    }
    piVar1 = (int *)*param_1;
    if (piVar1 != param_2) {
      if ((piVar1 != (int *)0x0) && (piVar1[0x11] != 0)) {
        FUN_00bc1370(param_1[3]);
      }
      *param_1 = (int)param_2;
      if (((param_1[2] & 0x100U) == 0) && (param_2[0x11] != 0)) {
        param_1[5] = param_2[5];
        iVar2 = FUN_00bc13f0(param_2[0x11],".\\crypto\\evp\\digest.c",0xd2);
        param_1[3] = iVar2;
        if (iVar2 == 0) {
          uVar3 = 0x41;
LAB_00bcbbe6:
          FUN_00bbf3d0(6,0x80,uVar3,0,0);
          return 0;
        }
      }
    }
  }
  if (((param_1[4] != 0) &&
      (iVar2 = FUN_00bcd630(param_1[4],0xffffffff,0xf8,7,0,param_1), iVar2 < 1)) && (iVar2 != -2)) {
    return 0;
  }
  if ((param_1[2] & 0x100U) == 0) {
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    return uVar3;
  }
  return 1;
}



// --- FUN_00bcbd10 @ 00bcbd10 (13 bytes) ---

void FUN_00bcbd10(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00bcbd1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))();
  return;
}



// --- FUN_00bcbd20 @ 00bcbd20 (151 bytes) ---

undefined4 FUN_00bcbd20(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + 0x20) != 0) {
      iVar1 = FUN_00bcd2f0(param_1,2);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x20))(param_1);
      }
    }
    if (((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) && (param_1[3] != 0)) {
      iVar1 = FUN_00bcd2f0(param_1,4);
      if (iVar1 == 0) {
        FUN_00bb9450(param_1[3],*(undefined4 *)(*param_1 + 0x44));
        FUN_00bc1370(param_1[3]);
      }
    }
  }
  if (param_1[4] != 0) {
    FUN_00bcd7f0(param_1[4]);
  }
  if (param_1[1] != 0) {
    FUN_00bc2c20(param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return 1;
}



// --- FUN_00bcbdc0 @ 00bcbdc0 (25 bytes) ---

void FUN_00bcbdc0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  FUN_00bcbde0();
  return;
}



// --- FUN_00bcbde0 @ 00bcbde0 (303 bytes) ---

undefined4 FUN_00bcbde0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00bbf3d0(6,0x6e,0x6f,0,0);
    return 0;
  }
  if (param_2[1] != 0) {
    iVar4 = FUN_00bc2cf0(param_2[1]);
    if (iVar4 == 0) {
      FUN_00bbf3d0(6,0x6e,0x26,0,0);
      return 0;
    }
  }
  if (*param_1 == *param_2) {
    iVar4 = param_1[3];
    FUN_00bcd2e0(param_1,4);
  }
  else {
    iVar4 = 0;
  }
  FUN_00bcbd20(param_1);
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  if ((param_2[3] != 0) && (*(int *)(*param_1 + 0x44) != 0)) {
    if (iVar4 == 0) {
      iVar4 = FUN_00bc13f0(*(int *)(*param_1 + 0x44),".\\crypto\\evp\\digest.c",0x143);
      param_1[3] = iVar4;
      if (iVar4 == 0) {
        FUN_00bbf3d0(6,0x6e,0x41,0,0);
        return 0;
      }
    }
    else {
      param_1[3] = iVar4;
    }
    _memcpy((void *)param_1[3],(void *)param_2[3],*(size_t *)(*param_1 + 0x44));
  }
  param_1[5] = param_2[5];
  if (param_2[4] != 0) {
    iVar4 = FUN_00bcd700(param_2[4]);
    param_1[4] = iVar4;
    if (iVar4 == 0) {
      FUN_00bcbd20(param_1);
      return 0;
    }
  }
  if (*(code **)(*param_1 + 0x1c) != (code *)0x0) {
    uVar5 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    return uVar5;
  }
  return 1;
}



