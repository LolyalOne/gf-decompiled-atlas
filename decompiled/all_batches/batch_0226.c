// === GrandFantasia.exe FULL DECOMPILE batch_0226.c (funcs 9001..9040 / 52225) ===

// --- FUN_0062ecb0 @ 0062ecb0 (19 bytes) ---

void __thiscall FUN_0062ecb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x168) = param_2;
  return;
}



// --- FUN_0062ecd0 @ 0062ecd0 (32 bytes) ---

void __fastcall FUN_0062ecd0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_006af090(2);
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return;
}



// --- FUN_0062ed00 @ 0062ed00 (17 bytes) ---

void __fastcall FUN_0062ed00(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0062ed0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    return;
  }
  return;
}



// --- FUN_0062ed20 @ 0062ed20 (28 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062ed20(void)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x44);
  _DAT_00d76190 = (float)(fVar1 * (float10)_DAT_00c468a4);
  return;
}



// --- FUN_0062ed40 @ 0062ed40 (20 bytes) ---

undefined4 * __fastcall FUN_0062ed40(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    return (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + 0x54);
  }
  return &DAT_00d6f920;
}



// --- FUN_0062ed60 @ 0062ed60 (4 bytes) ---

undefined4 __fastcall FUN_0062ed60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_0062ed70 @ 0062ed70 (196 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062ed70(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  
  if (param_2 < 0x3c) {
    if (param_2 == 0x1c) {
      fVar3 = (float)param_3 * _DAT_00c47a2c + *(float *)(*(int *)(param_1 + 8) + 0x78);
      *(float *)(*(int *)(param_1 + 8) + 0x78) = fVar3;
      FUN_00675730(fVar3);
      return;
    }
    if (param_2 == 0x1d) {
      fVar3 = (float)param_3 * _DAT_00c47a2c + *(float *)(*(int *)(param_1 + 8) + 0x7c);
      *(float *)(*(int *)(param_1 + 8) + 0x7c) = fVar3;
      FUN_00675860(fVar3);
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (param_2 == 0x1e) {
      *(float *)(iVar2 + 0x80) = (float)param_3 * _DAT_00c48178 + *(float *)(iVar2 + 0x80);
      FUN_006756c0(*(undefined4 *)(iVar2 + 0x80));
      return;
    }
    piVar1 = (int *)(iVar2 + 8 + param_2 * 4);
    *piVar1 = *piVar1 + param_3;
    if ((param_2 == 0) && (*(int *)(*(int *)(param_1 + 8) + 8) < 0)) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    }
  }
  return;
}



// --- FUN_0062ee40 @ 0062ee40 (148 bytes) ---

void __thiscall FUN_0062ee40(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa63b;
  local_10 = ExceptionList;
  uVar1 = 0;
  if ((char)param_2 == '\0') {
    uVar1 = 0x19;
  }
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x20) != 0) {
    ExceptionList = &local_10;
    uVar1 = FUN_006af4f0();
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
  }
  iVar2 = FUN_00401370(0x24);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_006af520(param_1,uVar1,param_2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  FUN_00a24ea0(uVar3,0);
  ExceptionList = local_10;
  return;
}



// --- FUN_0062eee0 @ 0062eee0 (275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062eee0(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_00c49f20 <= ABS(*(float *)(param_2 + 0x20) - 1.0)) {
    fVar1 = *(float *)(param_2 + 0x20);
    iVar2 = param_1[3];
    *(float *)(*(int *)(iVar2 + 8) + 0x60) = ABS(fVar1);
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 != 0) {
      *(float *)(*(int *)(iVar2 + 0x1c) + 0x60) = ABS(1.0 / fVar1);
    }
    FUN_0045b550(0,1);
  }
  fVar1 = *(float *)(param_1[3] + 0x1c);
  if ((NAN(fVar1) || NAN(*(float *)(param_2 + 0x14))) == (fVar1 == *(float *)(param_2 + 0x14))) {
    *(undefined4 *)(param_1[3] + 0x1c) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1[3] + 0x20) = *(undefined4 *)(param_2 + 0x18);
  }
  fVar1 = *(float *)(param_1[3] + 0x24);
  if ((NAN(fVar1) || NAN(*(float *)(param_2 + 0x24))) == (fVar1 == *(float *)(param_2 + 0x24))) {
    *(undefined4 *)(param_1[3] + 0x24) = *(undefined4 *)(param_2 + 0x24);
    fVar1 = (float)param_1[0x2f];
    if ((int *)param_1[3] != (int *)0x0) {
      if (param_1[2] != 0) {
        fVar1 = fVar1 * *(float *)(param_1[2] + 0x128);
      }
      (**(code **)(*(int *)param_1[3] + 0x14))(fVar1);
    }
  }
  if (**(char **)(param_2 + 0x30) != '\0') {
    uVar3 = FUN_009f3d50(*(undefined4 *)(param_1[3] + 8),1);
    FUN_00632970(uVar3,param_2 + 0x30);
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_2 + 0x28),1);
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_2 + 0x2c),0);
  }
  return;
}



// --- FUN_0062f000 @ 0062f000 (143 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0062f000(int param_1,float param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 != 0) && (piVar1 = (int *)(uVar5 + 8), *piVar1 != 0)) {
    pfVar4 = (float *)(*(int *)(uVar5 + 8) + 0x54);
    fVar2 = param_2 - *pfVar4;
    fVar3 = param_3 - *(float *)(*(int *)(uVar5 + 8) + 0x58);
    fVar3 = fVar3 * fVar3 + fVar2 * fVar2;
    fVar2 = *(float *)(uVar5 + 0x18) * *(float *)(uVar5 + 0x18);
    uVar5 = CONCAT22((short)((uint)pfVar4 >> 0x10),
                     (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                     (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 < fVar2 || (fVar3 == fVar2) != 0) {
      local_1c = param_2;
      local_18 = param_3;
      local_14 = _DAT_00c5fb14;
      local_10 = 0;
      local_c = 0;
      local_8 = _DAT_00c8e2ec;
      uVar5 = FUN_009f54a0(*piVar1,&local_1c,&local_10,_DAT_00c5fb14);
      return uVar5;
    }
  }
  return uVar5 & 0xffffff00;
}



// --- FUN_0062f090 @ 0062f090 (374 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0062f090(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  DWORD DVar5;
  char *pcVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  undefined4 uVar10;
  char local_94 [128];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa655;
  local_10 = ExceptionList;
  uVar10 = 5;
  ExceptionList = &local_10;
  pcVar6 = _strchr(param_2,10);
  while (pcVar6 != (char *)0x0) {
    _strncpy_s(local_94,0x80,pcVar1,(int)pcVar6 - (int)pcVar1);
    param_2 = (char *)FUN_00455150(local_94);
    local_8 = 0;
    FUN_00633710(uVar10,&param_2,_DAT_00c468a0);
    pcVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != (char *)0x0) {
      local_14 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar8 = GetCurrentThreadId();
        do {
          DVar9 = 0;
          LOCK();
          DVar5 = DVar8;
          if (DAT_00d5a270 != 0) {
            DVar9 = DAT_00d5a270;
            DVar5 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar5;
          UNLOCK();
        } while (DVar9 != 0);
        FUN_00455030(pcVar1,local_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    pcVar1 = pcVar6 + 1;
    uVar10 = 4;
    pcVar6 = _strchr(pcVar1,10);
  }
  local_14 = FUN_00455150(pcVar1);
  local_8 = 1;
  FUN_00633710(3,&local_14,_DAT_00c468a0);
  uVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 - 2);
    piVar7 = (int *)(local_14 - 8);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return pcVar1;
}



