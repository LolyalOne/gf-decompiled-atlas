// === GrandFantasia.exe FULL DECOMPILE batch_0209.c (funcs 8321..8360 / 52225) ===

// --- FUN_0060f930 @ 0060f930 (295 bytes) ---

void __thiscall FUN_0060f930(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf909f;
  local_10 = ExceptionList;
  uVar5 = *(uint *)(param_1 + 0x90);
  ExceptionList = &local_10;
  if (uVar5 < *(uint *)(param_1 + 0x8c)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar7 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x90) < uVar7) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,param_1 + 0x88,uVar7,param_1 + 0x88,uVar5);
  local_14 = 0;
  iVar3 = FUN_00916b70();
  if (iVar3 != 0) {
    param_2 = 0;
    do {
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x1c) <= local_14)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 4) + param_2;
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar3 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar3 + 4);
      }
      local_20 = 0;
      local_1c = 0xf;
      local_30 = local_30 & 0xffffff00;
      pcVar4 = pcVar6;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
      local_8 = 0;
      FUN_00500860(local_34);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      param_2 = param_2 + 0x1c;
      uVar7 = local_14 + 1;
      local_14 = uVar7;
      uVar5 = FUN_00916b70();
    } while (uVar7 < uVar5);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060fa70 @ 0060fa70 (169 bytes) ---

void __thiscall FUN_0060fa70(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf90b4;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x90);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (uVar1 < *(uint *)(param_1 + 0x8c)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x90) < uVar2) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x88,uVar2,param_1 + 0x88,uVar1);
  cVar3 = FUN_004fe420(param_2);
  if (cVar3 != '\0') {
    FUN_009e11e0(FUN_0060f8f0,local_14);
    local_8 = 0;
    FUN_009e1270(param_2,0,0);
    FUN_005ebfd0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060fb20 @ 0060fb20 (189 bytes) ---

void __fastcall FUN_0060fb20(int param_1)

{
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),param_1 + 0x88,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x8c));
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (0xf < *(uint *)(param_1 + 0x84)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x70));
  }
  *(undefined4 *)(param_1 + 0x84) = 0xf;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (0xf < *(uint *)(param_1 + 0x68)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x54));
  }
  *(undefined4 *)(param_1 + 0x68) = 0xf;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  if (0xf < *(uint *)(param_1 + 0x4c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xf;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (0xf < *(uint *)(param_1 + 0x30)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xf;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_0060fbf0 @ 0060fbf0 (114 bytes) ---

void __fastcall FUN_0060fbf0(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00c8d498;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x13] = 0xf;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x1a] = 0xf;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x21] = 0xf;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return;
}



// --- FUN_0060fc70 @ 0060fc70 (46 bytes) ---

undefined4 * __thiscall FUN_0060fc70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8d4ac;
  DAT_00d760fc = 0;
  FUN_0060fb20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0060fd40 @ 0060fd40 (252 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060fd40(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if ((_DAT_00d76114 & 1) == 0) {
    _DAT_00d76114 = _DAT_00d76114 | 1;
    _atexit((_func_4879 *)&DAT_00c3ec40);
  }
  uVar1 = FUN_005e7120();
  FUN_005e7130(uVar1);
  piVar2 = (int *)FUN_005e7190(0,0,param_1);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 2)) {
    switch(piVar2[2]) {
    case 0:
      DAT_00d3d7ac = DAT_00d3d7ac == '\0';
      return;
    case 1:
      DAT_00d3d7ad = DAT_00d3d7ad == '\0';
      return;
    case 2:
      DAT_00d3d7ae = DAT_00d3d7ae == '\0';
      return;
    case 3:
      DAT_00d3d7af = DAT_00d3d7af == '\0';
      return;
    case 4:
      DAT_00d3d7b0 = DAT_00d3d7b0 == '\0';
      return;
    case 5:
      DAT_00d3d7b1 = DAT_00d3d7b1 == '\0';
      return;
    case 6:
      DAT_00d3d7b3 = DAT_00d3d7b3 == '\0';
      return;
    case 7:
      DAT_00d3d7b2 = DAT_00d3d7b2 == '\0';
    }
  }
  return;
}



