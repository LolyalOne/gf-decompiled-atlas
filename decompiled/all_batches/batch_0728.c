// === GrandFantasia.exe FULL DECOMPILE batch_0728.c (funcs 29081..29120 / 52225) ===

// --- FUN_00b440d0 @ 00b440d0 (120 bytes) ---

void FUN_00b440d0(undefined4 *param_1,char param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char local_404 [1024];
  
  if (param_2 == '\0') {
    _sprintf_s(local_404,0x400,"FILE: %s (%d)\n\n",*param_1,param_1[1]);
    pcVar2 = local_404;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _vsprintf_s(local_404 + ((int)pcVar2 - (int)(local_404 + 1)),
                0x3ff - ((int)pcVar2 - (int)(local_404 + 1)),param_3,&stack0x00000010);
    FUN_00b482e0(local_404);
  }
  return;
}



// --- FUN_00b44150 @ 00b44150 (133 bytes) ---

void FUN_00b44150(char *param_1,int param_2)

{
  int iVar1;
  LOGFONTA local_40;
  
  local_40.lfHeight = MulDiv(param_2,0x60,0x48);
  local_40.lfHeight = -local_40.lfHeight;
  local_40.lfWidth = 0;
  local_40.lfEscapement = 0;
  local_40.lfOrientation = 0;
  local_40.lfWeight = 0;
  local_40.lfItalic = '\0';
  local_40.lfUnderline = '\0';
  local_40.lfStrikeOut = '\0';
  iVar1 = FUN_005ec360();
  local_40.lfCharSet = *(BYTE *)(iVar1 + 0xc);
  local_40.lfFaceName[0] = '\0';
  local_40.lfFaceName[1] = '\0';
  local_40.lfFaceName[2] = '\0';
  local_40.lfFaceName[3] = '\0';
  local_40.lfFaceName[4] = '\0';
  local_40.lfFaceName[5] = '\0';
  local_40.lfFaceName[6] = '\0';
  local_40.lfFaceName[7] = '\0';
  local_40.lfFaceName[8] = '\0';
  local_40.lfFaceName[9] = '\0';
  local_40.lfFaceName[10] = '\0';
  local_40.lfFaceName[0xb] = '\0';
  local_40.lfFaceName[0xc] = '\0';
  local_40.lfFaceName[0xd] = '\0';
  local_40.lfFaceName[0xe] = '\0';
  local_40.lfFaceName[0xf] = '\0';
  local_40.lfFaceName[0x10] = '\0';
  local_40.lfFaceName[0x11] = '\0';
  local_40.lfFaceName[0x12] = '\0';
  local_40.lfFaceName[0x13] = '\0';
  local_40.lfFaceName[0x14] = '\0';
  local_40.lfFaceName[0x15] = '\0';
  local_40.lfFaceName[0x16] = '\0';
  local_40.lfFaceName[0x17] = '\0';
  local_40.lfFaceName[0x18] = '\0';
  local_40.lfFaceName[0x19] = '\0';
  local_40.lfFaceName[0x1a] = '\0';
  local_40.lfFaceName[0x1b] = '\0';
  local_40.lfFaceName[0x1c] = '\0';
  local_40.lfFaceName[0x1d] = '\0';
  local_40.lfFaceName[0x1e] = '\0';
  local_40.lfFaceName[0x1f] = '\0';
  local_40.lfOutPrecision = '\0';
  local_40.lfClipPrecision = '\0';
  local_40.lfQuality = '\x04';
  local_40.lfPitchAndFamily = ' ';
  _strcpy_s(local_40.lfFaceName,0x20,param_1);
  CreateFontIndirectA(&local_40);
  return;
}



// --- FUN_00b441e0 @ 00b441e0 (101 bytes) ---

int FUN_00b441e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar1 = *(int *)(param_2 + 0x14);
  iVar3 = 0;
  local_8 = 0;
  if (iVar1 == 0) {
    FUN_00b48280("..\\GD_Util.cpp",0x83,"nTagLen>0");
  }
  while( true ) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar2 = param_2 + 4;
    }
    else {
      iVar2 = *(int *)(param_2 + 4);
    }
    iVar3 = FUN_004ff830(iVar2,iVar3,*(undefined4 *)(param_2 + 0x14));
    if (iVar3 == -1) break;
    local_8 = local_8 + 1;
    iVar3 = iVar3 + iVar1;
  }
  return local_8;
}