// --- FUN_0062f210 @ 0062f210 (124 bytes) ---

void FUN_0062f210(int param_1,char param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa667;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) != 0) {
    ExceptionList = &local_10;
    FUN_006337d0(2);
    if (param_2 != '\0') {
      param_1 = FUN_00455150(0);
      local_8 = 0;
      FUN_00633710(2,&param_1,
                   (float)*(int *)(*(int *)(iVar1 + 8) + 8) /
                   (float)*(int *)(*(int *)(iVar1 + 8) + 0x4c));
      local_8 = 0xffffffff;
      FUN_00401710();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0062f290 @ 0062f290 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0062f290(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  fVar1 = _DAT_00c8e2f4;
  iVar3 = (**(code **)(*param_1 + 4))();
  if (iVar3 == 0x33) {
    fVar1 = _DAT_00c8e2f0;
  }
  if ((ABS(*(float *)(iVar2 + 0x24) - *(float *)(*(int *)(param_1[3] + 8) + 0x54)) <= fVar1) &&
     (ABS(*(float *)(iVar2 + 0x28) - *(float *)(*(int *)(param_1[3] + 8) + 0x58)) <= fVar1)) {
    return 0;
  }
  return 1;
}



// --- FUN_0062f320 @ 0062f320 (92 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0062f320(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  fVar1 = ABS(*(float *)(iVar2 + 0x24) - param_1);
  if ((_DAT_00c8e2f8 < fVar1 == (NAN(_DAT_00c8e2f8) || NAN(fVar1))) &&
     (ABS(*(float *)(iVar2 + 0x28) - param_2) <= _DAT_00c8e2f8)) {
    return 0;
  }
  return 1;
}



// --- FUN_0062f380 @ 0062f380 (242 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062f380(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1[2] + 0x11c);
  fVar2 = (float)*(byte *)(param_2 + 0x1c) * _DAT_00c48178;
  if (iVar3 != *(int *)(param_2 + 0x18)) {
    if (iVar3 != 0) {
      *(undefined4 *)(param_1[2] + 0x11c) = 0;
      (**(code **)(*param_1 + 0x5c))(0,0,1);
    }
    *(undefined4 *)(param_1[2] + 0x11c) = *(undefined4 *)(param_2 + 0x18);
    if (*(int *)(param_1[2] + 0x11c) != 0) {
      (**(code **)(*param_1 + 0x5c))(1,*(int *)(param_1[2] + 0x11c),1);
    }
  }
  fVar1 = *(float *)(param_1[2] + 0x128);
  if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
    *(float *)(param_1[2] + 0x128) = fVar2;
    fVar2 = (float)param_1[0x2f];
    if ((int *)param_1[3] != (int *)0x0) {
      if (param_1[2] != 0) {
        fVar2 = fVar2 * *(float *)(param_1[2] + 0x128);
      }
      (**(code **)(*(int *)param_1[3] + 0x14))(fVar2);
    }
  }
  if (*(int *)(DAT_00d75948 + 0x50) == *(int *)(param_1[2] + 0x114)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603950(*(undefined4 *)(param_1[2] + 0x114));
  }
  return;
}



// --- FUN_0062f480 @ 0062f480 (554 bytes) ---

void __thiscall FUN_0062f480(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa691;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00680d00(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x20),*(undefined2 *)(param_2 + 0x24),
               *(undefined2 *)(param_2 + 0x26));
  if (*(int *)(iVar4 + 0x20) != 0) {
    ExceptionList = local_10;
    return;
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar4);
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    param_2 = *(int *)(iVar1 + 0xc4);
    if ((param_2 != 0) && ((FUN_0067a330(iVar4,param_2), param_2 == 0x385 || (param_2 == 0x386)))) {
      FUN_00678dd0(iVar4);
    }
    FUN_00678d10(iVar4);
    if ((*(int *)(iVar1 + 200) != 0) && (*(int *)(iVar1 + 0xe0) != 0)) {
      if (*(uint *)(iVar1 + 0xe4) < 0x10) {
        iVar2 = iVar1 + 0xd0;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0xd0);
      }
      FUN_004128c0(iVar2);
      local_8 = 0;
      uVar3 = FUN_006318a0(*(undefined4 *)(iVar1 + 200),&param_2,0x3f800000,2);
      local_8._0_1_ = 1;
      (**(code **)(*param_1 + 0x1c))(uVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006702d0();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    local_14 = *(int *)(iVar1 + 0xe8);
    if (local_14 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(iVar1 + 0x100) == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(uint *)(iVar1 + 0x104) < 0x10) {
      iVar1 = iVar1 + 0xf0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xf0);
    }
    FUN_004128c0(iVar1);
    local_8 = 2;
    FUN_00679bb0(iVar4,local_14,&param_2);
  }
  else {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar4);
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    param_2 = *(int *)(iVar1 + 0x20);
    if ((param_2 != 0) && ((FUN_0067a330(iVar4,param_2), param_2 == 0x385 || (param_2 == 0x386)))) {
      FUN_00678dd0(iVar4);
    }
    FUN_00678d10(iVar4);
    param_2 = *(int *)(iVar1 + 0x24);
    if (param_2 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(iVar1 + 0x3c) == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(uint *)(iVar1 + 0x40) < 0x10) {
      iVar1 = iVar1 + 0x2c;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x2c);
    }
    FUN_004128c0(iVar1);
    local_8 = 3;
    FUN_00679bb0(iVar4,param_2,&local_14);
  }
  local_8 = 0xffffffff;
  FUN_00401710();
  ExceptionList = local_10;
  return;
}



// --- FUN_0062f6b0 @ 0062f6b0 (376 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062f6b0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x3c) {
    switch(param_2) {
    case 0:
    case 1:
    case 0x11:
    case 0x12:
    case 0x3a:
switchD_0062f6d7_caseD_0:
      FUN_0067b060();
    default:
      *(uint *)(*(int *)(param_1 + 8) + 8 + param_2 * 4) = param_3;
      break;
    case 2:
      iVar1 = *(int *)(param_1 + 8);
      *(uint *)(iVar1 + 0xf8) = param_3;
      *(int *)(iVar1 + 0xfc) = param_4;
      return;
    case 4:
      iVar1 = *(int *)(param_1 + 8);
      *(uint *)(iVar1 + 0x100) = param_3;
      *(int *)(iVar1 + 0x104) = param_4;
      return;
    case 5:
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x1c);
      *(uint *)(*(int *)(param_1 + 8) + 0x1c) = param_3;
      if (((iVar1 < 0x1e) && (-1 < param_4)) && ((0 < param_4 || (0x1d < param_3)))) {
        uVar2 = *(undefined4 *)(param_1 + 4);
        FUN_005ef690(uVar2);
        FUN_00603a70();
        FUN_00625880(uVar2);
        return;
      }
      break;
    case 0x1c:
      *(float *)(*(int *)(param_1 + 8) + 0x78) = (float)CONCAT44(param_4,param_3) * _DAT_00c47a2c;
      FUN_00675730(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78));
      return;
    case 0x1d:
      *(float *)(*(int *)(param_1 + 8) + 0x7c) = (float)CONCAT44(param_4,param_3) * _DAT_00c47a2c;
      FUN_00675860(*(undefined4 *)(*(int *)(param_1 + 8) + 0x7c));
      return;
    case 0x1e:
      *(float *)(*(int *)(param_1 + 8) + 0x80) = (float)CONCAT44(param_4,param_3) * _DAT_00c48178;
      FUN_006756c0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x80));
      return;
    case 0x38:
      iVar1 = *(int *)(param_1 + 8);
      *(uint *)(iVar1 + 0x108) = param_3;
      *(int *)(iVar1 + 0x10c) = param_4;
      return;
    case 0x3b:
      if ((param_3 != 4) || (param_4 != 0)) goto switchD_0062f6d7_caseD_0;
    }
  }
  return;
}



