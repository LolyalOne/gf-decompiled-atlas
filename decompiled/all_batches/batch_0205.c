// === GrandFantasia.exe FULL DECOMPILE batch_0205.c (funcs 8161..8200 / 52225) ===

// --- FUN_00606af0 @ 00606af0 (133 bytes) ---

void __thiscall FUN_00606af0(int *param_1,char param_2)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_34 [4];
  float local_24;
  float local_10;
  float local_c;
  int local_8;
  
  if (((*(byte *)(param_1 + 0x1e) & 2) != 0) || (param_2 != '\0')) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    fVar1 = (float)param_1[0xc];
    iVar2 = param_1[0xd];
    pfVar7 = (float *)(*(int *)(*(int *)(iVar5 + 0xc) + 8) + 0x30);
    pfVar8 = local_34;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_10 = (float)param_1[0xb];
    pcVar3 = *(code **)(*param_1 + 0x18);
    fVar4 = SQRT(local_10 * local_10 + fVar1 * fVar1);
    param_1[0xb] = (int)(local_34[1] * fVar4);
    param_1[0xc] = (int)(local_24 * fVar4);
    local_c = fVar1;
    local_8 = iVar2;
    (*pcVar3)();
  }
  return;
}



// --- FUN_00606b80 @ 00606b80 (655 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00606b80(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x54) * _DAT_00c8bdec + *(float *)(param_1 + 0x58) * _DAT_00c8baa4;
  FUN_009e9270(param_2);
  if (DAT_00d3d7b3 != '\0') {
    FUN_00606750(*(undefined4 *)(param_1 + 0x58));
  }
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 100) = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x34);
  }
  FUN_006065e0();
  if (DAT_00d3d7b3 != '\0') {
    iVar5 = *(int *)(param_1 + 4);
    fVar1 = *(float *)(iVar5 + 0x6c);
    fVar2 = *(float *)(iVar5 + 0x78);
    fVar3 = *(float *)(iVar5 + 0x84);
    fVar6 = fVar1 * _DAT_00c4a120;
    local_8 = fVar2 * _DAT_00c4a120;
    local_c = fVar3 * _DAT_00c4a120;
    local_10 = *(float *)(iVar5 + 100) * _DAT_00c4a120;
    local_14 = *(float *)(iVar5 + 0x70) * _DAT_00c4a120;
    local_18 = *(float *)(iVar5 + 0x7c) * _DAT_00c4a120;
    local_24 = local_10 + *(float *)(param_1 + 0x20) + fVar6;
    local_20 = local_14 + *(float *)(param_1 + 0x24) + local_8;
    local_1c = (local_18 + local_c + *(float *)(param_1 + 0x28)) - _DAT_00c8bde8;
    FUN_00607290(&local_24);
    fVar4 = *(float *)(*(int *)(param_1 + 0x74) + 0x38);
    if (local_1c < fVar4 != (NAN(local_1c) || NAN(fVar4))) {
      FUN_00606820(local_24,local_20,local_1c,*(undefined4 *)(param_1 + 0x58));
      if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
        *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) - fVar1;
        *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) - fVar2;
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) - fVar3;
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + _DAT_00c8bde8;
      }
      FUN_006065e0();
    }
    local_24 = local_10 + (*(float *)(param_1 + 0x20) - fVar6);
    local_20 = local_14 + (*(float *)(param_1 + 0x24) - local_8);
    local_1c = ((*(float *)(param_1 + 0x28) - local_c) + local_18) - _DAT_00c8bde8;
    FUN_00607290(&local_24);
    fVar4 = *(float *)(*(int *)(param_1 + 0x74) + 0x38);
    if (local_1c < fVar4 != (NAN(local_1c) || NAN(fVar4))) {
      FUN_00606820(local_24,local_20,local_1c,*(undefined4 *)(param_1 + 0x58));
      if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
        *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + fVar1;
        *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) + fVar2;
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + fVar3;
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + _DAT_00c8bde8;
      }
      FUN_006065e0();
    }
  }
  return 1;
}



// --- FUN_00606e10 @ 00606e10 (145 bytes) ---