// --- FUN_0060fe60 @ 0060fe60 (711 bytes) ---

void FUN_0060fe60(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9118;
  local_10 = ExceptionList;
  if ((param_1 == *(int **)(DAT_00d75948 + 0x50)) &&
     (ExceptionList = &local_10, local_1c = FUN_00611900(), local_1c != 0)) {
    piVar1 = *(int **)(*(int *)(local_1c + 0xc) + 8);
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    if (param_3 == 0) {
      local_44 = 0x3f800000;
      iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 8);
      local_28 = *(float *)(iVar2 + 0x54);
      local_24 = *(float *)(iVar2 + 0x58);
      local_20 = *(float *)(iVar2 + 0x5c);
      local_40 = 0;
    }
    else {
      cVar4 = FUN_00607290(param_3);
      if (cVar4 != '\0') {
        local_28 = *(float *)(DAT_00d75944 + 0x30);
        local_24 = *(float *)(DAT_00d75944 + 0x34);
        local_20 = *(float *)(DAT_00d75944 + 0x38);
      }
      local_44 = 0;
      local_40 = 0x3f800000;
    }
    local_38 = 0x3f800000;
    local_3c = 0;
    local_54 = local_44;
    local_48 = 0x3f800000;
    local_4c = 0;
    local_50 = local_40;
    local_14 = FUN_00455150("MT_LINE");
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*piVar1 + 0x5c))(&local_14);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6ffc8) {
          bVar3 = 1;
          goto LAB_0060ff84;
        }
      }
      bVar3 = 0;