// --- FUN_0062f890 @ 0062f890 (664 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062f890(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa6a3;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4)) goto LAB_0062fb0f;
  }
  if (param_2 == '\0') {
LAB_0062fb0f:
    FUN_006337d0(4);
    ExceptionList = local_10;
    return;
  }
  iVar3 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(iVar3 + 0x14c);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(iVar2);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_006337d0(4);
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(iVar3 + 0x14c));
  if (iVar3 == 0) goto switchD_0062f980_caseD_8;
  switch(*(undefined4 *)(iVar3 + 0x24)) {
  case 2:
    local_30 = _DAT_00c8e2b0;
    local_2c = _DAT_00c8e2ac;
    local_28 = _DAT_00c8e2a8;
    goto LAB_0062faa1;
  case 3:
    local_20 = _DAT_00c8e2a4;
    local_1c = _DAT_00c8e2a0;
    local_18 = _DAT_00c8e29c;
    local_14 = 0x3f800000;
    break;
  case 4:
    local_30 = 0x3f800000;
    local_2c = _DAT_00c8e298;
    local_28 = 0;
    goto LAB_0062f9f9;
  case 5:
    local_30 = _DAT_00c8e294;
    local_2c = _DAT_00c8e2ac;
    local_28 = 0;
    goto LAB_0062faa1;
  case 6:
    local_20 = _DAT_00c8e290;
    local_1c = _DAT_00c8e28c;
    local_18 = _DAT_00c8e288;
    local_14 = 0x3f800000;
    break;
  case 7:
    local_30 = _DAT_00c8e284;
    local_2c = _DAT_00c8e280;
    local_28 = _DAT_00c8e27c;
LAB_0062f9f9:
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = 0x3f800000;
    break;
  case 10:
    local_30 = 0x3f800000;
    local_2c = _DAT_00c8e278;
    local_28 = 0x3f800000;
LAB_0062faa1:
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = 0x3f800000;
  }
switchD_0062f980_caseD_8:
  FUN_00633870(4,&local_20);
  param_1 = FUN_00455150(iVar2);
  local_8 = 0;
  FUN_00633710(4,&param_1,_DAT_00c468a0);
  local_8 = 0xffffffff;
  FUN_00401710();
  ExceptionList = local_10;
  return;
}