void __thiscall FUN_00606e10(int *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_34 [4];
  float local_24;
  float local_10;
  float local_c;
  int local_8;
  
  FUN_009e92c0(param_2);
  if ((param_3 != '\0') && ((*(byte *)(param_1 + 0x1e) & 2) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    fVar1 = (float)param_1[0xc];
    iVar2 = param_1[0xd];
    pfVar7 = (float *)(*(int *)(*(int *)(iVar5 + 0xc) + 8) + 0x30);
    pfVar8 = local_34;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_10 = (float)param_1[0xb];
    pcVar3 = *(code **)(*param_1 + 0x18);
    fVar4 = SQRT(fVar1 * fVar1 + local_10 * local_10);
    param_1[0xb] = (int)(local_34[1] * fVar4);
    param_1[0xc] = (int)(local_24 * fVar4);
    local_c = fVar1;
    local_8 = iVar2;
    (*pcVar3)();
  }
  return;
}



// --- FUN_00606eb0 @ 00606eb0 (145 bytes) ---

void __thiscall FUN_00606eb0(int *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_34 [4];
  float local_24;
  float local_10;
  float local_c;
  int local_8;
  
  FUN_009e9340(param_2);
  if ((param_3 != '\0') && ((*(byte *)(param_1 + 0x1e) & 2) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    fVar1 = (float)param_1[0xc];
    iVar2 = param_1[0xd];
    pfVar7 = (float *)(*(int *)(*(int *)(iVar5 + 0xc) + 8) + 0x30);
    pfVar8 = local_34;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_10 = (float)param_1[0xb];
    pcVar3 = *(code **)(*param_1 + 0x18);
    fVar4 = SQRT(fVar1 * fVar1 + local_10 * local_10);
    param_1[0xb] = (int)(local_34[1] * fVar4);
    param_1[0xc] = (int)(local_24 * fVar4);
    local_c = fVar1;
    local_8 = iVar2;
    (*pcVar3)();
  }
  return;
}



// --- FUN_00606f50 @ 00606f50 (704 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00606f50(int param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_58 [9];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    cVar2 = FUN_006008a0();
    if (cVar2 != '\0') {
      local_1c = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x38)) * _DAT_00c8bdf0 +
                 *param_2 * _DAT_00c6044c;
      local_18 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x3c)) * _DAT_00c8bdf0 +
                 param_2[1] * _DAT_00c6044c;
      local_14 = _DAT_00c8bdf0 * (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x40)) +
                 param_2[2] * _DAT_00c6044c;
      if (((ABS(local_1c - *param_2) < _DAT_00c48178) &&
          (ABS(local_18 - param_2[1]) < _DAT_00c48178 !=
           (NAN(ABS(local_18 - param_2[1])) || NAN(_DAT_00c48178)))) &&
         (ABS(local_14 - param_2[2]) < _DAT_00c48178 !=
          (NAN(ABS(local_14 - param_2[2])) || NAN(_DAT_00c48178)))) {
        local_1c = *param_2;
        local_18 = param_2[1];
        local_14 = param_2[2];
      }
      FUN_00606b80(&local_1c);
      *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * 0.0 + *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) * 0.0 + *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) * 0.0 + *(float *)(param_1 + 0x28);
      if (((ABS(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x68)) < _DAT_00c48178) &&
          (fVar1 = ABS(*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x6c)),
          fVar1 < _DAT_00c48178 != (NAN(fVar1) || NAN(_DAT_00c48178)))) &&
         (fVar1 = ABS(*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x70)),
         fVar1 < _DAT_00c48178 != (NAN(fVar1) || NAN(_DAT_00c48178)))) {
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
      }
      local_10 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x14);
      local_c = *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x18);
      local_8 = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x1c);
      FUN_0040b670();
      iVar3 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(param_1 + 0x70);
      FUN_0041c040(&local_28,&local_10);
      fVar1 = local_28 * local_28 + local_20 * local_20 + local_24 * local_24;
      if (fVar1 < _DAT_00c468a4 != (NAN(fVar1) || NAN(_DAT_00c468a4))) {
        return;
      }
      local_34 = local_20 * local_c - local_24 * local_8;
      local_30 = local_8 * local_28 - local_20 * local_10;
      local_2c = local_24 * local_10 - local_c * local_28;
      fVar1 = local_2c * local_2c + local_30 * local_30 + local_34 * local_34;
      if (fVar1 < _DAT_00c468a4 == (NAN(fVar1) || NAN(_DAT_00c468a4))) {
        local_10 = -local_10;
        local_c = -local_c;
        local_8 = -local_8;
        FUN_004627a0(&local_10,&local_34,&local_28);
        puVar4 = local_58;
        puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + 0x30);
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_0045b550(_DAT_00d71370,1);
        param_2 = (float *)0x24;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&param_2);
        return;
      }
    }
  }
  return;
}



// --- FUN_00607210 @ 00607210 (68 bytes) ---

void __fastcall FUN_00607210(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x2c) * fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x34) * fVar1 + *(float *)(param_1 + 0x1c);
  return;
}



// --- FUN_00607260 @ 00607260 (27 bytes) ---