LAB_0060ff84:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    local_8 = 0xffffffff;
    FUN_00401710();
    if (piVar5 == (int *)0x0) {
      local_34 = local_28 - (float)piVar1[0x22];
      local_30 = local_24 - (float)piVar1[0x23];
      local_2c = local_20 - (float)piVar1[0x24];
      FUN_004629a0(&local_28,&local_34,piVar1 + 0x19);
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 1.0;
      FUN_009f4b90(&param_1,&local_34,&local_28,&local_54);
      local_8 = 1;
      local_18 = FUN_00455150("MT_LINE");
      local_8._0_1_ = 2;
      FUN_004b8140(&local_18);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      piVar5 = *(int **)(local_1c + 0xc);
      param_1[0x18] = (int)ABS(1.0 / (float)piVar1[0x18]);
      (**(code **)(*piVar5 + 0x18))(piVar1,param_1,1,0);
      local_8 = 0xffffffff;
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar2 = param_1[1] + -1;
        param_1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
    }
    else {
      iVar2 = piVar5[0x2e];
      param_1 = *(int **)(iVar2 + 0x24);
      if (param_1 != (int *)0x0) {
        puVar6 = *(undefined4 **)(iVar2 + 0x2c);
        local_34 = local_28 - (float)piVar1[0x15];
        local_30 = local_24 - (float)piVar1[0x16];
        local_2c = local_20 - (float)piVar1[0x17];
        puVar7 = (undefined4 *)FUN_004629a0(&local_40,&local_34,piVar1 + 0xc);
        *(undefined4 *)((int)param_1 + 0xc) = *puVar7;
        *(undefined4 *)((int)param_1 + 0x10) = puVar7[1];
        *(undefined4 *)((int)param_1 + 0x14) = puVar7[2];
        *puVar6 = local_54;
        puVar6[1] = local_50;
        puVar6[2] = local_4c;
        puVar6[3] = local_48;
        puVar6[4] = local_54;
        puVar6[5] = local_50;
        puVar6[6] = local_4c;
        puVar6[7] = local_48;
        *(ushort *)(iVar2 + 0x38) = *(ushort *)(iVar2 + 0x38) | 5;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00610130 @ 00610130 (277 bytes) ---

void FUN_00610130(void)

{
  WPARAM wParam;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char local_6c [64];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9132;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  wParam = SendMessageA(DAT_00d7610c,0x147,0,0);
  if (wParam != 0xffffffff) {
    SendMessageA(DAT_00d7610c,0x148,wParam,(LPARAM)local_6c);
    pcVar1 = _strchr(local_6c,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    iVar2 = FUN_009f29f0();
    if (iVar2 != 0) {
      iVar3 = FUN_00455150(local_6c);
      local_8 = 0;
      local_14 = iVar3;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603a70();
      local_28 = 0x3f800000;
      local_2c = 1;
      local_24 = 2;
      local_20 = 0xffffffff;
      if (iVar3 != 0) {
        LOCK();
        *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) + 1;
        UNLOCK();
      }
      local_8._0_1_ = 1;
      local_1c = iVar3;
      local_18 = iVar2;
      (**(code **)(*piVar4 + 0x1c))(&local_2c);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006702d0();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00610250 @ 00610250 (192 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610250(void)

{
  float *pfVar1;
  int *piVar2;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  pfVar1 = (float *)FUN_0062ed40();
  local_c = pfVar1[1];
  local_10 = *pfVar1 + _DAT_00c8ba54;
  local_8 = pfVar1[2];
  if (_DAT_00c8d4f0 < local_10 != (NAN(_DAT_00c8d4f0) || NAN(local_10))) {
    local_10 = _DAT_00c8ba54;
    local_c = local_c + _DAT_00c8ba54;
    if (_DAT_00c8d4f0 < local_c) {
      local_c = _DAT_00c8ba54;
    }
  }
  FUN_00607290(&local_10);
  local_8 = *(float *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x14))(&local_10,0);
  return;
}



// --- FUN_00610310 @ 00610310 (165 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610310(void)

{
  float *pfVar1;
  int *piVar2;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  pfVar1 = (float *)FUN_0062ed40();
  local_10 = *pfVar1;
  local_8 = pfVar1[2];
  local_c = pfVar1[1] + _DAT_00c8ba54;
  if (_DAT_00c8d4f0 < local_c) {
    local_10 = _DAT_00c8ba54;
    local_c = _DAT_00c8ba54;
  }
  FUN_00607290(&local_10);
  local_8 = *(float *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x14))(&local_10,0);
  return;
}



// --- FUN_006103c0 @ 006103c0 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006103c0(void)

{
  float *pfVar1;
  int *piVar2;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  pfVar1 = (float *)FUN_0062ed40();
  local_c = pfVar1[1];
  local_10 = *pfVar1 - _DAT_00c8ba54;
  local_8 = pfVar1[2];
  FUN_00607290(&local_10);
  local_8 = *(float *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x14))(&local_10,0);
  return;
}



// --- FUN_00610450 @ 00610450 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610450(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  puVar1 = (undefined4 *)FUN_0062ed40();
  local_10 = *puVar1;
  local_8 = puVar1[2];
  local_c = (float)puVar1[1] - _DAT_00c8ba54;
  FUN_00607290(&local_10);
  local_8 = *(undefined4 *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x14))(&local_10,0);
  return;
}



// --- FUN_006104e0 @ 006104e0 (123 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006104e0(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0062ed40();
  local_10 = _DAT_00c8ba54;
  local_c = _DAT_00c8ba54;
  local_8 = *(undefined4 *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x14))(&local_10,0);
  return;
}



// --- FUN_00610560 @ 00610560 (201 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00610560(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300(param_1);
  }
  FUN_00603a70();
  FUN_0062ed40();
  uVar1 = FUN_004dcc30();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0062ed40();
  uVar2 = FUN_004dcc30();
  DAT_00d715b0 = "GameTemp.log";
  FUN_004fea80("%3d,%3d ",uVar1,uVar2);
  FUN_004fe9f0();
  DAT_00d715b0 = "GameTemp.log";
  FUN_004fea80("%.1f ",(double)_DAT_00d71380);
  FUN_004fe9f0();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00600890();
  return;
}



// --- FUN_00610630 @ 00610630 (1023 bytes) ---

void FUN_00610630(void)