// --- FUN_0062fb50 @ 0062fb50 (1544 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0062fb50(int *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float fVar3;
  DWORD DVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  DWORD DVar11;
  DWORD DVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  float10 fVar16;
  undefined4 local_64;
  int **local_60;
  uint *local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 local_40;
  undefined4 local_3c;
  float *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  int *local_1c;
  uint local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa6e5;
  local_10 = ExceptionList;
  if (*(char *)(param_1[7] + 0x80) == '\0') {
    ExceptionList = &local_10;
    (**(code **)(*(int *)param_1[3] + 8))(_DAT_00d7136c);
  }
  else {
    ExceptionList = &local_10;
    (**(code **)(*(int *)param_1[3] + 0x30))();
    FUN_0045b550(_DAT_00d7136c,1);
  }
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)param_1[4];
    uVar7 = (**(code **)(*(int *)param_1[7] + 0x20))();
    (*(code *)*puVar2)(_DAT_00d7136c,uVar7);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((param_1[0x17] != 0) && (local_1c = (int *)param_1[0x18], local_1c != (int *)0x0)) {
    uVar15 = param_1[0x1a] + 1;
    local_18 = uVar15;
    if (uVar15 < *local_1c - 1U) {
      do {
        piVar13 = local_1c;
        local_18 = uVar15;
        bVar5 = (**(code **)(*param_1 + 4))();
        if (((((bVar5 & 0xf) != 0xf) &&
             (bVar5 = (**(code **)(*param_1 + 4))(), (bVar5 & 0x83) != 0x83)) &&
            (uVar8 = (**(code **)(*param_1 + 4))(), (uVar8 & 0x207) != 0x207)) &&
           (*(char *)(param_1[7] + 0xa4) == '\0')) {
          iVar9 = FUN_0060aa80();
          iVar9 = *(int *)(iVar9 + 0x34);
          iVar10 = FUN_005ec8c0();
          if (('\f' < *(char *)(iVar10 + 0xb0)) && (0x12 < iVar9)) {
            iVar9 = 0x12;
          }
          piVar13 = local_1c;
          if (iVar9 + -1 < DAT_00d7c488) break;
        }
        uVar7 = FUN_004fea80(&PTR_DAT_00c8e304,uVar15);
        local_14 = (float)FUN_00455150(uVar7);
        local_8 = 0;
        fVar16 = (float10)FUN_00674fd0(param_1[0x19],&local_14);
        if ((NAN((float10)_DAT_00c4822c) || NAN(fVar16)) != ((float10)_DAT_00c4822c == fVar16)) {
LAB_0062fda3:
          fVar3 = local_14;
          local_8 = 0xffffffff;
          if (local_14 != 0.0) {
            uVar1 = *(undefined2 *)((int)local_14 + -2);
            piVar13 = (int *)((int)local_14 + -8);
            LOCK();
            iVar9 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar9 == 2) {
              FUN_00401000();
              FUN_00455030(fVar3,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          break;
        }
        if (fVar16 + (float10)(float)param_1[0x1c] < (float10)_DAT_00d7136c ==
            (fVar16 + (float10)(float)param_1[0x1c] == (float10)_DAT_00d7136c)) {
          local_8 = 0xffffffff;
          FUN_00401710();
          break;
        }
        uVar8 = 1;
        if (1 < *piVar13 - 1U) {
          piVar14 = (int *)piVar13[2];
          do {
            piVar14 = piVar14 + 1;
            uVar15 = local_18;
            if (*(float *)(*piVar14 + 0xc) == local_14) {
              cVar6 = FUN_00679a50(local_18 - 1,*(undefined4 *)(local_1c[2] + uVar8 * 4));
              if (cVar6 == '\0') goto LAB_0062fda3;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *piVar13 - 1U);
        }
        local_8 = 0xffffffff;
        local_20 = local_14;
        if (local_14 != 0.0) {
          piVar13 = (int *)((int)local_14 + -8);
          uVar1 = *(undefined2 *)((int)local_14 + -2);
          LOCK();
          iVar9 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            DVar11 = GetCurrentThreadId();
            do {
              DVar12 = 0;
              LOCK();
              DVar4 = DVar11;
              if (DAT_00d5a270 != 0) {
                DVar12 = DAT_00d5a270;
                DVar4 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar4;
              UNLOCK();
            } while (DVar12 != 0);
            FUN_00455030(local_20,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
            uVar15 = local_18;
          }
        }
        uVar15 = uVar15 + 1;
        local_18 = uVar15;
      } while (uVar15 < *local_1c - 1U);
    }
    if ((DAT_00d3d7b2 != '\0') && (param_1[0x1b] == 0)) {
      local_1c = (int *)FUN_00455150(&DAT_00c8e300);
      local_8 = 1;
      fVar16 = (float10)FUN_00674fd0(param_1[0x19],&local_1c);
      piVar13 = local_1c;
      local_20 = (float)fVar16;
      local_8 = 0xffffffff;
      if (local_1c != (int *)0x0) {
        uVar1 = *(undefined2 *)((int)local_1c + -2);
        piVar14 = local_1c + -2;
        LOCK();
        iVar9 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          FUN_00401000();
          FUN_00455030(piVar13,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          fVar16 = (float10)local_20;
        }
      }
      if ((((NAN((float10)_DAT_00c4822c) || NAN(fVar16)) == ((float10)_DAT_00c4822c == fVar16)) &&
          (fVar16 + (float10)(float)param_1[0x1c] < (float10)_DAT_00d7136c !=
           (fVar16 + (float10)(float)param_1[0x1c] == (float10)_DAT_00d7136c))) &&
         (*(int *)(param_1[0x17] + 4) != 0)) {
        FUN_0067c6f0(0);
      }
    }
  }
  if ((NAN((float)param_1[0x1e]) == ((float)param_1[0x1e] == 0.0)) &&
     ((float)param_1[0x1e] < _DAT_00d71370 != ((float)param_1[0x1e] == _DAT_00d71370))) {
    if (param_1[0x1f] == 0) {
      local_20 = (float)FUN_00455150(&DAT_00c8e2fc);
      local_34 = param_1[0x2a];
      local_30 = param_1[0x2b];
      local_28 = param_1[0x21];
      local_2c = param_1[0x20];
      local_38 = &local_20;
      local_24 = param_1[0x22];
      local_8 = 6;
      local_3c = 3;
      (**(code **)(*param_1 + 0x1c))(&local_3c);
      fVar3 = local_20;
      local_8 = 0xffffffff;
      if (local_20 != 0.0) {
        uVar1 = *(undefined2 *)((int)local_20 + -2);
        piVar13 = (int *)((int)local_20 + -8);
        LOCK();
        iVar9 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          FUN_00401000();
          FUN_00455030(fVar3,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x75) == '\0') {
        if ((uint)param_1[0x29] < 0x10) {
          piVar13 = param_1 + 0x24;
        }
        else {
          piVar13 = (int *)param_1[0x24];
        }
        local_18 = FUN_00455150(piVar13);
        local_8 = 4;
        local_1c = (int *)FUN_00455150(&DAT_00c8e2fc);
        local_58 = param_1[0x2a];
        local_44 = param_1[0x1f];
        local_60 = &local_1c;
        local_5c = &local_18;
        local_50 = DAT_00d6f920;
        local_4c = DAT_00d6f924;
        local_48 = DAT_00d6f928;
        local_8._0_1_ = 5;
        local_64 = 2;
        local_54 = 0;
        local_40 = 0;
        (**(code **)(*param_1 + 0x1c))(&local_64);
        local_8 = CONCAT31(local_8._1_3_,4);
      }
      else {
        if ((uint)param_1[0x29] < 0x10) {
          piVar13 = param_1 + 0x24;
        }
        else {
          piVar13 = (int *)param_1[0x24];
        }
        local_18 = FUN_00455150(piVar13);
        local_8 = 2;
        local_1c = (int *)FUN_00455150(&DAT_00c8e2fc);
        local_58 = param_1[0x2a];
        local_44 = param_1[0x1f];
        local_60 = &local_1c;
        local_5c = &local_18;
        local_50 = DAT_00d6f920;
        local_4c = DAT_00d6f924;
        local_48 = DAT_00d6f928;
        local_8._0_1_ = 3;
        local_64 = 8;
        local_54 = 0;
        local_40 = 0;
        (**(code **)(*param_1 + 0x1c))(&local_64);
        local_8 = CONCAT31(local_8._1_3_,2);
      }
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    param_1[0x1e] = 0;
  }
  iVar9 = (**(code **)(*param_1 + 4))();
  if ((iVar9 != 0xf) && ((float)param_1[0x30] < _DAT_00d71370)) {
    param_1[0x30] = (int)(_DAT_00d71370 + _DAT_00c8d77c);
    cVar6 = FUN_0062f290();
    if (cVar6 != '\0') {
      (**(code **)(*param_1 + 0x10))(3);
      if ((param_1[8] == 0) || (*(char *)(param_1[8] + 0x20) != '\0')) {
        FUN_0062ee40(0);
      }
    }
  }
  FUN_0067b200();
  ExceptionList = local_10;
  return;
}



// --- FUN_00630160 @ 00630160 (377 bytes) ---

void __thiscall FUN_00630160(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    if (((param_1[8] == 0) || (*(char *)(param_1[8] + 0x20) == '\0')) &&
       (iVar1 = (**(code **)(*param_1 + 4))(), iVar1 != 0x103)) {
      FUN_0062ee40(1);
      return;
    }
    break;
  case 1:
    if ((param_1[2] != 0) && (*(int *)(param_1[2] + 0x11c) != 0)) {
      (**(code **)(*param_1 + 0x5c))(0,0,1);
      *(undefined4 *)(param_1[2] + 0x11c) = 0;
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x28))();
    }
    (**(code **)(*param_1 + 0x4c))(0,1);
    if (*(int *)(param_1[7] + 0x88) != 0) {
      FUN_00674c30();
      FUN_00675360();
    }
    FUN_0068dd30();
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffe00);
    }
    FUN_00631980();
    FUN_0067b060();
    param_1[0x31] = 0;
    return;
  case 2:
    param_1[6] = param_1[6] & 0xfffffffb;
    return;
  case 3:
    if (((uint)param_1[6] >> 2 & 1) == 0) {
      (**(code **)(*param_1 + 0x4c))(0,1);
      FUN_00674c30();
      FUN_00675360();
      FUN_0068dd30();
      if ((int *)param_1[4] != (int *)0x0) {
        (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffe00);
      }
      FUN_00631980();
      param_1[6] = param_1[6] | 4;
      FUN_0062eaa0(param_1);
      FUN_00611610(param_1[1]);
      FUN_0067b060();
      param_1[0x31] = 0;
    }
  }
  return;
}



// --- FUN_006302f0 @ 006302f0 (365 bytes) ---