void __fastcall FUN_00607260(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00607278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00607290 @ 00607290 (98 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00607290(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_8 = _DAT_00c4d7f8;
  local_14 = _DAT_00c4d7f8;
  local_10 = local_1c;
  local_c = local_18;
  FUN_00601a40(param_1,&local_1c,0);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_00607300 @ 00607300 (98 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00607300(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_8 = _DAT_00c4d7f8;
  local_14 = _DAT_00c4d7f8;
  local_10 = local_1c;
  local_c = local_18;
  FUN_00600a80(param_1,&local_1c,0);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_00607370 @ 00607370 (97 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00607370(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_8 = _DAT_00c4d7f8;
  local_14 = _DAT_00c4d7f8;
  local_10 = local_1c;
  local_c = local_18;
  FUN_00600ab0(param_1,&local_1c,0);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_006073e0 @ 006073e0 (115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_006073e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 1;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_8 = _DAT_00c4d7f8;
  local_14 = _DAT_00c4d7f8;
  local_10 = local_1c;
  local_c = local_18;
  cVar1 = FUN_00600ae0(param_1,&local_1c,0);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return cVar1 != '\0';
}



// --- FUN_00607460 @ 00607460 (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_00607460(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = (float)param_2[2] + _DAT_00c6032c;
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
  FUN_00600b40(param_1,&local_1c,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607500 @ 00607500 (115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_00607500(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 1;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_8 = _DAT_00c4d7f8;
  local_14 = _DAT_00c4d7f8;
  local_10 = local_1c;
  local_c = local_18;
  cVar1 = FUN_00600b10(param_1,&local_1c,0);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return cVar1 != '\0';
}



// --- FUN_00607580 @ 00607580 (106 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00607580(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = (float)param_2[2] + _DAT_00c6032c;
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
  FUN_00601ef0(param_1,&local_1c,0,param_3);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_006075f0 @ 006075f0 (80 bytes) ---

undefined4 __thiscall
FUN_006075f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  cVar2 = FUN_00600a20(param_1,param_2,param_3,param_4);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),cVar2 != '\0');
}



// --- FUN_00607640 @ 00607640 (67 bytes) ---

void __thiscall FUN_00607640(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  FUN_00600a50(param_1,param_2,param_3,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_00607690 @ 00607690 (252 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00607690(int param_1,float *param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4c) = 1;
  uVar5 = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  FUN_00600a50(param_1,param_2,param_3,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0)) {
    param_3 = _DAT_00c49e5c;
    while ((iVar1 = *(int *)(param_1 + 0x40), iVar1 != 0 &&
           (uVar5 < (uint)(*(int *)(param_1 + 0x44) - iVar1 >> 2)))) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x44) - iVar1 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x40) + uVar5 * 4);
      fVar2 = *param_2 - *(float *)(iVar1 + 4);
      fVar4 = param_2[1] - *(float *)(iVar1 + 8);
      fVar3 = param_2[2] - *(float *)(iVar1 + 0xc);
      fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
      if (param_3 <= fVar2) {
        uVar5 = uVar5 + 1;
      }
      else {
        local_10 = *(undefined4 *)(iVar1 + 4);
        local_c = *(undefined4 *)(iVar1 + 8);
        local_8 = *(undefined4 *)(iVar1 + 0xc);
        uVar5 = uVar5 + 1;
        param_3 = fVar2;
      }
    }
    FUN_009f6890(0,&local_10);
    return 1;
  }
  return 0;
}



// --- FUN_00607790 @ 00607790 (118 bytes) ---

bool __thiscall FUN_00607790(int param_1,float *param_2,float *param_3)

{
  char cVar1;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  local_10 = *param_3 - *param_2;
  local_c = param_3[1] - param_2[1];
  local_8 = param_3[2] - param_2[2];
  cVar1 = FUN_00600b70(param_1,param_2,&local_10,
                       SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8));
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return cVar1 != '\0';
}



// --- FUN_00607810 @ 00607810 (109 bytes) ---

bool __thiscall FUN_00607810(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009f6350();
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  FUN_00600bc0(param_1,param_2,param_3,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607880 @ 00607880 (100 bytes) ---

bool __thiscall FUN_00607880(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009f6350();
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
  cVar1 = FUN_00600ba0(param_1,&local_1c);
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return cVar1 != '\0';
}



// --- FUN_006078f0 @ 006078f0 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006078f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009f6350();
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x37) = 1;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = _DAT_00c4d7f8;
  local_10 = 0;
  local_c = 0;
  local_8 = _DAT_00c8bae4;
  local_1c = 0;
  local_18 = 0;
  local_14 = _DAT_00c8bae4;
  cVar2 = FUN_00600bf0(param_1,&local_28,&local_1c,0);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar1 + 0x37) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),cVar2 != '\0');
}



// --- FUN_00607980 @ 00607980 (120 bytes) ---

bool __thiscall FUN_00607980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009f6350();
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 1;
  FUN_00601ff0(param_1,param_2,param_3,param_4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607a00 @ 00607a00 (173 bytes) ---

bool __thiscall
FUN_00607a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  
  FUN_009f6350();
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  cVar1 = FUN_009f5ae0(param_2,param_3,param_4,param_5);
  if (cVar1 != '\0') {
    FUN_009f6900(*(undefined4 *)(param_1 + 8),param_1 + 0x30,param_1 + 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607ab0 @ 00607ab0 (137 bytes) ---

bool __thiscall FUN_00607ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009f6350();
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  FUN_00601ff0(param_1,param_2,param_3,param_4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607b40 @ 00607b40 (87 bytes) ---

void __thiscall FUN_00607b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009f6350();
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  FUN_00600cb0(param_1,param_2,param_3,param_4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 1;
  return;
}



// --- FUN_00607ba0 @ 00607ba0 (134 bytes) ---

bool __thiscall FUN_00607ba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009f6350();
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x35) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  FUN_00600c70(param_1,param_2,param_3,param_4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0;
}



// --- FUN_00607c30 @ 00607c30 (88 bytes) ---

undefined4 * __fastcall FUN_00607c30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8bb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009f63f0();
  *param_1 = &PTR_FUN_00c8bdf4;
  local_8 = 0;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  param_1[0x14] = DAT_00d75748;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00607c90 @ 00607c90 (96 bytes) ---

void FUN_00607c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_4 + 0xba) != 0) {
    if (*(short *)(param_4 + 0xba) != 0) goto LAB_00607cb0;
    uVar1 = 0;
    while( true ) {
      FUN_00607d60(param_1,param_2,param_3,uVar1,param_5);
      uVar2 = uVar2 + 1;
      if (*(ushort *)(param_4 + 0xba) <= uVar2) break;
LAB_00607cb0:
      uVar1 = *(undefined4 *)(*(int *)(param_4 + 0xb4) + uVar2 * 4);
    }
  }
  return;
}



// --- FUN_00607cf0 @ 00607cf0 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607cf0(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  ushort uVar1;
  float fVar2;
  
  param_1 = param_1 - *(float *)(param_4 + 0x20);
  param_2 = param_2 - *(float *)(param_4 + 0x24);
  fVar2 = param_3 * param_3 + param_2 * param_2 + param_1 * param_1;
  if (fVar2 < _DAT_00c8bdf8 != (NAN(fVar2) || NAN(_DAT_00c8bdf8))) {
    uVar1 = *(ushort *)(param_5 + 10);
    if (*(ushort *)(param_5 + 8) <= uVar1) {
      FUN_00602e90((uint)*(ushort *)(param_5 + 0xe) + (uint)uVar1);
    }
    FUN_005ef4d0(uVar1,&param_4);
  }
  return;
}



