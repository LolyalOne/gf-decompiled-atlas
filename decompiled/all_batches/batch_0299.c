// === GrandFantasia.exe FULL DECOMPILE batch_0299.c (funcs 11921..11960 / 52225) ===

// --- FUN_006a6f30 @ 006a6f30 (153 bytes) ---

void __fastcall FUN_006a6f30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(param_1 + 0x240)) {
  case 1:
  case 0x11:
    uVar1 = 1;
    uVar2 = 2;
    break;
  case 2:
  case 0xd:
    uVar1 = 1;
    uVar2 = 3;
    break;
  case 3:
    uVar2 = 1;
    goto LAB_006a6fac;
  case 4:
    uVar1 = 1;
    uVar2 = 5;
    break;
  case 5:
    uVar1 = 1;
    uVar2 = 1;
    break;
  case 6:
  case 0x12:
    uVar2 = 4;
    goto LAB_006a6fac;
  case 7:
  case 0xe:
    uVar2 = 2;
    goto LAB_006a6fac;
  case 8:
    uVar1 = 1;
    uVar2 = 4;
    break;
  case 9:
    uVar1 = 1;
    uVar2 = 6;
    break;
  case 10:
  case 0x10:
    uVar2 = 5;
    goto LAB_006a6fac;
  case 0xb:
    uVar2 = 3;
    goto LAB_006a6fac;
  case 0xc:
  case 0xf:
    uVar2 = 6;
LAB_006a6fac:
    uVar1 = 0;
    break;
  default:
    goto switchD_006a6f42_default;
  }
  if (*(int *)(param_1 + 0x2ec) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x4c))(uVar1,uVar2);
  }
switchD_006a6f42_default:
  return;
}



// --- FUN_006a7020 @ 006a7020 (36 bytes) ---

void __thiscall FUN_006a7020(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_006669b0(*(undefined2 *)(param_1 + 0x38c),param_2);
  }
  return;
}



// --- FUN_006a7050 @ 006a7050 (16 bytes) ---

void __thiscall FUN_006a7050(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x349) = param_2;
  return;
}



// --- FUN_006a7060 @ 006a7060 (40 bytes) ---

void __thiscall FUN_006a7060(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_00667070(*(undefined2 *)(param_1 + 0x26a),param_2,param_3);
  }
  return;
}



// --- FUN_006a7090 @ 006a7090 (48 bytes) ---

undefined4 __fastcall FUN_006a7090(int param_1)

{
  int iVar1;
  
  FUN_00604210();
  iVar1 = FUN_006948f0(*(undefined2 *)(param_1 + 0x260),3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_006a70c0 @ 006a70c0 (71 bytes) ---

undefined1 __fastcall FUN_006a70c0(int param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x2ac);
  bVar3 = true;
  while( true ) {
    if (!bVar3) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\game\\Elf.h",499);
    }
    if (0 < *piVar2) break;
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 4;
    bVar3 = uVar1 < 4;
    if (3 < (int)uVar1) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_006a7140 @ 006a7140 (8 bytes) ---

void __fastcall FUN_006a7140(int param_1)

{
  *(undefined1 *)(param_1 + 0x358) = 1;
  return;
}



// --- FUN_006a7150 @ 006a7150 (73 bytes) ---

void __fastcall FUN_006a7150(int param_1)

{
  *(undefined4 *)(param_1 + 0x38c) = 0xc;
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_006669b0(*(undefined2 *)(param_1 + 0x38c),1);
  }
  if (*(int **)(param_1 + 0x2ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x14))(0);
  }
  *(undefined4 *)(param_1 + 0x390) = 4;
  return;
}



// --- FUN_006a71a0 @ 006a71a0 (16 bytes) ---

void __fastcall FUN_006a71a0(int param_1)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_00665c20();
    return;
  }
  return;
}



// --- FUN_006a71b0 @ 006a71b0 (20 bytes) ---