{
  char cVar1;
  undefined *local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined *local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf914a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_00d7611c & 1) == 0) {
    DAT_00d7611c = DAT_00d7611c | 1;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_009f3050();
    _atexit((_func_4879 *)&LAB_00c3ec30);
  }
  local_8 = 0xffffffff;
  FUN_009f2c20();
  FUN_009f2d40();
  FUN_009f2dd0();
  local_24 = 0;
  local_28 = &LAB_0060fcb0;
  local_2c = &DAT_00c8d63c;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fcc0;
  local_2c = &DAT_00c8d634;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fd30;
  local_2c = &DAT_00c8d628;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fcd0;
  local_2c = &DAT_00c8d620;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fce0;
  local_2c = &DAT_00c8d61c;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fcf0;
  local_2c = &DAT_00c8d614;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fd00;
  local_2c = &DAT_00c8d608;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fd10;
  local_2c = &DAT_00c8d5fc;
  local_20 = 1;
  FUN_009f2b00(&local_2c);
  local_24 = 0;
  local_28 = &LAB_0060fd20;
  local_2c = &DAT_00c8d5ec;
  local_20 = DAT_00d76100;
  FUN_009f2b00(&local_2c);
  local_14 = 0;
  local_18 = FUN_00610130;
  local_1c = &DAT_00c8d5e0;
  FUN_009f2850(&local_1c);
  FUN_009f2ab0(0);
  cVar1 = FUN_009f2970(&DAT_00d76104);
  if (cVar1 != '\0') {
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d5d4);
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d5c8);
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d5bc);
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d5b0);
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d5a4);
    SendMessageA(DAT_00d7610c,0x143,0,0xc8d598);
    SendMessageA(DAT_00d7610c,0x14e,1,0);
  }
  cVar1 = FUN_009f28f0(&DAT_00d3d7b4);
  if (cVar1 != '\0') {
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d590);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d588);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d580);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d578);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d570);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d568);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d560);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d558);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d550);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d548);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d540);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d538);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d530);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d528);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d520);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d518);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d510);
    SendMessageA(DAT_00d3d7bc,0x180,0,0xc8d508);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00610a30 @ 00610a30 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610a30(void)