// --- FUN_00607d60 @ 00607d60 (242 bytes) ---

void FUN_00607d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (param_4 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_4 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        puVar2 = (undefined4 *)(**(code **)(*param_4 + 8))();
        goto joined_r0x00607dbf;
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*param_4 + 8))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_00d6faa0) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      for (puVar2 = (undefined4 *)(**(code **)(*param_4 + 8))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00d6faa0) {
          bVar1 = 1;
          goto LAB_00607e20;
        }
      }
      bVar1 = 0;
LAB_00607e20:
      FUN_00607cf0(param_1,param_2,param_3,-(uint)bVar1 & (uint)param_4,param_5);
    }
  }
  return;
joined_r0x00607dbf:
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = 0;
LAB_00607dd1:
    FUN_00607c90(param_1,param_2,param_3,-(uint)bVar1 & (uint)param_4,param_5);
    return;
  }
  if (puVar2 == &DAT_00d6f9ac) {
    bVar1 = 1;
    goto LAB_00607dd1;
  }
  puVar2 = (undefined4 *)puVar2[1];
  goto joined_r0x00607dbf;
}



// --- FUN_00607e60 @ 00607e60 (77 bytes) ---

void FUN_00607e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_4 + 10) != 0) {
    do {
      FUN_00607d60(param_1,param_2,param_3,*(undefined4 *)(*(int *)(param_4 + 4) + uVar1 * 4),
                   param_5);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_4 + 10));
  }
  return;
}



// --- FUN_00607eb0 @ 00607eb0 (36 bytes) ---

undefined4 * __thiscall FUN_00607eb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8bdf4;
  FUN_009f6250();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00607ee0 @ 00607ee0 (26 bytes) ---

void FUN_00607ee0(int *param_1,int param_2,int param_3)

{
  if ((*param_1 < param_2) || (param_2 = param_3, param_3 < *param_1)) {
    *param_1 = param_2;
  }
  return;
}



// --- FUN_00607f00 @ 00607f00 (59 bytes) ---

void __fastcall FUN_00607f00(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)FUN_009ecba0();
  uVar1 = *puVar2;
  *(byte *)(param_1 + 0xd5) = *(byte *)(param_1 + 0xd5) & 0xfc;
  *(undefined2 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd2) = 0xf2;
  *(undefined1 *)(param_1 + 0xd3) = 0xff;
  *(byte *)(param_1 + 0xd4) = *(byte *)(param_1 + 0xd4) & 0x8f | 0xd;
  return;
}



// --- FUN_00607f40 @ 00607f40 (283 bytes) ---

void __fastcall FUN_00607f40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_28 [7];
  int *local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x85) = 1;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x3c);
  local_8 = FUN_004dcc30();
  local_28[2] = param_1 + 0x34;
  local_28[3] = param_1 + 0x44;
  local_28[4] = param_1 + 0x48;
  local_28[5] = param_1 + 0x3c;
  local_28[1] = param_1 + 0x2c;
  local_28[0] = param_1 + 0x30;
  local_28[6] = param_1 + 0x40;
  local_c = &local_8;
  iVar3 = 0;
  do {
    if ((iVar3 == 1) || (iVar3 == 2)) {
      piVar1 = (int *)local_28[iVar3];
      iVar2 = FUN_004dcc30();
      *piVar1 = iVar2;
      if (iVar2 < 1) {
        *piVar1 = 1;
      }
    }
    else if ((iVar3 == 3) || (iVar3 == 4)) {
      piVar1 = (int *)local_28[iVar3];
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *piVar1 = 0;
      }
    }
    else if (iVar3 == 7) {
      if (0x3c < local_8) {
        local_8 = 0x3c;
      }
    }
    else {
      piVar1 = (int *)local_28[iVar3];
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 1) {
        *piVar1 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  *(float *)(param_1 + 0x24) = (float)local_8;
  return;
}



// --- FUN_00608170 @ 00608170 (3204 bytes) ---

void __thiscall FUN_00608170(int param_1,FILE *param_2)