void __fastcall FUN_006a71b0(int param_1)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_00666c40(0);
  }
  return;
}



// --- FUN_006a71d0 @ 006a71d0 (203 bytes) ---

void __thiscall
FUN_006a71d0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined2 param_11,undefined2 param_12,undefined2 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  *(undefined2 *)(param_1 + 0x1e0) = param_2;
  *(undefined2 *)(param_1 + 0x274) = param_3;
  *(undefined2 *)(param_1 + 0x276) = param_4;
  *(undefined2 *)(param_1 + 0x278) = param_5;
  *(undefined4 *)(param_1 + 0x27c) = param_6;
  *(undefined4 *)(param_1 + 0x280) = param_7;
  *(undefined4 *)(param_1 + 0x284) = param_8;
  *(undefined4 *)(param_1 + 0x288) = param_9;
  *(undefined4 *)(param_1 + 0x28c) = param_10;
  *(undefined2 *)(param_1 + 0x290) = param_11;
  *(undefined2 *)(param_1 + 0x292) = param_12;
  *(undefined2 *)(param_1 + 0x294) = param_13;
  *(undefined4 *)(param_1 + 0x298) = param_14;
  *(undefined4 *)(param_1 + 0x29c) = param_15;
  *(undefined4 *)(param_1 + 0x2a0) = param_16;
  *(undefined4 *)(param_1 + 0x2a4) = param_17;
  *(undefined4 *)(param_1 + 0x2a8) = param_18;
  _param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&param_2);
  return;
}



// --- FUN_006a72a0 @ 006a72a0 (37 bytes) ---

void __fastcall FUN_006a72a0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x2ec) + 0xa0);
    param_1 = param_1 + 0x2f0;
    FUN_006a62b0(param_1,uVar1);
    FUN_0061aba0(param_1,uVar1);
  }
  return;
}



// --- FUN_006a72d0 @ 006a72d0 (149 bytes) ---

void __fastcall FUN_006a72d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  iVar1 = param_1[0x94];
  if (iVar1 < 0) {
    if (199 < iVar1) goto LAB_006a72f3;
    if (399 < iVar1) goto LAB_006a7305;
    if (599 < iVar1) goto LAB_006a7317;
    if (799 < iVar1) goto LAB_006a7329;
  }
  else {
    if (iVar1 < 200) {
      uVar2 = 5;
      goto LAB_006a7336;
    }
LAB_006a72f3:
    if (iVar1 < 400) {
      uVar2 = 4;
      goto LAB_006a7336;
    }
LAB_006a7305:
    if (iVar1 < 600) {
      uVar2 = 3;
      goto LAB_006a7336;
    }
LAB_006a7317:
    if (iVar1 < 800) {
      uVar2 = 2;
      goto LAB_006a7336;
    }
LAB_006a7329:
    if (iVar1 < 1000) {
      uVar2 = 1;
      goto LAB_006a7336;
    }
  }
  uVar2 = 0;
LAB_006a7336:
  local_8 = param_1;
  (**(code **)(*param_1 + 0x1c))(uVar2);
  if (param_1[0xe0] != 0) {
    local_8 = (int *)0xbd;
    (**(code **)(*DAT_00d76b9c + 0x10))(param_1[0xe0],&local_8);
  }
  return;
}



// --- FUN_006a7370 @ 006a7370 (259 bytes) ---

void __thiscall FUN_006a7370(int param_1,uint param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfed18;
  local_10 = ExceptionList;
  if (1 < param_2) {
    if (((param_2 == 2) || (param_2 == 3)) || (param_2 == 4)) {
      ExceptionList = &local_10;
      FUN_00666860();
    }
    ExceptionList = local_10;
    return;
  }
  if (param_2 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00455150();
    local_8 = 0;
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x38))();
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + 1;
      UNLOCK();
    }
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x40))();
    local_8 = 0xffffffff;
    FUN_00401710();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x48))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006a7480 @ 006a7480 (294 bytes) ---