// --- FUN_00b44250 @ 00b44250 (306 bytes) ---

void FUN_00b44250(int param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  int local_c;
  char *local_8;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(iVar5,param_1);
  do {
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < 0x10) {
      iVar5 = param_1 + 4;
    }
    else {
      iVar5 = *(int *)(param_1 + 4);
    }
    pcVar1 = (char *)(*(int *)(param_1 + 0x14) + iVar5);
    if (pcVar1 == (char *)0x0) {
LAB_00b442be:
      FUN_004dd294();
    }
    else {
      pcVar3 = (char *)(param_1 + 4);
      if (0xf < uVar2) {
        pcVar3 = *(char **)pcVar3;
      }
      if (pcVar1 < pcVar3) goto LAB_00b442be;
      puVar4 = (undefined4 *)(param_1 + 4);
      if (0xf < uVar2) {
        puVar4 = (undefined4 *)*puVar4;
      }
      if ((char *)(*(int *)(param_1 + 0x14) + (int)puVar4) < pcVar1) goto LAB_00b442be;
    }
    if ((local_c != -2) && ((local_c == 0 || (local_c != param_1)))) {
      FUN_004dd294();
    }
    if (local_8 == pcVar1) {
      return;
    }
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    cVar6 = *local_8;
    if ((byte)(cVar6 + 0xbfU) < 0x1a) {
      cVar6 = cVar6 + ' ';
    }
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    *local_8 = cVar6;
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_00b44390 @ 00b44390 (228 bytes) ---

int FUN_00b44390(int param_1,char *param_2,char param_3)

{
  char *_Str;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1,uVar2,param_1,uVar1);
  _Str = param_2;
  pcVar4 = _strchr(param_2,(int)param_3);
  while (pcVar4 != (char *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2))) {
      uVar2 = *(uint *)(param_1 + 8);
      if (uVar2 < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_c,param_1,uVar2,&param_2);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 8);
      *puVar3 = _Str;
      *(undefined4 **)(param_1 + 8) = puVar3 + 1;
    }
    _Str = pcVar4 + 1;
    *pcVar4 = '\0';
    param_2 = _Str;
    pcVar4 = _strchr(_Str,(int)param_3);
  }
  FUN_0084c690(&param_2);
  if (*(int *)(param_1 + 4) != 0) {
    return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  return 0;
}