{
  errno_t eVar1;
  undefined4 uVar2;
  int iVar3;
  
  eVar1 = _fopen_s(&param_2,(char *)param_2,"wt");
  if (eVar1 == 0) {
    _fprintf(param_2,"\n\n[Option]\n");
    _fprintf(param_2,&DAT_00c8cbd0);
    _fprintf(param_2,"FullScreenMode=%d\n",(uint)*(byte *)(param_1 + 0xcd));
    _fprintf(param_2,&DAT_00c8cbac);
    _fprintf(param_2,"ScreenWidth=%d\n",*(undefined4 *)(param_1 + 0x18));
    _fprintf(param_2,&DAT_00c8cb8c);
    _fprintf(param_2,"ScreenHeight=%d\n",*(undefined4 *)(param_1 + 0x1c));
    _fprintf(param_2,&DAT_00c8cb68);
    _fprintf(param_2,"ScreenFrequency=%d\n",*(undefined4 *)(param_1 + 0x20));
    _fprintf(param_2,&DAT_00c8cb40);
    _fprintf(param_2,"ViewCharacterRange=%d\n",*(undefined4 *)(param_1 + 0x2c));
    _fprintf(param_2,&DAT_00c8cb14);
    _fprintf(param_2,"ViewRange=%d\n",*(undefined4 *)(param_1 + 0x30));
    _fprintf(param_2,&DAT_00c8caf0);
    _fprintf(param_2,"CharacterEffectNum=%d\n");
    _fprintf(param_2,&DAT_00c8cab4);
    _fprintf(param_2,"ShadowLevel=%d\n",*(undefined4 *)(param_1 + 0x3c));
    _fprintf(param_2,&DAT_00c8ca70);
    _fprintf(param_2,"ShadowType=%d\n",*(undefined4 *)(param_1 + 0x40));
    _fprintf(param_2,&DAT_00c8ca50);
    _fprintf(param_2,"CharacterTexture=%d\n",*(undefined4 *)(param_1 + 0x44));
    _fprintf(param_2,&DAT_00c8ca28);
    _fprintf(param_2,"SceneTexture=%d\n",*(undefined4 *)(param_1 + 0x48));
    _fprintf(param_2,&DAT_00c8ca04);
    _fprintf(param_2,"MaxAnisotropic=%d\n",*(undefined4 *)(param_1 + 0x4c));
    _fprintf(param_2,&DAT_00c8c9d0);
    _fprintf(param_2,"PPMonochrome=%d\n",*(byte *)(param_1 + 0xbc) & 1);
    _fprintf(param_2,&DAT_00c8c99c);
    _fprintf(param_2,"PPSepia=%d\n");
    _fprintf(param_2,&DAT_00c8c970);
    _fprintf(param_2,"DepthOfField=%d\n",*(byte *)(param_1 + 0xbc) >> 2 & 1);
    _fprintf(param_2,&DAT_00c8c94c);
    uVar2 = FUN_004dcc30();
    _fprintf(param_2,"FpsLockValue=%d\n",uVar2);
    _fprintf(param_2,&DAT_00c8c928);
    _fprintf(param_2,"DynamicVideoSetting=%d\n",(uint)*(byte *)(param_1 + 0x84));
    _fprintf(param_2,&DAT_00c8c8f0);
    _fprintf(param_2,"EnchantListLock0=%d\n",(uint)*(byte *)(param_1 + 0x251));
    _fprintf(param_2,"EnchantListLock1=%d\n",(uint)*(byte *)(param_1 + 0x252));
    _fprintf(param_2,"EnchantListLock2=%d\n",(uint)*(byte *)(param_1 + 0x253));
    _fprintf(param_2,"EnchantListLock3=%d\n",(uint)*(byte *)(param_1 + 0x254));
    _fprintf(param_2,"EnchantListLock4=%d\n",(uint)*(byte *)(param_1 + 0x255));
    _fprintf(param_2,&DAT_00c8c84c);
    _fprintf(param_2,"TargetEnchantListP=%d\n",*(undefined4 *)(param_1 + 0xa8));
    _fprintf(param_2,&DAT_00c8c808);
    _fprintf(param_2,"TargetEnchantListN=%d\n",*(undefined4 *)(param_1 + 0xac));
    _fprintf(param_2,&DAT_00c8c7c8);
    _fprintf(param_2,"PlayerEnchantListQuick=%d\n",*(undefined4 *)(param_1 + 0xb0));
    _fprintf(param_2,&DAT_00c8c784);
    _fprintf(param_2,"PlayerEnchantListP=%d\n");
    _fprintf(param_2,&DAT_00c8c744);
    _fprintf(param_2,"PlayerEnchantListN=%d\n",*(undefined4 *)(param_1 + 0xb8));
    _fprintf(param_2,&DAT_00c8c6f4);
    _fprintf(param_2,"BGMType=%d\n",*(undefined4 *)(param_1 + 200));
    _fprintf(param_2,&DAT_00c8c6c4);
    _fprintf(param_2,"BGMValoume=%0.1f\n",(double)*(float *)(param_1 + 0xc0));
    _fprintf(param_2,&DAT_00c8c68c);
    _fprintf(param_2,"SoundValoume=%0.1f\n",(double)*(float *)(param_1 + 0xc4));
    _fprintf(param_2,&DAT_00c8c65c);
    _fprintf(param_2,"SoundMute=%d\n",(uint)*(byte *)(param_1 + 0xcc));
    _fprintf(param_2,&DAT_00c8c62c);
    _fprintf(param_2,"MouseSpeed=%d\n",(int)*(short *)(param_1 + 0xd0));
    _fprintf(param_2,&DAT_00c8c600);
    _fprintf(param_2,"SelfConjuration=%d\n");
    _fprintf(param_2,&DAT_00c8c5d0);
    _fprintf(param_2,"PlayerName=%d\n",*(byte *)(param_1 + 0xd2) >> 5 & 1);
    _fprintf(param_2,&DAT_00c8c5a4);
    _fprintf(param_2,"PlayerFamily=%d\n",*(byte *)(param_1 + 0xd2) >> 6 & 1);
    _fprintf(param_2,&DAT_00c8c574);
    _fprintf(param_2,"PlayerAppellation=%d\n",(uint)(*(byte *)(param_1 + 0xd2) >> 7));
    _fprintf(param_2,&DAT_00c8c540);
    _fprintf(param_2,"ShowArmet=%d\n",*(byte *)(param_1 + 0xd3) >> 2 & 1);
    _fprintf(param_2,&DAT_00c8c514);
    _fprintf(param_2,"ShowCloak=%d\n",*(byte *)(param_1 + 0xd3) >> 1 & 1);
    _fprintf(param_2,&DAT_00c8c4e8);
    _fprintf(param_2,"NpcName=%d\n",*(byte *)(param_1 + 0xd3) & 1);
    _fprintf(param_2,&DAT_00c8c4b8);
    _fprintf(param_2,"HIDUI=%d\n");
    _fprintf(param_2,&DAT_00c8c490);
    _fprintf(param_2,"PlayerLife=%d\n",*(byte *)(param_1 + 0xd3) >> 3 & 1);
    _fprintf(param_2,&DAT_00c8c464);
    _fprintf(param_2,"EnemyLife=%d\n",*(byte *)(param_1 + 0xd3) >> 4 & 1);
    _fprintf(param_2,&DAT_00c8c438);
    _fprintf(param_2,"OthersDamage=%d\n",*(byte *)(param_1 + 0xd3) >> 5 & 1);
    _fprintf(param_2,&DAT_00c8c408);
    _fprintf(param_2,"RejectTrade=%d\n",*(byte *)(param_1 + 0xd2) >> 2 & 1);
    _fprintf(param_2,&DAT_00c8c3dc);
    _fprintf(param_2,"FastBar=%d\n",*(byte *)(param_1 + 0xd3) >> 6 & 1);
    _fprintf(param_2,&DAT_00c8c3b4);
    _fprintf(param_2,"RejectDuel=%d\n",*(byte *)(param_1 + 0xd2) >> 3 & 1);
    _fprintf(param_2,&DAT_00c8c388);
    _fprintf(param_2,"PlayerBlood=%d\n");
    _fprintf(param_2,&DAT_00c8c35c);
    _fprintf(param_2,"ReinforceTrace=%d\n",*(byte *)(param_1 + 0xd4) & 1);
    _fprintf(param_2,&DAT_00c8c32c);
    _fprintf(param_2,"RotateGroundCircle=%d\n",*(byte *)(param_1 + 0xd4) >> 3 & 1);
    _fprintf(param_2,&DAT_00c8c2f8);
    _fprintf(param_2,"RejectCoRide=%d\n",*(byte *)(param_1 + 0xd4) >> 4 & 1);
    _fprintf(param_2,&DAT_00c8c2c8);
    _fprintf(param_2,"RejectElfBetGames=%d\n",*(byte *)(param_1 + 0xd4) >> 5 & 1);
    _fprintf(param_2,&DAT_00c8c294);
    _fprintf(param_2,"NotifyMission=%d\n",*(byte *)(param_1 + 0xd4) >> 6 & 1);
    _fprintf(param_2,&DAT_00c8c264);
    _fprintf(param_2,"SimplfyTips=%d\n",*(byte *)(param_1 + 0xd5) & 1);
    _fprintf(param_2,&DAT_00c8c238);
    _fprintf(param_2,"RejectCoSitChair=%d\n");
    _fprintf(param_2,&DAT_00c8c1f4);
    _fprintf(param_2,"Enhide=%d\n",(uint)*(byte *)(param_1 + 0x50));
    _fprintf(param_2,&DAT_00c8c1b8);
    _fprintf(param_2,"ScreenLevel=%d\n",*(undefined4 *)(param_1 + 0x38));
    if (*(char *)(param_1 + 0xce) != '\0') {
      _fprintf(param_2,&DAT_00c8c190);
      _fprintf(param_2,"CheckMemory=%d\n",(uint)*(byte *)(param_1 + 0xcf));
    }
    _fprintf(param_2,&DAT_00c8c164);
    _fprintf(param_2,"KeyboardMode=%d\n",*(byte *)(param_1 + 0xd2) & 1);
    _fprintf(param_2,"\n[Channel]\n");
    _fprintf(param_2,&DAT_00c8c134);
    if (*(uint *)(param_1 + 0x100) < 0x10) {
      iVar3 = param_1 + 0xec;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xec);
    }
    _fprintf(param_2,"ChannelGroupName1=%s\n",iVar3);
    _fprintf(param_2,"ChannelGroupValue1=%d\n",*(undefined4 *)(param_1 + 0x15c));
    if (*(uint *)(param_1 + 0x11c) < 0x10) {
      iVar3 = param_1 + 0x108;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x108);
    }
    _fprintf(param_2,"ChannelGroupName2=%s\n",iVar3);
    _fprintf(param_2,"ChannelGroupValue2=%d\n",*(undefined4 *)(param_1 + 0x160));
    if (*(uint *)(param_1 + 0x138) < 0x10) {
      iVar3 = param_1 + 0x124;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x124);
    }
    _fprintf(param_2,"ChannelGroupName3=%s\n",iVar3);
    _fprintf(param_2,"ChannelGroupValue3=%d\n",*(undefined4 *)(param_1 + 0x164));
    if (*(uint *)(param_1 + 0x154) < 0x10) {
      iVar3 = param_1 + 0x140;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x140);
    }
    _fprintf(param_2,"ChannelGroupName4=%s\n",iVar3);
    _fprintf(param_2,"ChannelGroupValue4=%d\n",*(undefined4 *)(param_1 + 0x168));
    _fprintf(param_2,"RightChannelGroup=%d\n",(int)*(short *)(param_1 + 0x16c));
    _fprintf(param_2,"ChannelVersion=%d\n",*(undefined4 *)(param_1 + 0x158));
    _fprintf(param_2,"\n");
    _fprintf(param_2,&DAT_00c8c02c);
    _fprintf(param_2,"ShortcutLock=%d\n",(uint)*(byte *)(param_1 + 0x16e));
    _fprintf(param_2,"SaveTga=%d\n",(uint)*(byte *)(param_1 + 0x16f));
    _fprintf(param_2,&DAT_00c8bfe0);
    _fprintf(param_2,"NewShortcutShow=%hd\n",(int)*(short *)(param_1 + 0x170));
    _fprintf(param_2,&DAT_00c8bfa4);
    _fprintf(param_2,"ShowMissionTrace=%d\n",(uint)*(byte *)(param_1 + 0x17a));
    _fprintf(param_2,&DAT_00c8bf80);
    _fprintf(param_2,"TinyClockAlarm1=%d\n",*(undefined4 *)(param_1 + 0x17c));
    _fprintf(param_2,&DAT_00c8bf60);
    _fprintf(param_2,"TinyClockAlarm2=%d\n",*(undefined4 *)(param_1 + 0x180));
    _fprintf(param_2,&DAT_00c8bf40);
    _fprintf(param_2,"TinyClockAlarm3=%d\n",*(undefined4 *)(param_1 + 0x184));
    _fprintf(param_2,"\n");
    _fprintf(param_2,&DAT_00c8bf1c);
    _fprintf(param_2,"ElfPage=%hd\n",(int)*(short *)(param_1 + 0x172));
    _fprintf(param_2,"\n[MapOption]\n");
    _fprintf(param_2,&DAT_00c8bee8);
    _fprintf(param_2,"MapGateway=%d\n",(uint)*(byte *)(param_1 + 0x174));
    _fprintf(param_2,"MapCity=%d\n",(uint)*(byte *)(param_1 + 0x175));
    _fprintf(param_2,"MapMissionGet=%d\n",(uint)*(byte *)(param_1 + 0x176));
    _fprintf(param_2,"MapMissionGain=%d\n",(uint)*(byte *)(param_1 + 0x177));
    _fprintf(param_2,"MapIndex=%d\n",(uint)*(byte *)(param_1 + 0x179));
    _fprintf(param_2,"\n");
    _fprintf(param_2,"\n[Other Option]\n");
    _fprintf(param_2,"Account=%s\n");
    _fprintf(param_2,"Activity=%d\n",*(undefined4 *)(param_1 + 0x244));
    _fprintf(param_2,"AutoLogin=%d\n",(uint)*(byte *)(param_1 + 0x248));
    _fprintf(param_2,"FilterFinished=%d\n",(uint)*(byte *)(param_1 + 0x249));
    _fprintf(param_2,"Renderer=%d\n",*(undefined4 *)(param_1 + 0x24c));
    _fprintf(param_2,"DynamicEventFirst=%d\n",(uint)*(byte *)(param_1 + 0x250));
    _fprintf(param_2,"\n\n");
    _fclose(param_2);
  }
  return;
}