int __thiscall FUN_006a7480(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfed32;
  local_10 = ExceptionList;
  local_8 = 1;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x44))(&param_3,&param_4);
  }
  else {
    ExceptionList = &local_10;
    if (param_2 == 1) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0x2ec) + 0x38))();
      if (param_3 != 0) {
        LOCK();
        *(int *)(param_3 + -8) = *(int *)(param_3 + -8) + 1;
        UNLOCK();
      }
      (**(code **)(**(int **)(param_1 + 0x2ec) + 0x40))();
    }
  }
  local_8 = local_8 & 0xffffff00;
  if (param_3 != 0) {
    piVar2 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030();
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (param_4 != 0) {
    piVar2 = (int *)(param_4 + -8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030();
      param_4 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_4;
}



// --- FUN_006a75b0 @ 006a75b0 (139 bytes) ---

void __thiscall
FUN_006a75b0(int param_1,short param_2,short param_3,short param_4,undefined4 param_5,short param_6)

{
  int iVar1;
  short *psVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (int)param_2;
  *(int *)(iVar1 * 0x10 + 0x2ac + param_1) = (int)param_3;
  psVar2 = (short *)(param_1 + 0x2b0);
  _param_2 = 4;
  do {
    if (*(int *)(psVar2 + -2) == (int)param_3) {
      *(undefined4 *)(psVar2 + 2) = param_5;
      if (*psVar2 < param_4) {
        local_c = 0xc1;
        local_8 = iVar1;
        (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x380),&local_c);
      }
      *psVar2 = param_4;
      psVar2[4] = param_6;
    }
    psVar2 = psVar2 + 8;
    _param_2 = _param_2 + -1;
  } while (_param_2 != 0);
  return;
}



// --- FUN_006a7640 @ 006a7640 (439 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006a7640(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  iVar3 = *(int *)(param_1 + 0x330);
  pfVar1 = (float *)(&DAT_00d3da38 + iVar3 * 3);
  fVar4 = *(float *)(param_1 + 0x31c) * _DAT_00d71374;
  fVar5 = _DAT_00d71374 * *(float *)(param_1 + 800);
  local_10 = *(float *)(iVar2 + 0x54) - *pfVar1;
  local_c = *(float *)(iVar2 + 0x58) - (float)(&DAT_00d3da3c)[iVar3 * 3];
  local_8 = *(float *)(iVar2 + 0x5c) - (float)(&DAT_00d3da40)[iVar3 * 3];
  fVar6 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  fVar7 = 0.0;
  if (_DAT_00c46890 < fVar6 == (NAN(_DAT_00c46890) || NAN(fVar6))) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
    local_10 = local_10 * fVar6;
    local_c = local_c * fVar6;
    local_8 = local_8 * fVar6;
  }
  fVar12 = *(float *)(param_1 + 0x324) - *pfVar1;
  fVar11 = *(float *)(param_1 + 0x328) - (float)(&DAT_00d3da3c)[iVar3 * 3];
  fVar10 = *(float *)(param_1 + 0x32c) - (float)(&DAT_00d3da40)[iVar3 * 3];
  fVar6 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10);
  fVar8 = fVar7;
  fVar9 = fVar7;
  if (_DAT_00c46890 < fVar6) {
    fVar6 = 1.0 / fVar6;
    fVar7 = fVar10 * fVar6;
    fVar8 = fVar12 * fVar6;
    fVar9 = fVar11 * fVar6;
  }
  if (0.0 <= fVar8 * local_10 + fVar9 * local_c + fVar7 * local_8) {
    *(float *)(iVar2 + 0x54) =
         *(float *)(iVar2 + 0x54) + *(float *)(param_1 + 0x318) * _DAT_00d71374;
    *(float *)(iVar2 + 0x58) = *(float *)(iVar2 + 0x58) + fVar4;
    *(float *)(iVar2 + 0x5c) = fVar5 + *(float *)(iVar2 + 0x5c);
    return 0;
  }
  *(float *)(iVar2 + 0x54) = *pfVar1;
  *(undefined4 *)(iVar2 + 0x58) = (&DAT_00d3da3c)[iVar3 * 3];
  *(undefined4 *)(iVar2 + 0x5c) = (&DAT_00d3da40)[iVar3 * 3];
  iVar2 = *(int *)(param_1 + 0x330);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    local_1c = 0;
    local_18 = _DAT_00c926c8;
    local_14 = 0;
    FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
  }
  return 1;
}