void __thiscall FUN_006302f0(int param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar3 = FUN_00607290(param_2);
    iVar2 = DAT_00d75944;
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    if (cVar3 != '\0') {
      iVar5 = DAT_00d75944 + 0x30;
      *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(DAT_00d75944 + 0x30);
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar2 + 0x38);
      if (param_3 == '\0') {
        _param_3 = 1;
        while( true ) {
          iVar1 = *(int *)(param_1 + 8);
          iVar2 = *(int *)(iVar1 + 0x13c);
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= _param_3)) break;
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= _param_3)) {
            FUN_004dd294();
          }
          if (*(int *)(_param_3 * 4 + *(int *)(iVar1 + 0x13c)) != *(int *)(param_1 + 4)) {
            iVar1 = *(int *)(param_1 + 8);
            if ((*(int *)(iVar1 + 0x13c) == 0) ||
               ((uint)(*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2) <= _param_3)) {
              FUN_004dd294();
            }
            iVar1 = *(int *)(iVar1 + 0x13c);
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + _param_3 * 4));
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x14))(param_2,1);
            }
          }
          _param_3 = _param_3 + 1;
        }
      }
      if (DAT_00d7618c == param_1) {
        FUN_00632750(iVar5);
      }
      FUN_00632820(iVar5);
      return;
    }
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
    if (DAT_00d7618c == param_1) {
      FUN_00632750(param_2);
    }
  }
  return;
}



// --- FUN_00630460 @ 00630460 (186 bytes) ---

int FUN_00630460(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x34,*param_1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_009ecf20(0xb);
  if (DAT_00d758e4 == 0) {
    FUN_0061b6d0();
  }
  uVar3 = FUN_004fea80(".\\item\\%s.kfm",*(undefined4 *)(iVar2 + 4));
  iVar4 = FUN_0061b750(uVar3);
  if (iVar4 == 0) {
    uVar3 = FUN_009ecfc0(*(undefined4 *)(iVar2 + 4));
    iVar4 = FUN_009eab30(uVar3);
    if (iVar4 == 0) goto LAB_00630506;
    cVar1 = **(char **)(iVar2 + 8);
  }
  else {
    cVar1 = **(char **)(iVar2 + 8);
  }
  if (cVar1 != '\0') {
    uVar3 = FUN_009f3d50(iVar4,0,iVar2 + 8);
    FUN_00632970(uVar3);
  }
LAB_00630506:
  FUN_009ecf70(DAT_00d4499c);
  return iVar4;
}



// --- FUN_00630520 @ 00630520 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00630520(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa6f7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00630460(&param_2);
  if (iVar4 != 0) {
    puVar5 = &DAT_00c8e2fc;
    if (param_3 == 1) {
      puVar5 = &DAT_00c8e318;
    }
    param_2 = FUN_00455150(puVar5);
    local_8 = 0;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(&param_2,iVar4,1,1);
    iVar4 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar3 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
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
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(_DAT_00d7136c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00630600 @ 00630600 (425 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00630600(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_48 [32];
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa719;
  local_10 = ExceptionList;
  if (param_1[3] != 0) {
    if (param_2 != '\0') {
      iVar4 = param_1[2];
      ExceptionList = &local_10;
      FUN_006337d0(3);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_00624320();
      if (cVar2 != '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar3 = FUN_00603a70();
        if (*(int *)(iVar3 + 4) != piVar1[1]) {
          iVar3 = (**(code **)(*piVar1 + 4))();
          if (iVar3 == 7) {
            iVar4 = FUN_006d31d0(local_48,*(undefined4 *)(piVar1[2] + 0xc0));
            local_8 = 0;
            if (*(uint *)(iVar4 + 0x18) < 0x10) {
              iVar4 = iVar4 + 4;
            }
            else {
              iVar4 = *(int *)(iVar4 + 4);
            }
            uVar5 = FUN_004fea80("%s Lv.%ld",iVar4,*(undefined4 *)(piVar1[2] + 0x1c));
            FUN_00409840(uVar5);
            local_8._0_1_ = 2;
            FUN_006703d0();
            if (local_14 < 0x10) {
              local_28[0] = local_28;
            }
            FUN_004128c0(local_28[0]);
            local_8._0_1_ = 3;
            FUN_00633710(3,&param_1,_DAT_00c468a0);
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_00401710();
            local_8 = 0xffffffff;
            FUN_006703d0();
            (**(code **)(*piVar1 + 0x3c))();
            ExceptionList = local_10;
            return;
          }
        }
      }
      FUN_00633710(3,iVar4 + 0x110,_DAT_00c468a0);
      (**(code **)(*piVar1 + 0x3c))();
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    FUN_006337d0(3);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006307b0 @ 006307b0 (342 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006307b0(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined1 local_2c [4];
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa733;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 4) != *(int *)(iVar4 + 4)) goto LAB_00630900;
  }
  if (param_2 != '\0') {
    iVar4 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x19c) == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_006337d0(5);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2637);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    if (*(uint *)(iVar4 + 0x1a0) < 0x10) {
      iVar4 = iVar4 + 0x18c;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x18c);
    }
    FUN_004ff500(local_2c,&DAT_00c4f13c,iVar4);
    ppppuVar3 = (undefined4 ****)local_28[0];
    if (local_14 < 0x10) {
      ppppuVar3 = local_28;
    }
    param_1 = FUN_00455150(ppppuVar3);
    local_8._0_1_ = 1;
    FUN_00633710(5,&param_1,_DAT_00c468a0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    if (local_14 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
LAB_00630900:
  FUN_006337d0(5);
  ExceptionList = local_10;
  return;
}



// --- FUN_00630920 @ 00630920 (107 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00630920(int param_1,int param_2)

{
  uint uVar1;
  
  if ((((param_2 == 7) || (param_2 == 0xf)) &&
      (uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x40), (uVar1 >> 0x12 & 1) == 0)) &&
     ((uVar1 >> 9 & 1) == 0)) {
    return (float10)_DAT_00c8df54;
  }
  if (param_2 == 0x103) {
    return (float10)_DAT_00c8d77c;
  }
  if (param_2 == 0x207) {
    return (float10)0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x1c);
  }
  return (float10)1;
}



// --- FUN_00630990 @ 00630990 (58 bytes) ---

void __thiscall FUN_00630990(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_2,0);
  (**(code **)(*(int *)param_1[7] + 0x70))(param_1,param_2);
  if ((*(byte *)(param_1[7] + 0x40) & 1) == 0) {
    (**(code **)(*param_1 + 0x40))(0xffffffff);
  }
  return;
}



// --- FUN_006309d0 @ 006309d0 (833 bytes) ---

void __thiscall FUN_006309d0(int *param_1,undefined4 param_2,uint param_3,char param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa74d;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1[7] + 0x88);
  local_14 = *(int *)(iVar5 + 0x2c);
  local_18 = *(int *)(iVar5 + 0x38);
  local_30 = *(undefined4 *)(iVar5 + 0x10);
  local_2c = *(undefined4 *)(iVar5 + 0x14);
  local_28 = *(undefined4 *)(iVar5 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  piVar2 = (int *)param_1[3];
  if (piVar2 == (int *)0x0) {
    puVar4 = &DAT_00d6f920;
  }
  else {
    puVar4 = (undefined4 *)(piVar2[2] + 0x54);
  }
  local_24 = *puVar4;
  local_20 = puVar4[1];
  local_1c = puVar4[2];
  if ((900 < param_3 / 1000) && (*(char *)(param_1[2] + 0x118) == '\0')) {
    param_3 = param_3 + 10;
  }
  piVar1 = param_1 + 5;
  cVar3 = (**(code **)(*piVar2 + 0x24))(param_3,piVar1,param_2);
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x14))(&local_24,0);
    uVar6 = 0x3f800000;
    iVar5 = param_1[3];
    if ((char)param_2 == '\0') {
      *(undefined4 *)(*(int *)(iVar5 + 8) + 0x60) = 0x3f800000;
      if (*(int *)(iVar5 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x28) + 0x1c) + 0x60) = 0x3f800000;
      }
      *(undefined4 *)(param_1[3] + 0x20) = 0x3f800000;
      *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = 0x3f800000;
      *(undefined4 *)(param_1[3] + 0x24) = 0x3f800000;
      param_1[0x2f] = 0x3f800000;
      if ((int *)param_1[3] != (int *)0x0) {
        if (param_1[2] != 0) {
          uVar6 = *(undefined4 *)(param_1[2] + 0x128);
        }
        (**(code **)(*(int *)param_1[3] + 0x14))(uVar6);
      }
      *(undefined4 *)(param_1[7] + 0xa0) = 0;
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar5 = piVar2[1] + -1;
        piVar2[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar1 = 0;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) =
           *(undefined4 *)(*(int *)(iVar5 + 8) + 0x60);
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x84))(param_3 / 1000);
      if (iVar5 == 0) {
        FUN_004fe930(0,"error.log","..\\LifeEntity.cpp",0x3db,
                     "PicID <%d>\'s CMonsterStepData Not Found!! <MonsterStep.ini>",param_3);
      }
      *(int *)(param_1[7] + 0xa0) = iVar5;
    }
    (**(code **)(*(int *)param_1[7] + 0x14))();
    FUN_00675090(*(undefined4 *)(param_1[3] + 4));
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
    }
    if (param_4 != '\0') {
      local_38 = FUN_00455150(&DAT_00c8e330);
      local_44 = 0x3f800000;
      local_48 = 1;
      local_40 = 2;
      local_3c = 0xffffffff;
      if (local_38 != 0) {
        LOCK();
        *(int *)(local_38 + -8) = *(int *)(local_38 + -8) + 1;
        UNLOCK();
      }
      local_34 = "s33052";
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      (**(code **)(*param_1 + 0x1c))(&local_48);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006702d0();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    (**(code **)(*(int *)param_1[7] + 0x6c))();
    *(undefined4 *)(param_1[7] + 0x58) = 0;
    if (param_1[3] == 0) {
      puVar4 = &DAT_00d6f920;
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(param_1[3] + 8) + 0x54);
    }
    uVar6 = (**(code **)(*param_1 + 4))();
    fVar7 = (float10)FUN_00630920(uVar6);
    FUN_00632b80(puVar4,3,0,(float)fVar7);
    FUN_00675730(*(undefined4 *)(param_1[2] + 0x78));
    FUN_00675860(*(undefined4 *)(param_1[2] + 0x7c));
    (**(code **)(*param_1 + 8))();
  }
  if (local_14 == 0) {
    if (local_18 != 0) {
      FUN_006752c0(local_18);
    }
    ExceptionList = local_10;
    return;
  }
  FUN_00675a50(&local_30,local_14);
  ExceptionList = local_10;
  return;
}