// --- FUN_00608e10 @ 00608e10 (648 bytes) ---

void __thiscall FUN_00608e10(int param_1,char param_2)

{
  byte bVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  if (*(short *)(param_1 + 0xd0) != *(short *)(param_1 + 0xd8)) {
    FUN_009ecb70(*(short *)(param_1 + 0xd0));
  }
  bVar1 = *(byte *)(param_1 + 0xd2) >> 4 & 1;
  if (bVar1 != (*(byte *)(param_1 + 0xda) >> 4 & 1)) {
    FUN_0062f210(piVar2,bVar1);
  }
  bVar1 = *(byte *)(param_1 + 0xd2) >> 5 & 1;
  if (bVar1 != (*(byte *)(param_1 + 0xda) >> 5 & 1)) {
    FUN_00630600(piVar2,bVar1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_0060ab20(7,FUN_00630600,*(byte *)(param_1 + 0xd2) >> 5 & 1);
  }
  bVar1 = *(byte *)(param_1 + 0xd2) >> 6 & 1;
  if (bVar1 != (*(byte *)(param_1 + 0xda) >> 6 & 1)) {
    FUN_006307b0(piVar2,bVar1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_0060ab20(7,FUN_006307b0,*(byte *)(param_1 + 0xd2) >> 6 & 1);
  }
  bVar1 = *(byte *)(param_1 + 0xd2) >> 7;
  if (bVar1 != *(byte *)(param_1 + 0xda) >> 7) {
    FUN_0062f890(piVar2,bVar1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_0060ab20(7,FUN_0062f890,*(byte *)(param_1 + 0xd2) >> 7);
  }
  if (((*(byte *)(param_1 + 0xd3) ^ *(byte *)(param_1 + 0xdb)) & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_0060ab20(0x33,FUN_00684bc0,*(byte *)(param_1 + 0xd3) & 1);
  }
  if ((((*(byte *)(param_1 + 0xd3) ^ *(byte *)(param_1 + 0xdb)) & 2) != 0) && (piVar2 != (int *)0x0)
     ) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 7) == 7) {
      (**(code **)(*piVar2 + 0x78))(5,*(byte *)(param_1 + 0xd3) >> 1 & 1);
    }
  }
  if ((((*(byte *)(param_1 + 0xd3) ^ *(byte *)(param_1 + 0xdb)) & 4) != 0) && (piVar2 != (int *)0x0)
     ) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 7) == 7) {
      (**(code **)(*piVar2 + 0x78))(0,*(byte *)(param_1 + 0xd3) >> 2 & 1);
    }
  }
  if (param_2 != '\0') {
    if (((*(byte *)(param_1 + 0xe3) ^ *(byte *)(param_1 + 0xd3)) & 2) != 0) {
      FUN_006390e0(5,2,*(byte *)(param_1 + 0xd3) >> 1 & 1);
    }
    if (((*(byte *)(param_1 + 0xe3) ^ *(byte *)(param_1 + 0xd3)) & 4) != 0) {
      FUN_006390e0(5,1,*(byte *)(param_1 + 0xd3) >> 2 & 1);
    }
  }
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd4);
  return;
}