// --- FUN_006a7800 @ 006a7800 (44 bytes) ---

uint __fastcall FUN_006a7800(int param_1)

{
  uint in_EAX;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    in_EAX = FUN_00665670();
    if ((in_EAX != 0xffffffff) && (*(int *)(param_1 + 0x2ec) != 0)) {
      in_EAX = FUN_00665c20();
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_006a78b0 @ 006a78b0 (81 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a78b0(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  local_1c = *(undefined4 *)(iVar1 + 0x54);
  local_c = *(float *)(iVar1 + 0x58);
  local_14 = *(undefined4 *)(iVar1 + 0x5c);
  local_18 = local_c - _DAT_00c46894;
  local_10 = local_1c;
  local_8 = local_14;
  FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
  return;
}



// --- FUN_006a7910 @ 006a7910 (81 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a7910(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  local_1c = *(undefined4 *)(iVar1 + 0x54);
  local_c = *(float *)(iVar1 + 0x58);
  local_14 = *(undefined4 *)(iVar1 + 0x5c);
  local_18 = local_c + _DAT_00c46894;
  local_10 = local_1c;
  local_8 = local_14;
  FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
  return;
}



// --- FUN_006a7970 @ 006a7970 (69 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006a7970(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  if ((((NAN(_DAT_00d3da8c) || NAN(*(float *)(iVar1 + 0x54))) !=
        (_DAT_00d3da8c == *(float *)(iVar1 + 0x54))) &&
      ((NAN(_DAT_00d3da90) || NAN(*(float *)(iVar1 + 0x58))) !=
       (_DAT_00d3da90 == *(float *)(iVar1 + 0x58)))) &&
     ((NAN(_DAT_00d3da94) || NAN(*(float *)(iVar1 + 0x5c))) !=
      (_DAT_00d3da94 == *(float *)(iVar1 + 0x5c)))) {
    return 1;
  }
  return 0;
}



// --- FUN_006a79c0 @ 006a79c0 (86 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006a79c0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2ec) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  if ((((NAN(_DAT_00d3da44) || NAN(*(float *)(iVar1 + 0x54))) !=
        (_DAT_00d3da44 == *(float *)(iVar1 + 0x54))) &&
      ((NAN(_DAT_00d3da48) || NAN(*(float *)(iVar1 + 0x58))) !=
       (_DAT_00d3da48 == *(float *)(iVar1 + 0x58)))) &&
     ((NAN(_DAT_00d3da4c) || NAN(*(float *)(iVar1 + 0x5c))) !=
      (_DAT_00d3da4c == *(float *)(iVar1 + 0x5c)))) {
    return 1;
  }
  return 0;
}



// --- FUN_006a7a20 @ 006a7a20 (86 bytes) ---

undefined4 __fastcall FUN_006a7a20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2ec) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  if ((((NAN(DAT_00d3da5c) || NAN(*(float *)(iVar1 + 0x54))) !=
        (DAT_00d3da5c == *(float *)(iVar1 + 0x54))) &&
      ((NAN(DAT_00d3da60) || NAN(*(float *)(iVar1 + 0x58))) !=
       (DAT_00d3da60 == *(float *)(iVar1 + 0x58)))) &&
     ((NAN(DAT_00d3da64) || NAN(*(float *)(iVar1 + 0x5c))) !=
      (DAT_00d3da64 == *(float *)(iVar1 + 0x5c)))) {
    return 1;
  }
  return 0;
}