{
  LPCSTR pCVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((NAN(_DAT_00d76120) || NAN(_DAT_00d71380)) == (_DAT_00d76120 == _DAT_00d71380)) {
    _DAT_00d76120 = _DAT_00d71380;
  }
  pCVar1 = (LPCSTR)FUN_004fea80(&DAT_00c8d644,(double)_DAT_00d76120);
  SetWindowTextA(DAT_00d78144,pCVar1);
  FUN_009f2a30(1,&DAT_00c8d4d8,pCVar1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603010();
  if (iVar2 == 0) {
    pCVar1 = (LPCSTR)FUN_004fea80(&DAT_00c8d644,0);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    pfVar3 = (float *)FUN_0062ed40();
    pfVar4 = (float *)FUN_0062ed40();
    pCVar1 = (LPCSTR)FUN_004fea80(&DAT_00c8d644,
                                  (double)SQRT((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
                                               (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3)));
  }
  SetWindowTextA(DAT_00d7813c,pCVar1);
  FUN_009f2a30(1,"TargetDis",pCVar1);
  return;
}



// --- FUN_00610b50 @ 00610b50 (68 bytes) ---

void __thiscall
FUN_00610b50(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  
  *param_1 = 1;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = 0xffffffff;
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[4] = *param_3;
  param_1[5] = param_2;
  return;
}



// --- FUN_00610ba0 @ 00610ba0 (7 bytes) ---

void __fastcall FUN_00610ba0(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00c8d660;
  return;
}



// --- FUN_00610bb0 @ 00610bb0 (7 bytes) ---

void __fastcall FUN_00610bb0(undefined4 *param_1)

{
  *param_1 = ICursorStrategy::vftable;
  return;
}



// --- FUN_00610bc0 @ 00610bc0 (31 bytes) ---

undefined4 * __thiscall FUN_00610bc0(undefined4 *param_1,byte param_2)

{
  *param_1 = ICursorStrategy::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00610bf0 @ 00610bf0 (7 bytes) ---

void __fastcall FUN_00610bf0(undefined4 *param_1)

{
  *param_1 = lapis::INetCommand::vftable;
  return;
}



// --- FUN_00610c00 @ 00610c00 (31 bytes) ---

undefined4 * __thiscall FUN_00610c00(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00610c30 @ 00610c30 (100 bytes) ---

void __fastcall FUN_00610c30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf9176;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d728;
  local_8 = 1;
  if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xb])(1);
    param_1[0xb] = 0;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_0068a180();
  param_1[4] = &PTR___purecall_00c8d660;
  ExceptionList = local_10;
  return;
}



// --- FUN_00610ca0 @ 00610ca0 (14 bytes) ---

void __fastcall FUN_00610ca0(int param_1)

{
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 1;
                    /* WARNING: Could not recover jumptable at 0x00610cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x18))();
  return;
}



// --- FUN_00610cb0 @ 00610cb0 (20 bytes) ---

void __fastcall FUN_00610cb0(int param_1)

{
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xfe;
  (**(code **)(*DAT_00d76b9c + 0x74))(0);
  return;
}



// --- FUN_00610cd0 @ 00610cd0 (93 bytes) ---

void __fastcall FUN_00610cd0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x5c))();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_006cf980();
                    /* WARNING: Could not recover jumptable at 0x00610cf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x34))();
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(param_1 + 0x30));
    return;
  }
  piVar2 = (int *)FUN_006cf980();
  (**(code **)(*piVar2 + 8))(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  return;
}



// --- FUN_00610d30 @ 00610d30 (14 bytes) ---

void __fastcall FUN_00610d30(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00610d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x10) + 0x24))();
  return;
}



// --- FUN_00610d40 @ 00610d40 (56 bytes) ---

void __thiscall FUN_00610d40(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x7c) & 1) != 0) {
    (**(code **)(*(int *)(param_1 + 0x18) + 0x34))(param_2);
  }
  *(byte *)(param_1 + 0x7c) = ((char)param_2 == '\0') * '\x04' | *(byte *)(param_1 + 0x7c) & 0xe3;
  return;
}



// --- FUN_00610d80 @ 00610d80 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00610d80(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = _DAT_00d71370;
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xe7;
  *(float *)(param_1 + 0x88) = fVar1 + param_2;
  return;
}



// --- FUN_00610da0 @ 00610da0 (105 bytes) ---

bool FUN_00610da0(int param_1,int param_2)

{
  if (param_2 == 8) {
    param_2 = 4;
  }
  else if (param_2 == 2) {
    param_2 = 1;
  }
  else if (param_2 == 0x80) {
    param_2 = 0x40;
  }
  if (param_1 == 8) {
    return param_2 == 4;
  }
  if (param_1 == 2) {
    return param_2 == 1;
  }
  if (param_1 == 0x80) {
    param_1 = 0x40;
  }
  return param_1 == param_2;
}



// --- FUN_00610e20 @ 00610e20 (127 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00610e20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  float10 extraout_ST0;
  
  if (param_2 != 0) {
    uVar1 = FUN_004dcc30();
    iVar2 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
    if ((float10)0 <= extraout_ST0) {
      if (0 < iVar2) {
        do {
          (**(code **)(**(int **)(param_1 + 4) + 0xc))(_DAT_00c4a120);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else if (0 < iVar2) {
      do {
        (**(code **)(**(int **)(param_1 + 4) + 0x10))(_DAT_00c4a120);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



// --- FUN_00610ea0 @ 00610ea0 (205 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00610ea0(int param_1,int param_2)

{
  float fVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (ABS((float)param_2) <= *(float *)(param_1 + 0x80)) {
    return (float10)0;
  }
  iVar4 = FUN_0060aa80();
  sVar2 = *(short *)(iVar4 + 0xd0);
  fVar1 = *(float *)(param_1 + 0x80);
  fVar5 = (float10)_DAT_00d71380;
  fVar8 = (float10)0;
  if ((NAN(fVar8) || NAN(fVar5)) == (fVar8 == fVar5)) {
    fVar8 = (float10)1;
    fVar6 = fVar8 / (float10)_DAT_00d3b278;
    fVar7 = fVar6;
    if ((fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) &&
       (fVar7 = fVar5, fVar5 < fVar8 != (NAN(fVar5) || NAN(fVar8)))) {
      fVar7 = fVar8;
    }
    fVar5 = (float10)_DAT_00c468a4;
    FUN_005ec360();
    cVar3 = FUN_005ec040(8);
    fVar8 = (float10)(float)((fVar8 + fVar7 / fVar6) * fVar5) *
            (float10)((float)(int)sVar2 * fVar1 * (float)param_2);
    if (cVar3 == '\0') {
      return fVar8 * (float10)_DAT_00c8d738;
    }
    return fVar8 * (float10)_DAT_00c8d73c;
  }
  return fVar8;
}



// --- FUN_00610f70 @ 00610f70 (73 bytes) ---

float10 __thiscall FUN_00610f70(int param_1,int param_2)

{
  int iVar1;
  
  if (*(float *)(param_1 + 0x84) < ABS((float)param_2)) {
    iVar1 = FUN_0060aa80();
    return -((float10)(int)*(short *)(iVar1 + 0xd0) * (float10)*(float *)(param_1 + 0x84) *
            (float10)param_2);
  }
  return (float10)0;
}



// --- FUN_00610fc0 @ 00610fc0 (12 bytes) ---

void FUN_00610fc0(void)

{
  FUN_00689c80();
  return;
}



// --- FUN_00610fd0 @ 00610fd0 (239 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00610fd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9196;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009eceb0();
  *param_1 = &PTR_FUN_00c8d728;
  param_1[4] = &PTR_LAB_00c8d6a0;
  local_8 = 0;
  FUN_0068a6f0();
  uVar1 = _DAT_00c8d770;
  param_1[0xb] = param_2;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar1;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x22] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  if (param_1[0xb] == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkPickZone","error.log","..\\GameControl.cpp",0x75);
  }
  puVar2 = (undefined4 *)FUN_00401370(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(puVar2 + 1) = 1;
    puVar2[2] = 3;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_00c8d6e0;
  }
  puVar3 = (undefined4 *)FUN_006cf980();
  (**(code **)*puVar3)(puVar2);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006110c0 @ 006110c0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006110c0(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x3c + param_2 * 4);
  fVar2 = *(float *)(param_1 + 0x48 + param_2 * 4);
  param_3 = _DAT_00d71374 * param_3;
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x30 + param_2 * 4) * param_3 + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = fVar1 * param_3 + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = param_3 * fVar2 + *(float *)(param_1 + 0x5c);
  *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) & 0xfd;
  *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) & 0xfb;
  return;
}



// --- FUN_00611130 @ 00611130 (150 bytes) ---

void __fastcall FUN_00611130(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(int **)(iVar2 + 0x1c) == (int *)0x0) goto LAB_006111bd;
  cVar1 = (**(code **)(**(int **)(iVar2 + 0x1c) + 0x20))();
  if (cVar1 == '\0') goto LAB_006111bd;
  if (DAT_00d758e0 != 0) {
    iVar2 = FUN_00401370(0x20);
    if (iVar2 == 0) {
LAB_00611198:
      iVar2 = 0;
    }
    else {
      piVar3 = (int *)FUN_00612d30(0,2,1);
      if (piVar3 == (int *)0x0) goto LAB_00611198;
      iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
    }
    FUN_00a333f0(iVar2);
  }
  FUN_00633e20(0,2);
LAB_006111bd:
  FUN_00636ae0(0);
  return;
}



// --- FUN_006111d0 @ 006111d0 (96 bytes) ---

void __thiscall FUN_006111d0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x8c) = param_2;
  if (param_2 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068afd0();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068b270(1);
    *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xe7;
  }
  return;
}



// --- FUN_00611230 @ 00611230 (131 bytes) ---

void FUN_00611230(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*DAT_00d76b9c + 0x78))();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068b2d0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0062ec60();
  FUN_00675420();
  local_c = 0x193;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_c);
  return;
}



// --- FUN_006112c0 @ 006112c0 (618 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006112c0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  float local_8;
  
  piVar6 = (int *)FUN_00602e40(&local_c);
  iVar1 = *piVar6;
  if (local_c != (int *)0x0) {
    LOCK();
    iVar2 = local_c[1] + -1;
    local_c[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_c + 4))();
    }
  }
  if (((_DAT_00d77b64 != 0) && ((_DAT_00d77b64 & 0x200) != 0)) && ((_DAT_00d77b64 & 2) != 0)) {
    fVar7 = (float10)FUN_00610ea0(DAT_00d77b68);
    local_8 = (float)fVar7;
    fVar8 = (float10)FUN_00610f70(DAT_00d77b6c);
    local_10 = (float)fVar8;
    fVar7 = (float10)0;
    if (((NAN(fVar7) || NAN(fVar8)) == (fVar7 == fVar8)) ||
       ((NAN((float10)local_8) || NAN(fVar7)) == ((float10)local_8 == fVar7))) {
      local_1c = -*(float *)(iVar1 + 100);
      local_18 = -*(float *)(iVar1 + 0x70);
      local_14 = -*(float *)(iVar1 + 0x7c);
      fVar3 = _DAT_00d71374 * local_10 * _DAT_00c8bdf0;
      fVar5 = (local_1c + *(float *)(iVar1 + 0x68)) * fVar3 + *(float *)(iVar1 + 100);
      fVar4 = (local_18 + *(float *)(iVar1 + 0x74)) * fVar3 + *(float *)(iVar1 + 0x70);
      fVar3 = fVar3 * (*(float *)(iVar1 + 0x80) + local_14) + *(float *)(iVar1 + 0x7c);
      local_28 = *(float *)(iVar1 + 0x88) + (-fVar5 + *(float *)(iVar1 + 0x6c)) * local_8 + fVar5;
      local_24 = (-fVar4 + *(float *)(iVar1 + 0x78)) * local_8 + fVar4 + *(float *)(iVar1 + 0x8c);
      local_20 = fVar3 + (-fVar3 + *(float *)(iVar1 + 0x84)) * local_8 + *(float *)(iVar1 + 0x90);
      FUN_00481af0(&local_28,&DAT_00d38354);
    }
  }
  if ((*(byte *)(DAT_00d71368 + 0x23) & 2) != 0) {
    FUN_006110c0(iVar1,0,*(undefined4 *)(DAT_00d75940 + 0x8c));
    goto LAB_00611511;
  }
  if ((char)*(byte *)(DAT_00d71368 + 0x24) < '\0') {
    FUN_006110c0(iVar1,0,-*(float *)(DAT_00d75940 + 0x8c));
    goto LAB_00611511;
  }
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x40) != 0) {
    FUN_006110c0(iVar1,2,-*(float *)(DAT_00d75940 + 0x8c));
    goto LAB_00611511;
  }
  if ((*(byte *)(DAT_00d71368 + 0x25) & 1) != 0) {
    FUN_006110c0(iVar1,2,*(undefined4 *)(DAT_00d75940 + 0x8c));
    goto LAB_00611511;
  }
  if ((*(byte *)(DAT_00d71368 + 0x30) & 2) == 0) {
    if ((*(byte *)(DAT_00d71368 + 0x30) & 0x40) == 0) goto LAB_00611511;
    fVar3 = *(float *)(DAT_00d75940 + 0x8c) - _DAT_00c4a120 * *(float *)(DAT_00d75940 + 0x8c);
    fVar4 = _DAT_00c55ac4;
    if (_DAT_00c55ac4 <= fVar3) goto LAB_00611509;
  }
  else {
    fVar3 = *(float *)(DAT_00d75940 + 0x8c) * _DAT_00c8baa8;
    fVar4 = _DAT_00c8a20c;
    if (_DAT_00c8a20c < fVar3 == (NAN(_DAT_00c8a20c) || NAN(fVar3))) {
LAB_00611509:
      fVar4 = fVar3;
    }
  }
  *(float *)(DAT_00d75940 + 0x8c) = fVar4;
LAB_00611511:
  FUN_0045b550(_DAT_00d7136c,0);
  return;
}