// --- FUN_006090a0 @ 006090a0 (25 bytes) ---

void FUN_006090a0(void)

{
  int iVar1;
  
  iVar1 = DAT_00d75f5c;
  if (DAT_00d75f5c != 0) {
    FUN_0060abb0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_006090d0 @ 006090d0 (1075 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006090d0(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8bd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0060ad90();
  puVar6 = param_1 + 0x96;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c8cc1c;
  iVar7 = 8;
  puVar4 = param_1 + 0x98;
  do {
    *puVar6 = 0xffffffff;
    puVar4[-1] = 0xffffffff;
    *puVar4 = DAT_00d38388;
    puVar4[1] = DAT_00d3838c;
    puVar4[2] = DAT_00d38390;
    puVar4[3] = DAT_00d38388;
    puVar4[4] = DAT_00d3838c;
    uVar2 = DAT_00d38390;
    puVar4[6] = 0x3f800000;
    puVar4[7] = 0x3f800000;
    puVar4[5] = uVar2;
    puVar4[8] = 0x3f800000;
    puVar6 = puVar6 + 0xc;
    puVar4[9] = 0x3f800000;
    puVar4 = puVar4 + 0xc;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  puVar6 = param_1 + 0x102;
  iVar7 = 8;
  puVar4 = param_1 + 0x104;
  do {
    *puVar6 = 0xffffffff;
    puVar4[-1] = 0xffffffff;
    *puVar4 = DAT_00d38388;
    puVar4[1] = DAT_00d3838c;
    puVar4[2] = DAT_00d38390;
    puVar4[3] = DAT_00d38388;
    puVar4[4] = DAT_00d3838c;
    uVar2 = DAT_00d38390;
    puVar4[6] = 0x3f800000;
    puVar4[7] = 0x3f800000;
    puVar4[5] = uVar2;
    puVar4[8] = 0x3f800000;
    puVar6 = puVar6 + 0xc;
    puVar4[9] = 0x3f800000;
    puVar4 = puVar4 + 0xc;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  DAT_00d75f5c = param_1;
  param_1[3] = _DAT_00c46894;
  param_1[1] = 2;
  uVar2 = _DAT_00c468a4;
  param_1[0xc] = 2;
  param_1[5] = uVar2;
  param_1[0xe] = 2;
  param_1[0x15] = _DAT_00c8cc7c;
  param_1[0x16] = _DAT_00c8cc78;
  uVar3 = _DAT_00c8cc74;
  param_1[0x2f] = 0;
  param_1[0x17] = uVar3;
  param_1[2] = 0x30;
  uVar3 = _DAT_00c8ba54;
  param_1[4] = 3;
  param_1[0x18] = uVar3;
  param_1[6] = 800;
  uVar3 = _DAT_00c8cc70;
  param_1[7] = 600;
  param_1[0x19] = uVar3;
  param_1[8] = 0x3c;
  uVar3 = _DAT_00c8a20c;
  param_1[0xb] = 0x28;
  param_1[0x29] = uVar3;
  param_1[0xd] = 0x19;
  param_1[0x11] = 1;
  param_1[0x30] = uVar2;
  param_1[0x12] = 1;
  param_1[0x31] = uVar2;
  param_1[0x13] = 1;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0xf] = 1;
  param_1[0x10] = 1;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined1 *)(param_1 + 0x2f) = 3;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined1 *)((int)param_1 + 0xcf) = 0;
  puVar5 = (undefined2 *)FUN_009ecba0();
  uVar1 = *puVar5;
  *(byte *)((int)param_1 + 0xd5) = *(byte *)((int)param_1 + 0xd5) & 0xfc;
  *(undefined2 *)(param_1 + 0x34) = uVar1;
  *(undefined1 *)((int)param_1 + 0xd2) = 0xf2;
  *(undefined1 *)((int)param_1 + 0xd3) = 0xff;
  *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) & 0x8f | 0xd;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[9] = _DAT_00c8a20c;
  param_1[0x57] = 15999;
  param_1[0x58] = 0x1004;
  param_1[0x59] = 0x1008;
  param_1[0x5a] = 0x1f80;
  param_1[0x56] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0xffff;
  *(undefined1 *)((int)param_1 + 0x16e) = 0;
  *(undefined1 *)((int)param_1 + 0x16f) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 1;
  *(undefined2 *)((int)param_1 + 0x172) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  *(undefined1 *)((int)param_1 + 0x175) = 1;
  *(undefined1 *)((int)param_1 + 0x176) = 1;
  *(undefined1 *)((int)param_1 + 0x177) = 1;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x179) = 1;
  *(undefined1 *)((int)param_1 + 0x17a) = 1;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  FUN_004096a0("DotumChe",8);
  param_1[0x85] = 10;
  FUN_004096a0(&DAT_00c8cc58,8);
  param_1[0x86] = 9;
  FUN_004096a0(&DAT_00c8cc58,8);
  param_1[0x87] = 9;
  FUN_004096a0(".\\font\\wt009.ttf",0x10);
  param_1[0x88] = 0x12;
  FUN_004096a0(&DAT_00c8cc58,8);
  param_1[0x89] = 10;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x91] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x249) = 0;
  param_1[0x93] = 0x5b;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)((int)param_1 + 0x251) = 0;
  *(undefined1 *)((int)param_1 + 0x255) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00609510 @ 00609510 (169 bytes) ---

int FUN_00609510(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint in_stack_00000020;
  char in_stack_00000024;
  undefined1 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8c03;
  local_10 = ExceptionList;
  uVar4 = 0;
  puVar1 = (undefined4 *)(param_1 + 4);
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 1;
  *(undefined1 *)puVar1 = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = FUN_00403d50();
      if (*(char *)(iVar2 + uVar4) == in_stack_00000024) {
        if (*(uint *)(param_1 + 0x14) < uVar4) {
          FUN_004dd294();
        }
        puVar3 = puVar1;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          puVar3 = (undefined4 *)*puVar1;
        }
        *(undefined1 *)((int)puVar3 + uVar4) = in_stack_00000028;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x14));
  }
  if (in_stack_00000020 < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