// --- FUN_006a7a80 @ 006a7a80 (23 bytes) ---

undefined4 * __fastcall FUN_006a7a80(int param_1)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    return (undefined4 *)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x54);
  }
  return &DAT_00d3da38;
}



// --- FUN_006a7aa0 @ 006a7aa0 (103 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a7aa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da68;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da6c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da70;
    (**(code **)(**(int **)(param_1 + 0x2ec) + 8))(_DAT_00d7136c);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2ec) + 0xa0);
    param_1 = param_1 + 0x2f0;
    FUN_006a62b0(param_1,uVar2);
    FUN_0061aba0(param_1,uVar2);
  }
  return;
}



// --- FUN_006a7b10 @ 006a7b10 (108 bytes) ---

void __fastcall FUN_006a7b10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d990 + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 0x14);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7b80 @ 006a7b80 (108 bytes) ---

void __fastcall FUN_006a7b80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d994 + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 10);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7bf0 @ 006a7bf0 (108 bytes) ---

void __fastcall FUN_006a7bf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d998 + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 5);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7c60 @ 006a7c60 (108 bytes) ---

void __fastcall FUN_006a7c60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d99c + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 5);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7cd0 @ 006a7cd0 (86 bytes) ---

void __fastcall FUN_006a7cd0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(undefined4 *)(&DAT_00d3da20 + *(int *)(param_1 + 0x340) * 4));
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7d30 @ 006a7d30 (108 bytes) ---

void __fastcall FUN_006a7d30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d9a4 + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 5);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7da0 @ 006a7da0 (108 bytes) ---

void __fastcall FUN_006a7da0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0x348) != '\0') && (iVar1 = *(int *)(param_1 + 0x380), iVar1 != 0)) {
    iVar2 = _rand();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))
                        (*(int *)(&DAT_00d3d9a0 + *(int *)(param_1 + 0x340) * 0x18) + iVar2 % 10);
    local_c = 0xba;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  }
  return;
}



// --- FUN_006a7e10 @ 006a7e10 (101 bytes) ---

void __fastcall FUN_006a7e10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    if (*(short *)(param_1 + 0x33c) != -1) {
      FUN_006659f0((int)*(short *)(param_1 + 0x33c));
    }
    FUN_00665690((int)*(short *)(param_1 + 0x2fe));
    puVar2 = (undefined4 *)(param_1 + 0x35c);
    puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x30);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)(param_1 + 0x33c) = 0xffff;
  }
  *(undefined1 *)(param_1 + 0x349) = 1;
  return;
}



// --- FUN_006a7e80 @ 006a7e80 (125 bytes) ---

void __thiscall
FUN_006a7e80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((param_5 != 0) && (pcVar1 = (char *)*param_4, *pcVar1 == 'm')) && (pcVar1 != (char *)0x0))
     && ((*(short *)(pcVar1 + -4) == 2 && (*(int *)(param_1 + 0x380) != 0)))) {
    local_8 = *(undefined4 *)(param_5 + 0x14);
    local_c = 0xc2;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(int *)(param_1 + 0x380),&local_c);
    uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\",*(undefined4 *)(param_5 + 0x14));
    FUN_00413170(uVar2);
  }
  return;
}



// --- FUN_006a7f00 @ 006a7f00 (36 bytes) ---

void __fastcall FUN_006a7f00(int param_1)

{
  FUN_00413170(&DAT_00c4f132);
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_00665c20();
    return;
  }
  return;
}



// --- FUN_006a7f30 @ 006a7f30 (58 bytes) ---

void __fastcall FUN_006a7f30(int param_1)

{
  int iVar1;
  
  FUN_006a78b0();
  iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
  *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
  *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
  *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
  *(undefined4 *)(param_1 + 0x330) = 0;
  return;
}