// --- FUN_00b44480 @ 00b44480 (315 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00b44480(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char local_2048 [8192];
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33950;
  local_10 = ExceptionList;
  local_14 = 0xb444a2;
  local_2048[0] = '\0';
  ExceptionList = &local_10;
  _memset(local_2048 + 1,0,0x1fff);
  iVar3 = 0;
  if (*param_1 != '\0') {
    do {
      cVar1 = *param_1;
      if (cVar1 == param_2) {
        pcVar2 = local_2048;
        local_2048[iVar3] = '\0';
        iVar3 = 0;
        local_30 = 0xf;
        local_34 = 0;
        local_44 = local_44 & 0xffffff00;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_2048,(int)pcVar2 - (int)(local_2048 + 1));
        local_8 = 0;
        FUN_00500860(local_48);
        local_8 = 0xffffffff;
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
      }
      else {
        if (cVar1 == '\n') {
          ExceptionList = local_10;
          return;
        }
        local_2048[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
    if (iVar3 != 0) {
      pcVar2 = local_2048;
      local_2048[iVar3] = '\0';
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_2048,(int)pcVar2 - (int)(local_2048 + 1));
      local_8 = 1;
      FUN_00500860(local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b445d0 @ 00b445d0 (55 bytes) ---

int FUN_00b445d0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 3) * 8;
}



// --- FUN_00b44610 @ 00b44610 (56 bytes) ---

void __fastcall FUN_00b44610(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar3 = FUN_00b445d0(uVar1,*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_00b44650 @ 00b44650 (104 bytes) ---

bool __thiscall FUN_00b44650(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b446c0 @ 00b446c0 (142 bytes) ---

undefined4 * __thiscall FUN_00b446c0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c339f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_2 + 10);
  local_8 = 1;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  FUN_00b45150(param_2 + 4);
  FUN_0090e670(param_2 + 8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b44750 @ 00b44750 (446 bytes) ---

void FUN_00b44750(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  short local_1c [2];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33a08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar2;
  FUN_00b75cd0(puVar2 + 1);
  FUN_00b3cab0(puVar2 + 2);
  FUN_00b3cab0((int)puVar2 + 10);
  FUN_00b75cd0(&param_3);
  *(bool *)(puVar2 + 3) = param_3 != (undefined4 *)0x0;
  uVar1 = puVar2[6];
  if (uVar1 < (uint)puVar2[5]) {
    FUN_004dd294();
  }
  param_3 = (undefined4 *)puVar2[5];
  if ((uint)puVar2[6] < param_3) {
    FUN_004dd294();
  }
  FUN_00b44cf0(&local_18,puVar2 + 4,param_3,puVar2 + 4,uVar1);
  param_3 = (undefined4 *)0x5;
  while( true ) {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8 = 0;
    FUN_00b75cd0(&local_3c);
    FUN_00b82530(local_38);
    FUN_00b3cab0(local_1c);
    if ((0 < local_3c) && (local_1c[0] != 0)) {
      FUN_00b45880(&local_3c);
    }
    local_8 = 0xffffffff;
    if (0xf < local_20) break;
    param_3 = (undefined4 *)((int)param_3 + -1);
    if (param_3 == (undefined4 *)0x0) {
      param_3 = puVar2 + 8;
      puVar4 = (undefined4 *)puVar2[10];
      if (puVar4 < (undefined4 *)puVar2[9]) {
        FUN_004dd294();
      }
      puVar2 = (undefined4 *)puVar2[9];
      if ((undefined4 *)param_3[2] < puVar2) {
        FUN_004dd294();
      }
      if (puVar2 != puVar4) {
        puVar3 = (undefined4 *)param_3[2];
        iVar5 = (int)puVar3 - (int)puVar4;
        if (puVar4 != puVar3) {
          iVar6 = (int)puVar2 - (int)puVar4;
          do {
            *(undefined4 *)(iVar6 + (int)puVar4) = *puVar4;
            *(undefined4 *)(iVar6 + 4 + (int)puVar4) = puVar4[1];
            puVar4 = puVar4 + 2;
          } while (puVar4 != puVar3);
        }
        param_3[2] = puVar2 + (iVar5 >> 3) * 2;
      }
      iVar5 = 3;
      do {
        FUN_00b75cd0(&local_18);
        FUN_00b75cd0(&local_14);
        if ((0 < local_18) && (0 < local_14)) {
          FUN_00b78910(&local_18);
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_00b44920 @ 00b44920 (127 bytes) ---

undefined4 __thiscall FUN_00b44920(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33a1a;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ItemExchange.ini",0x1c);
  local_8 = 0;
  uVar1 = FUN_00b45380((int)param_2,local_2c,param_1,FUN_00b44750,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b449b0 @ 00b449b0 (71 bytes) ---

undefined4 * FUN_00b449b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00b44a00 @ 00b44a00 (121 bytes) ---

undefined4 * FUN_00b44a00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c33971;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[7] = 0xf;
      param_3[6] = 0;
      *(undefined1 *)(param_3 + 2) = 0;
      FUN_004095b0(param_1 + 1,0,0xffffffff);
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    }
    param_3 = param_3 + 9;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00b44a79 @ 00b44a79 (56 bytes) ---

int Catch_All_00b44a79(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00b44ac0 @ 00b44ac0 (72 bytes) ---

undefined4 * FUN_00b44ac0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_00b44b10 @ 00b44b10 (122 bytes) ---

void FUN_00b44b10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c33991;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[7] = 0xf;
      param_1[6] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
    }
    param_1 = param_1 + 9;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00b44b8a @ 00b44b8a (54 bytes) ---

void Catch_All_00b44b8a(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b44bc0 @ 00b44bc0 (58 bytes) ---

void FUN_00b44bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
      param_1 = param_1 + 9;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b44c00 @ 00b44c00 (88 bytes) ---

int FUN_00b44c00(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b44ac0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * -0x24;
}



// --- FUN_00b44c60 @ 00b44c60 (81 bytes) ---

int FUN_00b44c60(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b449b0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * 0x24;
}



// --- FUN_00b44cc0 @ 00b44cc0 (43 bytes) ---

void __thiscall FUN_00b44cc0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b44a00(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b44cf0 @ 00b44cf0 (87 bytes) ---

void __thiscall
FUN_00b44cf0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_00b44c60(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_008bd930(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b44d50 @ 00b44d50 (53 bytes) ---

int __thiscall FUN_00b44d50(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b44b10(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x24;
}



// --- FUN_00b44d90 @ 00b44d90 (44 bytes) ---

void FUN_00b44d90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b44c00(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00b44dc0 @ 00b44dc0 (61 bytes) ---

void __fastcall FUN_00b44dc0(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



// --- FUN_00b44e00 @ 00b44e00 (59 bytes) ---

void __fastcall FUN_00b44e00(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00b44cf0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00b44e40 @ 00b44e40 (607 bytes) ---

void __thiscall
FUN_00b44e40(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_40 [2];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined2 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c339c8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_40[0] = *param_5;
  uVar5 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_20 = *(undefined2 *)(param_5 + 8);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x24;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_006aca10();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_00760130(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00b44a00(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00b44d50(uVar3,param_4,local_40);
      local_1c = local_1c & 0xffffff00;
      FUN_00b44a00(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        FUN_008bd930(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x24;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x24) < param_4) {
        FUN_00b44cc0(param_3,iVar2,param_4 * 0x24 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00b44d50(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x24,
                     local_40);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x24;
        local_8 = 0;
        FUN_00b44bc0(param_3,*(int *)(param_1 + 8) + param_4 * -0x24,local_40);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x24;
        uVar3 = FUN_00b44cc0(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00b44d90(param_3,iVar1,iVar2);
        FUN_00b44bc0(param_3,param_4 * 0x24 + param_3,local_40);
      }
    }
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00b45019 @ 00b45019 (22 bytes) ---

void Catch_All_00b45019(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008bd970(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00b450c4 @ 00b450c4 (130 bytes) ---

void Catch_All_00b450c4(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x24;
  FUN_008bd970(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x24;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00b44cc0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00b44d90();
  FUN_00b44bc0();
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x34));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b45150 @ 00b45150 (375 bytes) ---

int __thiscall FUN_00b45150(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x24 + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x24;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_00b44c60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_008bd930(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x24) * 0x24
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x24;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_008bd970(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_006aca10();
        cVar2 = FUN_008f3da0(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_00b44cc0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_006aca10();
      iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x24;
      FUN_00b44c60(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_00b44cc0(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00b44e00();
  return param_1;
}



// --- FUN_00b452d0 @ 00b452d0 (168 bytes) ---

void __thiscall FUN_00b452d0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x24;
      goto LAB_00b45330;
    }
  }
  iVar3 = 0;
LAB_00b45330:
  FUN_00b44e40(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x24;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b45380 @ 00b45380 (1246 bytes) ---

undefined4
FUN_00b45380(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x30);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b44dc0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_008bdae0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b45420;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b45420:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b45880 @ 00b45880 (157 bytes) ---

void __thiscall FUN_00b45880(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x24) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x24))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b44b10(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x24;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b452d0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b45920 @ 00b45920 (104 bytes) ---

bool __thiscall FUN_00b45920(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b45990 @ 00b45990 (165 bytes) ---

undefined4 * __thiscall FUN_00b45990(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33a71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *param_1 = *param_2;
  local_8 = 2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  FUN_004095b0(param_2 + 9,0,0xffffffff);
  param_1[0x10] = param_2[0x10];
  FUN_0090e670(param_2 + 0x11);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b45a40 @ 00b45a40 (749 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b45d1a) */
/* WARNING: Removing unreachable block (ram,0x00b45b0b) */
/* WARNING: Removing unreachable block (ram,0x00b45b2e) */
/* WARNING: Removing unreachable block (ram,0x00b45b4b) */
/* WARNING: Removing unreachable block (ram,0x00b45b45) */
/* WARNING: Removing unreachable block (ram,0x00b45b4f) */
/* WARNING: Removing unreachable block (ram,0x00b45b68) */
/* WARNING: Removing unreachable block (ram,0x00b45b84) */
/* WARNING: Removing unreachable block (ram,0x00b45b90) */
/* WARNING: Removing unreachable block (ram,0x00b45b9f) */
/* WARNING: Removing unreachable block (ram,0x00b45ba3) */
/* WARNING: Removing unreachable block (ram,0x00b45bab) */
/* WARNING: Removing unreachable block (ram,0x00b45bb6) */
/* WARNING: Removing unreachable block (ram,0x00b45bb1) */
/* WARNING: Removing unreachable block (ram,0x00b45bb9) */
/* WARNING: Removing unreachable block (ram,0x00b45bce) */
/* WARNING: Removing unreachable block (ram,0x00b45beb) */
/* WARNING: Removing unreachable block (ram,0x00b45bf3) */
/* WARNING: Removing unreachable block (ram,0x00b45bfe) */
/* WARNING: Removing unreachable block (ram,0x00b45bf9) */
/* WARNING: Removing unreachable block (ram,0x00b45c01) */
/* WARNING: Removing unreachable block (ram,0x00b45c12) */
/* WARNING: Removing unreachable block (ram,0x00b45c17) */
/* WARNING: Removing unreachable block (ram,0x00b45c26) */
/* WARNING: Removing unreachable block (ram,0x00b45c31) */
/* WARNING: Removing unreachable block (ram,0x00b45c3e) */
/* WARNING: Removing unreachable block (ram,0x00b45c4f) */
/* WARNING: Removing unreachable block (ram,0x00b45ced) */

void FUN_00b45a40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 local_40 [24];
  uint local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33a9b;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *param_3;
  FUN_00b3cab0();
  *(bool *)(param_3 + 1) = (short)local_14 != 0;
  FUN_00b82530();
  FUN_00b82530();
  FUN_00b75cd0();
  local_8 = 1;
  FUN_00b82530();
  FUN_00b44480();
  local_18 = 0;
  FUN_005ec360();
  cVar1 = FUN_005ec040();
  if (cVar1 == '\0') {
    FUN_004095b0(param_3 + 2,0,0xffffffff);
    FUN_00b5bc20(local_40,*param_3);
    local_8._0_1_ = 3;
    FUN_004095b0();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  FUN_00b3cab0();
  *(bool *)(param_3 + 0x15) = (short)local_14 != 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b45d40 @ 00b45d40 (628 bytes) ---

void FUN_00b45d40(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33abd;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb45d96;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb45dc7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb45dee;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb45df9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb45e05;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb45e14;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb45e2c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb45e75;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb45e91;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb45e9b;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 8,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb45ee5;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb45ef5;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b45f08;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb45e40;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb45e4a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb45e5d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb45f21;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb45f2f;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb45f39;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb45f4c;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb45f77;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b45f8c;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b45fa8;
  FUN_004013b0();
}



// --- FUN_00b45fc0 @ 00b45fc0 (233 bytes) ---

uint __thiscall FUN_00b45fc0(undefined4 param_1,short param_2)

{
  uint uVar1;
  char cStack00000007;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33ad7;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_BeastsTower.ini",0x1b);
  local_8 = 0;
  uVar1 = FUN_00b46100((int)param_2,local_2c,param_1,FUN_00b45a40,0);
  cStack00000007 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (cStack00000007 != '\0') {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_BeastsTower.ini",0x22);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b45d40,0);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b460b0 @ 00b460b0 (75 bytes) ---

void __fastcall FUN_00b460b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}