// --- FUN_00630d20 @ 00630d20 (34 bytes) ---

uint __thiscall FUN_00630d20(int param_1,int param_2)

{
  uint in_EAX;
  
  if (((param_2 == 7) && (in_EAX = *(uint *)(param_1 + 0x1c), in_EAX != 0)) &&
     ((*(byte *)(in_EAX + 0x40) & 1) != 0)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00630d50 @ 00630d50 (323 bytes) ---

void __fastcall FUN_00630d50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa78e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8e388;
  local_8 = 4;
  local_14 = param_1;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x28))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x44))(1);
    param_1[4] = 0;
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))(1);
    param_1[2] = 0;
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  if (param_1[0xe] != 0) {
    local_18 = *(int *)param_1[0xd];
    local_1c = param_1 + 0xc;
    while( true ) {
      puVar2 = local_1c;
      local_20 = param_1[0xd];
      if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 0xc)) {
        FUN_004dd294();
      }
      if (local_18 == local_20) break;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_004dd294();
      }
      if (local_18 == puVar2[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_18 + 0x10);
      if (iVar1 != 0) {
        FUN_005f3210();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      FUN_00b36cd0();
    }
  }
  FUN_0062eaa0(param_1);
  if ((undefined4 *)param_1[0x33] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x33])(1);
    param_1[0x33] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006a33a0(local_24,param_1 + 0x2c,*(undefined4 *)param_1[0x2d],param_1 + 0x2c,
               (undefined4 *)param_1[0x2d]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2d]);
}



// --- FUN_00630f10 @ 00630f10 (235 bytes) ---