// --- FUN_006a7f70 @ 006a7f70 (33 bytes) ---

undefined1 FUN_006a7f70(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xb8))(0x28);
  if (iVar1 != 0) {
    return *(undefined1 *)(iVar1 + 0x21);
  }
  return 0x3c;
}



// --- FUN_006a8030 @ 006a8030 (594 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006a8030(int param_1,char param_2)

{
  ushort uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  if (((0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) &&
      (_DAT_00c8a20c <= _DAT_00d7136c - *(float *)(param_1 + 0x300))) &&
     (iVar3 = _rand(), fVar2 = (_DAT_00c8a20c - _DAT_00d7136c) * _DAT_00c48c30,
     fVar2 < (float)(iVar3 % 10) != (NAN(fVar2) || NAN((float)(iVar3 % 10))))) {
    *(undefined4 *)(param_1 + 0x300) = 0;
    FUN_00665960(0xbb9);
    if ((param_2 != '\0') && (iVar3 = _rand(), iVar3 % 100 < 0x28)) {
      FUN_006a7b10();
    }
  }
  if (0.0 < *(float *)(param_1 + 0x300) == NAN(*(float *)(param_1 + 0x300))) {
    uVar4 = FUN_00665960(0xbb9);
    if (param_2 != '\0') {
      iVar3 = _rand();
      if (iVar3 % 100 < 0x46) {
        FUN_006a7b10();
        uVar1 = *(ushort *)(param_1 + 0x26a);
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (((short)uVar1 < 3) && (4 < (short)uVar1)) {
              return (uint)uVar1;
            }
            if (((*(int *)(param_1 + 0x340) != 4) && (*(int *)(param_1 + 0x340) != 5)) &&
               (iVar3 = _rand(), iVar3 % 100 < 0x50)) {
              uVar4 = FUN_006a6410(*(undefined2 *)(*(int *)(param_1 + 900) + 0x10),1);
              *(float *)(param_1 + 0x300) = _DAT_00d7136c;
              return uVar4;
            }
          }
          iVar3 = _rand();
          if (0x3b < iVar3 % 100) {
            uVar4 = FUN_006a6410(*(undefined2 *)(*(int *)(param_1 + 900) + 8),1);
            return uVar4;
          }
        }
        uVar4 = FUN_006a6410(*(undefined2 *)(*(int *)(param_1 + 900) + 4),1);
        return uVar4;
      }
      iVar3 = _rand();
      uVar4 = iVar3 / 100;
      if (iVar3 % 100 < 0x32) {
        uVar4 = FUN_006a7b10();
        return uVar4;
      }
    }
  }
  else if ((*(short *)(param_1 + 0x26a) < 3) || (4 < *(short *)(param_1 + 0x26a))) {
    *(undefined4 *)(param_1 + 0x300) = 0;
    uVar4 = FUN_00665960(0xbb9);
  }
  else {
    FUN_00665960(0xd49);
    if ((param_2 != '\0') && (iVar3 = _rand(), iVar3 % 100 < 0x28)) {
      FUN_006a6410(*(undefined2 *)(*(int *)(param_1 + 900) + 0x10),1);
      uVar4 = FUN_006a7b10();
      return uVar4;
    }
    iVar3 = _rand();
    uVar4 = iVar3 / 100;
    if ((iVar3 % 100 < 0x1e) && (param_2 != '\0')) {
      uVar4 = FUN_006a7b10();
      return uVar4;
    }
  }
  return uVar4;
}



// --- FUN_006a8290 @ 006a8290 (368 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006a8290(int *param_1,int param_2,float param_3)

{
  float *pfVar1;
  undefined2 uVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  if (param_1[0xbb] == 0) {
    return;
  }
  if (param_2 == param_1[0xcc]) {
    return;
  }
  iVar4 = _rand();
  if (iVar4 % 100 < 0x28) {
    FUN_006a7b10();
  }
  pfVar1 = (float *)(param_1 + 0xc6);
  fVar5 = (float10)FUN_00632200(*(undefined4 *)(param_1[0xbb] + 8),&DAT_00d3da38 + param_2 * 3,
                                pfVar1);
  if (fVar5 <= (float10)_DAT_00c48178) {
    return;
  }
  if (NAN(param_3) == (param_3 == 0.0)) {
    fVar3 = *pfVar1 * param_3;
  }
  else {
    fVar3 = *pfVar1 * _DAT_00c926d4;
    param_3 = _DAT_00c926d4;
  }
  *pfVar1 = fVar3;
  param_1[199] = (int)((float)param_1[199] * param_3);
  param_1[200] = (int)(param_3 * (float)param_1[200]);
  param_1[0xce] = param_1[0xcd];
  if (param_1[0xe4] == 5) {
    if (*(char *)((int)param_1 + 0x19a) == '\0') {
      FUN_006a6410(0xbc3,1);
      FUN_00665690((short)param_1[0x99] + 0x14);
      goto LAB_006a83e2;
    }
  }
  else if (param_1[0xe4] != 6) {
    if (NAN((float)param_1[0xc0]) == ((float)param_1[0xc0] == 0.0)) {
      if (0.0 < (float)param_1[0xc0] == NAN((float)param_1[0xc0])) goto LAB_006a83e2;
      uVar2 = *(undefined2 *)(param_1[0xe1] + 0xc);
    }
    else {
      uVar2 = *(undefined2 *)param_1[0xe1];
    }
    FUN_006a6410(uVar2,1);
    goto LAB_006a83e2;
  }
  FUN_006a6410(0xbbd,0);
  FUN_00665690(0x1f);
LAB_006a83e2:
  (**(code **)(*param_1 + 0x14))(0xffffffff,0);
  param_1[0xcc] = param_2;
  return;
}



// --- FUN_006a8400 @ 006a8400 (388 bytes) ---

int __fastcall FUN_006a8400(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  switch(param_1[0xcd]) {
  case 0:
    pcVar1 = *(code **)(*param_1 + 0x14);
    param_1[0xcc] = 0;
    (*pcVar1)(param_1[0xce],0);
    iVar3 = _rand();
    iVar4 = iVar3 / 10;
    if (2 < iVar3 % 10) {
      iVar4 = _rand();
      return iVar4;
    }
    break;
  default:
    iVar4 = (**(code **)(*param_1 + 0x14))(param_1[0xce],0);
    break;
  case 5:
    FUN_006a78b0();
    if (((param_1[0xbb] != 0) && (cVar2 = FUN_006a6a10(), cVar2 != '\0')) && (param_1[0xbb] != 0)) {
      FUN_00665c20();
    }
    iVar4 = *param_1;
    uVar5 = 0;
    iVar3 = _rand();
    (**(code **)(iVar4 + 0x20))(iVar3 % 3,uVar5);
    param_1[0xce] = -2;
    iVar4 = FUN_006a72d0();
    return iVar4;
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
    (**(code **)(*(int *)param_1[0xbb] + 0x14))(0);
    if (param_1[0xbb] != 0) {
      FUN_006669b0((short)param_1[0xe3],1);
    }
    if (param_1[0xbb] != 0) {
      FUN_00665c20();
    }
    iVar4 = (**(code **)(*param_1 + 0x14))(0xfffffffd,0);
    return iVar4;
  case -1:
    if ((param_1[0xbb] != 0) && (cVar2 = FUN_006a6a40(), cVar2 != '\0')) {
      if (param_1[0xbb] != 0) {
        FUN_00665c20();
      }
      FUN_00665690((int)(short)param_1[0xc1]);
    }
    iVar4 = (**(code **)(*param_1 + 0x14))(param_1[0xce],0);
    param_1[0xd5] = 0;
    param_1[0xce] = -2;
    return iVar4;
  }
  return iVar4;
}