undefined4 * __thiscall FUN_00630f10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfa7c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8e388;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_8 = 1;
  uStack_7 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar1 = FUN_00b28680();
  param_1[0xd] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  param_1[0xe] = 0;
  local_8 = 2;
  FUN_00631fb0();
  _local_8 = CONCAT31(uStack_7,3);
  iVar1 = FUN_00b28680();
  param_1[0x2d] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(undefined4 *)param_1[0x2d] = param_1[0x2d];
  *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  param_1[0x2f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00631000 @ 00631000 (2153 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006311c3) */
/* WARNING: Removing unreachable block (ram,0x00631164) */
/* WARNING: Removing unreachable block (ram,0x0063122a) */
/* WARNING: Removing unreachable block (ram,0x006313b1) */

void __thiscall FUN_00631000(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  int *piVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_60;
  int *local_5c;
  undefined4 local_58;
  undefined1 local_54 [12];
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  DWORD local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar11 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa7fb;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (*(int *)(param_2 + 0x2c) != 0) {
    ExceptionList = &local_10;
    FUN_00681240(param_2 + 0x18,1);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  (**(code **)(*(int *)param_1[7] + 0x1c))(param_1,param_2 + 0x14);
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = 0;
  local_8 = 0;
  local_44 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_44 + 0x21) = 1;
  local_44[1] = local_44;
  *local_44 = local_44;
  local_44[2] = local_44;
  local_40 = 0;
  local_8._0_1_ = 1;
  param_2 = 0;
  FUN_00682420(&local_34,&param_2);
  iVar10 = *(int *)(param_1[2] + 0x1b0);
  if ((local_34 == 0) || (local_34 != param_1[2] + 0x1ac)) {
    FUN_004dd294();
  }
  iVar14 = local_30;
  iVar8 = iVar11 + 0x18;
  param_2 = iVar8;
  if (local_30 == iVar10) {
    piVar5 = *(int **)(iVar11 + 0x1c);
    if (*(int **)(iVar11 + 0x20) < piVar5) {
      FUN_004dd294();
    }
    while( true ) {
      piVar4 = *(int **)(iVar11 + 0x20);
      if (piVar4 < *(int **)(iVar11 + 0x1c)) {
        FUN_004dd294();
      }
      if (piVar5 == piVar4) break;
      if (*(int **)(iVar11 + 0x20) <= piVar5) {
        FUN_004dd294();
      }
      if (*piVar5 == 0) {
        if ((*(int **)(iVar11 + 0x20) <= piVar5) &&
           (FUN_004dd294(), *(int **)(iVar11 + 0x20) <= piVar5)) {
          FUN_004dd294();
        }
        local_70 = piVar5[1];
        local_78 = piVar5[2];
        local_74 = *piVar5;
        local_68 = piVar5[3];
        local_6c = local_78;
        FUN_00631e30(local_54,&local_78);
      }
      if (*(int **)(iVar11 + 0x20) <= piVar5) {
        FUN_004dd294();
      }
      piVar5 = piVar5 + 4;
    }
  }
  else if ((*(int *)(iVar11 + 0x1c) == 0) ||
          (*(int *)(iVar11 + 0x20) - *(int *)(iVar11 + 0x1c) >> 4 == 0)) {
    if (local_34 == 0) {
      FUN_004dd294();
    }
    if (iVar14 == *(int *)(local_34 + 4)) {
      FUN_004dd294();
    }
    local_28 = **(uint **)(iVar14 + 0x14);
    local_2c = iVar14 + 0x10;
    while( true ) {
      iVar11 = local_2c;
      if (iVar14 == *(int *)(local_34 + 4)) {
        FUN_004dd294();
      }
      local_38 = *(undefined4 **)(iVar14 + 0x14);
      if ((iVar11 == 0) || (iVar11 != iVar14 + 0x10)) {
        FUN_004dd294();
      }
      if ((undefined4 *)local_28 == local_38) break;
      if (iVar11 == 0) {
        FUN_004dd294();
      }
      if (local_28 == *(uint *)(iVar11 + 4)) {
        FUN_004dd294();
      }
      FUN_00ba9d20(local_28 + 0xc);
      FUN_008452b0();
    }
  }
  else {
    if (local_34 == 0) {
      FUN_004dd294();
    }
    if (iVar14 == *(int *)(local_34 + 4)) {
      FUN_004dd294();
    }
    local_28 = **(uint **)(iVar14 + 0x14);
    local_2c = iVar14 + 0x10;
    while( true ) {
      iVar10 = local_2c;
      if (iVar14 == *(int *)(local_34 + 4)) {
        FUN_004dd294();
      }
      local_38 = *(undefined4 **)(iVar14 + 0x14);
      if ((iVar10 == 0) || (iVar10 != iVar14 + 0x10)) {
        FUN_004dd294();
      }
      if ((undefined4 *)local_28 == local_38) break;
      uVar13 = *(uint *)(iVar11 + 0x1c);
      if (*(uint *)(iVar11 + 0x20) < uVar13) {
        FUN_004dd294();
      }
      while( true ) {
        uVar9 = *(uint *)(iVar11 + 0x20);
        if (uVar9 < *(uint *)(iVar11 + 0x1c)) {
          FUN_004dd294();
        }
        if (uVar13 == uVar9) break;
        if (local_2c == 0) {
          FUN_004dd294();
        }
        if (local_28 == *(uint *)(local_2c + 4)) {
          FUN_004dd294();
        }
        iVar10 = *(int *)(local_28 + 0xc);
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (*(uint *)(iVar11 + 0x20) <= uVar13) {
          FUN_004dd294();
        }
        if (*(int *)(uVar13 + 8) == iVar10) break;
        if (*(uint *)(iVar11 + 0x20) <= uVar13) {
          FUN_004dd294();
        }
        uVar13 = uVar13 + 0x10;
      }
      uVar9 = *(uint *)(iVar11 + 0x20);
      if (uVar9 < *(uint *)(iVar11 + 0x1c)) {
        FUN_004dd294();
      }
      if (uVar13 == uVar9) {
        if (local_2c == 0) {
          FUN_004dd294();
        }
        if (local_28 == *(uint *)(local_2c + 4)) {
          FUN_004dd294();
        }
        FUN_00ba9d20(local_28 + 0xc);
      }
      FUN_008452b0();
      iVar14 = local_30;
    }
    piVar5 = *(int **)(iVar11 + 0x1c);
    if (*(int **)(iVar11 + 0x20) < piVar5) {
      FUN_004dd294();
    }
    while( true ) {
      local_20 = *(int **)(iVar8 + 8);
      if (local_20 < *(int **)(iVar8 + 4)) {
        FUN_004dd294();
      }
      if (piVar5 == local_20) break;
      if (*(int **)(iVar8 + 8) <= piVar5) {
        FUN_004dd294();
      }
      if (*piVar5 == 0) {
        if (iVar14 == *(int *)(local_34 + 4)) {
          FUN_004dd294();
        }
        local_38 = *(undefined4 **)(iVar14 + 0x14);
        if (*(int **)(iVar8 + 8) <= piVar5) {
          FUN_004dd294();
        }
        if (iVar14 == *(int *)(local_34 + 4)) {
          FUN_004dd294();
        }
        piVar4 = (int *)FUN_00682420(&local_2c,piVar5 + 2);
        if ((*piVar4 == 0) || (*piVar4 != local_30 + 0x10)) {
          FUN_004dd294();
        }
        if ((undefined4 *)piVar4[1] == local_38) {
          if (*(int **)(param_2 + 8) <= piVar5) {
            FUN_004dd294();
          }
          if (*(int **)(param_2 + 8) <= piVar5) {
            FUN_004dd294();
          }
          local_78 = piVar5[2];
          local_70 = piVar5[1];
          local_74 = *piVar5;
          local_6c = piVar5[2];
          local_68 = piVar5[3];
          FUN_00631e30(local_54,&local_78);
        }
      }
      iVar8 = param_2;
      if (*(int **)(param_2 + 8) <= piVar5) {
        FUN_004dd294();
      }
      piVar5 = piVar5 + 4;
      iVar14 = local_30;
    }
  }
  piVar5 = local_60;
  if (local_5c < local_60) {
    FUN_004dd294();
  }
  while( true ) {
    piVar4 = local_5c;
    if (local_5c < local_60) {
      FUN_004dd294();
    }
    if (piVar5 == piVar4) break;
    if (local_5c <= piVar5) {
      FUN_004dd294();
    }
    iVar11 = *piVar5;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    FUN_00678d70(iVar11);
    FUN_0067a290(iVar11);
    FUN_00678d10(iVar11);
    if (local_5c <= piVar5) {
      FUN_004dd294();
    }
    piVar5 = piVar5 + 1;
  }
  local_38 = (undefined4 *)*local_44;
  local_3c = local_48;
  (**(code **)(*local_14 + 4))();
  puVar12 = local_48;
  do {
    puVar2 = local_44;
    if ((puVar12 == (undefined1 *)0x0) || (puVar12 != local_48)) {
      FUN_004dd294();
    }
    if (local_38 == puVar2) {
      FUN_00681240(iVar8,0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00631ee0(&local_3c,local_48,*local_44,local_48,local_44);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    if (puVar12 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_38 == *(undefined4 **)(puVar12 + 4)) {
      FUN_004dd294();
    }
    iVar11 = local_38[3];
    if (iVar11 < 0) {
      local_18 = -iVar11;
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_18);
      piVar5 = local_14;
      if (iVar11 != 0) {
        iVar10 = *(int *)(iVar11 + 0xc4);
        if ((iVar10 != 0) && ((FUN_0067a330(local_18,iVar10), iVar10 == 0x385 || (iVar10 == 0x386)))
           ) {
          FUN_00678dd0(local_18);
        }
        FUN_00678d10(local_18);
        if ((*(int *)(iVar11 + 200) != 0) && (*(int *)(iVar11 + 0xe0) != 0)) {
          if (*(uint *)(iVar11 + 0xe4) < 0x10) {
            iVar10 = iVar11 + 0xd0;
          }
          else {
            iVar10 = *(int *)(iVar11 + 0xd0);
          }
          iVar10 = FUN_00455150(iVar10);
          local_78 = 0x3f800000;
          local_68 = *(int *)(iVar11 + 200);
          local_7c = 0;
          local_74 = 2;
          local_70 = -1;
          if (iVar10 != 0) {
            LOCK();
            *(int *)(iVar10 + -8) = *(int *)(iVar10 + -8) + 1;
            UNLOCK();
          }
          local_8._0_1_ = 3;
          local_6c = iVar10;
          local_30 = iVar10;
          (**(code **)(*piVar5 + 0x1c))(&local_7c);
          iVar8 = local_6c;
          local_8._0_1_ = 2;
          if (local_6c != 0) {
            local_28 = (uint)*(ushort *)(local_6c + -2);
            piVar5 = (int *)(local_6c + -8);
            LOCK();
            iVar14 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar14 == 2) {
              local_24 = GetCurrentThreadId();
              do {
                DVar6 = 0;
                LOCK();
                DVar7 = local_24;
                if (DAT_00d5a270 != 0) {
                  DVar6 = DAT_00d5a270;
                  DVar7 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar7;
                UNLOCK();
              } while (DVar6 != 0);
              FUN_00455030(iVar8,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          local_8._0_1_ = 1;
          if (iVar10 != 0) {
            local_28 = (uint)*(ushort *)(iVar10 + -2);
            piVar5 = (int *)(iVar10 + -8);
            LOCK();
            iVar8 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar8 == 2) {
              DVar6 = GetCurrentThreadId();
              do {
                DVar7 = 0;
                LOCK();
                DVar3 = DVar6;
                if (DAT_00d5a270 != 0) {
                  DVar7 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar7 != 0);
              FUN_00455030(iVar10,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
        }
        iVar10 = *(int *)(iVar11 + 0xe8);
        if ((iVar10 != 0) && (*(int *)(iVar11 + 0x100) != 0)) {
          if (*(uint *)(iVar11 + 0x104) < 0x10) {
            iVar11 = iVar11 + 0xf0;
          }
          else {
            iVar11 = *(int *)(iVar11 + 0xf0);
          }
          local_1c = (int *)FUN_00455150(iVar11);
          local_8._0_1_ = 4;
          FUN_00679bb0(local_18,iVar10,&local_1c);
          piVar5 = local_1c;
          local_8._0_1_ = 1;
          if (local_1c != (int *)0x0) {
            uVar1 = *(undefined2 *)((int)local_1c - 2);
            piVar4 = local_1c + -2;
            LOCK();
            iVar11 = *piVar4;
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (iVar11 == 2) {
              DVar6 = GetCurrentThreadId();
              do {
                DVar7 = 0;
                LOCK();
                DVar3 = DVar6;
                if (DAT_00d5a270 != 0) {
                  DVar7 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar7 != 0);
LAB_00631811:
              FUN_00455030(piVar5,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
        }
      }
    }
    else {
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar11);
      if (iVar10 != 0) {
        iVar8 = *(int *)(iVar10 + 0x20);
        if ((iVar8 != 0) && ((FUN_0067a330(iVar11,iVar8), iVar8 == 0x385 || (iVar8 == 0x386)))) {
          FUN_00678dd0(iVar11);
        }
        piVar5 = local_14;
        FUN_00678d10(iVar11);
        local_28 = *(uint *)(iVar10 + 0x24);
        if ((local_28 != 0) && (*(int *)(iVar10 + 0x3c) != 0)) {
          if (*(char *)(piVar5[2] + 0x134) != '\0') {
            uVar13 = *(uint *)(iVar10 + 0x3c);
            uVar9 = uVar13;
            if (2 < uVar13) {
              uVar9 = 3;
            }
            if (*(uint *)(iVar10 + 0x40) < 0x10) {
              iVar8 = iVar10 + 0x2c;
            }
            else {
              iVar8 = *(int *)(iVar10 + 0x2c);
            }
            iVar8 = FUN_004fe2e0(iVar8,&DAT_00c8e3f4,uVar9);
            if (((iVar8 == 0) && (2 < uVar13)) && (uVar13 == 3)) goto LAB_00631826;
          }
          if (*(uint *)(iVar10 + 0x40) < 0x10) {
            iVar10 = iVar10 + 0x2c;
          }
          else {
            iVar10 = *(int *)(iVar10 + 0x2c);
          }
          local_20 = (int *)FUN_00455150(iVar10);
          local_8._0_1_ = 5;
          FUN_00679bb0(iVar11,local_28,&local_20);
          piVar5 = local_20;
          local_8._0_1_ = 1;
          if (local_20 != (int *)0x0) {
            uVar1 = *(undefined2 *)((int)local_20 - 2);
            piVar4 = local_20 + -2;
            LOCK();
            iVar11 = *piVar4;
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (iVar11 == 2) {
              DVar6 = GetCurrentThreadId();
              do {
                DVar7 = 0;
                LOCK();
                DVar3 = DVar6;
                if (DAT_00d5a270 != 0) {
                  DVar7 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar7 != 0);
              goto LAB_00631811;
            }
          }
        }
      }
    }
LAB_00631826:
    FUN_006298d0();
    iVar8 = param_2;
    puVar12 = local_3c;
  } while( true );
}



// --- FUN_006318a0 @ 006318a0 (68 bytes) ---

void __thiscall
FUN_006318a0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  
  *param_1 = 0;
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



// --- FUN_006318f0 @ 006318f0 (80 bytes) ---

void FUN_006318f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    puVar1[5] = param_4[2];
    puVar1[6] = param_4[3];
    puVar1[7] = param_4[4];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// --- FUN_00631940 @ 00631940 (45 bytes) ---

void FUN_00631940(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00631940(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00631980 @ 00631980 (43 bytes) ---

void __fastcall FUN_00631980(int param_1)

{
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006319b0 @ 006319b0 (27 bytes) ---

void FUN_006319b0(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 0x34,param_1);
  return;
}



// --- FUN_006319d0 @ 006319d0 (431 bytes) ---

void __thiscall
FUN_006319d0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xcccccca < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_006318f0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00631b80 @ 00631b80 (635 bytes) ---

void FUN_00631b80(undefined4 param_1,undefined4 param_2,int *param_3)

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
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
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
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_00631cea;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_006bbd70(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_006a1d20(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00631cea:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1d60(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_006a1dc0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_006a1d60(piVar2);
              break;
            }
LAB_00631da8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1dc0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_00631da8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_006a1d60(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_006a1dc0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00631e30 @ 00631e30 (174 bytes) ---

void __thiscall FUN_00631e30(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00631e88;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00631e88:
  piVar4 = (int *)FUN_006319d0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



