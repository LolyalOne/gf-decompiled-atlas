// === GrandFantasia.exe FULL DECOMPILE batch_0092.c (funcs 3641..3680 / 52225) ===

// --- FUN_004c4010 @ 004c4010 (12 bytes) ---

void FUN_004c4010(void)

{
  FUN_00413100();
  return;
}



// --- FUN_004c4020 @ 004c4020 (35 bytes) ---

undefined4 __thiscall FUN_004c4020(undefined4 param_1,byte param_2)

{
  FUN_004c3f50();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_004c45f0 @ 004c45f0 (82 bytes) ---

void __fastcall FUN_004c45f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c54380;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00c46e00;
  FUN_00456260();
  return;
}



// --- FUN_004c4650 @ 004c4650 (71 bytes) ---

void __thiscall FUN_004c4650(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



// --- FUN_004c46a0 @ 004c46a0 (70 bytes) ---

void __fastcall FUN_004c46a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x9c))(param_1[4]);
    piVar1 = (int *)param_1[3];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_1[3] = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004c46e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))();
  return;
}



// --- FUN_004c46f0 @ 004c46f0 (130 bytes) ---

uint * FUN_004c46f0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x14);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    puVar3 = puVar1 + 1;
    for (iVar4 = param_1 - 1; -1 < iVar4; iVar4 = iVar4 + -1) {
      FUN_00459f40();
      puVar3[2] = 0;
      *puVar3 = (uint)&PTR_FUN_00c54380;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3 = puVar3 + 5;
    }
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_004c4780 @ 004c4780 (175 bytes) ---

int * __thiscall FUN_004c4780(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if ((param_2 & 2) == 0) {
    FUN_004c45f0();
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x14);
    }
    return param_1;
  }
  piVar1 = param_1 + -1;
  iVar2 = *piVar1;
  piVar4 = param_1 + iVar2 * 5;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar6 = piVar4 + -5;
    *piVar6 = (int)&PTR_FUN_00c54380;
    piVar3 = (int *)piVar4[-2];
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar5 = piVar3[1] + -1;
      piVar3[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      piVar4[-2] = 0;
    }
    piVar4 = (int *)piVar4[-2];
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar5 = piVar4[1] + -1;
      piVar4[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *piVar6 = (int)&PTR_FUN_00c46e00;
    FUN_00456260();
    piVar4 = piVar6;
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(piVar1,0x14);
  }
  return piVar1;
}



// --- FUN_004c4830 @ 004c4830 (172 bytes) ---

void __thiscall FUN_004c4830(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_004c46f0(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x14;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_004c4920 @ 004c4920 (85 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c4920(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d7035c);
  _DAT_00d70374 = GetCurrentThreadId();
  _DAT_00d70378 = _DAT_00d70378 + 1;
  FUN_00553590(&param_1);
  _DAT_00d70378 = _DAT_00d70378 + -1;
  if (_DAT_00d70378 == 0) {
    _DAT_00d70374 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7035c);
  return;
}



// --- FUN_004c4980 @ 004c4980 (49 bytes) ---

undefined4 __fastcall FUN_004c4980(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  FUN_004c4920(param_1);
  return 1;
}



// --- FUN_004c4a40 @ 004c4a40 (116 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c4a40(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d7035c);
  _DAT_00d70374 = GetCurrentThreadId();
  piVar5 = DAT_00d70350;
  _DAT_00d70378 = _DAT_00d70378 + 1;
  piVar1 = DAT_00d70350 + 2;
  if (*piVar1 == 0) {
    piVar2 = DAT_00d70350 + 4;
    FUN_004c4830(DAT_00d70350[4]);
    *piVar2 = *piVar2 * 2;
  }
  puVar3 = (undefined4 *)*piVar5;
  uVar4 = *puVar3;
  *piVar1 = *piVar1 + -1;
  *puVar3 = puVar3[*piVar1];
  _DAT_00d70378 = _DAT_00d70378 + -1;
  if (_DAT_00d70378 == 0) {
    _DAT_00d70374 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7035c);
  return uVar4;
}



// --- FUN_004c4b00 @ 004c4b00 (31 bytes) ---

void FUN_004c4b00(undefined4 param_1)

{
  FUN_004d73c0(param_1);
  FUN_004559e0(param_1);
  return;
}



// --- FUN_004c4b20 @ 004c4b20 (13 bytes) ---

void __thiscall FUN_004c4b20(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



// --- FUN_004c4b40 @ 004c4b40 (190 bytes) ---

float * FUN_004c4b40(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *param_3 * (*param_4 - *param_2) +
          param_3[2] * (param_4[2] - param_2[2]) + param_3[1] * (param_4[1] - param_2[1]);
  local_10 = (*param_4 - *param_2) - *param_3 * fVar1;
  local_c = (param_4[1] - param_2[1]) - param_3[1] * fVar1;
  local_8 = (param_4[2] - param_2[2]) - param_3[2] * fVar1;
  if ((((NAN(DAT_00d6f920) || NAN(local_10)) != (DAT_00d6f920 == local_10)) &&
      ((NAN(DAT_00d6f924) || NAN(local_c)) != (DAT_00d6f924 == local_c))) &&
     ((NAN(DAT_00d6f928) || NAN(local_8)) != (DAT_00d6f928 == local_8))) {
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
    return param_1;
  }
  FUN_0041c040(param_1,&local_10);
  return param_1;
}



// --- FUN_004c4c00 @ 004c4c00 (35 bytes) ---

undefined4 __thiscall FUN_004c4c00(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_004c4c30 @ 004c4c30 (484 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c4c30(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_10c [52];
  undefined4 local_d8 [13];
  undefined4 local_a4 [13];
  undefined1 local_70 [36];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar8 = local_a4;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar8 = local_d8;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  local_14 = param_1;
  FUN_004697d0(local_10c);
  FUN_00469860(local_70,local_a4);
  local_20 = local_4c;
  local_1c = local_48;
  local_18 = local_44;
  FUN_00462940(&local_10,param_1 + 0x30);
  fVar3 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  if (_DAT_00c46890 < fVar3 == (NAN(_DAT_00c46890) || NAN(fVar3))) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar3;
    local_10 = local_10 * fVar3;
    local_c = local_c * fVar3;
    local_8 = fVar3 * local_8;
  }
  local_3c = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28);
  uVar6 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      uVar5 = (uint)uVar6;
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + uVar5 * 0x1c);
      fVar3 = param_2 - pfVar1[5];
      if (NAN(fVar3) == (fVar3 == 0.0)) {
        local_38 = *(float *)(*(int *)(param_3 + 0x24) + uVar5 * 0xc);
        iVar4 = *(int *)(param_3 + 0x24) + uVar5 * 0xc;
        local_34 = *(float *)(iVar4 + 4);
        local_30 = *(float *)(iVar4 + 8);
        fVar2 = SQRT((local_30 - local_18) * (local_30 - local_18) +
                     (local_34 - local_1c) * (local_34 - local_1c) +
                     (local_38 - local_20) * (local_38 - local_20));
        if ((NAN(fVar2) == (fVar2 == 0.0)) && (fVar2 < local_3c != (fVar2 == local_3c))) {
          FUN_004c4b40(&local_2c,&local_20,&local_10,&local_38);
          fVar3 = *(float *)(local_14 + 0x1c) * fVar3;
          local_2c = local_2c * fVar3;
          local_28 = local_28 * fVar3;
          local_24 = local_24 * fVar3;
          *pfVar1 = *pfVar1 + local_2c;
          pfVar1[1] = pfVar1[1] + local_28;
          pfVar1[2] = local_24 + pfVar1[2];
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c4e20 @ 004c4e20 (415 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c4e20(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_108 [52];
  undefined4 local_d4 [13];
  undefined4 local_a0 [13];
  undefined1 local_6c [36];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar6 = local_d4;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar6 = local_a0;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004697d0(local_108);
  FUN_00469860(local_6c,local_d4);
  local_2c = local_48;
  local_28 = local_44;
  local_24 = local_40;
  FUN_00462940(&local_10,param_1 + 0x30);
  fVar2 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  if (_DAT_00c46890 < fVar2 == (NAN(_DAT_00c46890) || NAN(fVar2))) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_10 = local_10 * fVar2;
    local_c = local_c * fVar2;
    local_8 = fVar2 * local_8;
  }
  local_14 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      uVar4 = local_14 & 0xffff;
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + uVar4 * 0x1c);
      fVar2 = param_2 - pfVar1[5];
      if (NAN(fVar2) == (fVar2 == 0.0)) {
        local_38 = *(undefined4 *)(*(int *)(param_3 + 0x24) + uVar4 * 0xc);
        iVar3 = *(int *)(param_3 + 0x24) + uVar4 * 0xc;
        local_34 = *(undefined4 *)(iVar3 + 4);
        local_30 = *(undefined4 *)(iVar3 + 8);
        FUN_004c4b40(&local_20,&local_2c,&local_10,&local_38);
        fVar2 = *(float *)(param_1 + 0x1c) * fVar2;
        local_20 = local_20 * fVar2;
        local_1c = local_1c * fVar2;
        local_18 = local_18 * fVar2;
        *pfVar1 = *pfVar1 + local_20;
        pfVar1[1] = pfVar1[1] + local_1c;
        pfVar1[2] = local_18 + pfVar1[2];
      }
      local_14 = local_14 + 1;
    } while ((ushort)local_14 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c4fc0 @ 004c4fc0 (107 bytes) ---

undefined4 * __thiscall FUN_004c4fc0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7280();
    *puVar1 = &PTR_FUN_00c543e8;
    puVar1[0xc] = DAT_00d6f920;
    puVar1[0xd] = DAT_00d6f924;
    puVar1[0xe] = DAT_00d6f928;
  }
  FUN_004d72b0(puVar1,param_2);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  return puVar1;
}



// --- FUN_004c5030 @ 004c5030 (572 bytes) ---

void __thiscall FUN_004c5030(int param_1,float param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 local_110 [52];
  undefined4 local_dc [13];
  undefined4 local_a8 [13];
  undefined1 local_74 [36];
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (NAN(*(float *)(param_1 + 0x1c)) != (*(float *)(param_1 + 0x1c) == 0.0)) {
    return;
  }
  if (((*(short *)(param_3 + 0x34) == 0) ||
      ((((NAN(DAT_00d6f920) || NAN(*(float *)(param_1 + 0x30))) !=
         (DAT_00d6f920 == *(float *)(param_1 + 0x30)) &&
        ((NAN(DAT_00d6f924) || NAN(*(float *)(param_1 + 0x34))) !=
         (DAT_00d6f924 == *(float *)(param_1 + 0x34)))) &&
       ((NAN(DAT_00d6f928) || NAN(*(float *)(param_1 + 0x38))) !=
        (DAT_00d6f928 == *(float *)(param_1 + 0x38)))))) || (*(int *)(param_1 + 0x18) == 0)) {
    return;
  }
  local_8 = param_1;
  if (NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0)) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar8 = local_dc;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar8 = local_a8;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_004697d0(local_110);
    FUN_00469860(local_74,local_dc);
    local_14 = local_50;
    local_10 = local_4c;
    local_c = local_48;
    FUN_00462940(local_40,local_8 + 0x30);
    FUN_0040b670();
    uVar6 = 0;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        iVar4 = local_8;
        uVar5 = (uint)uVar6;
        local_24 = *(int *)(param_3 + 0xa8) + uVar5 * 0x1c;
        fVar3 = param_2 - *(float *)(local_24 + 0x14);
        if (NAN(fVar3) == (fVar3 == 0.0)) {
          local_20 = *(float *)(*(int *)(param_3 + 0x24) + uVar5 * 0xc);
          iVar1 = *(int *)(param_3 + 0x24) + uVar5 * 0xc;
          local_1c = *(float *)(iVar1 + 4);
          local_18 = *(float *)(iVar1 + 8);
          local_28 = SQRT((local_18 - local_c) * (local_18 - local_c) +
                          (local_1c - local_10) * (local_1c - local_10) +
                          (local_20 - local_14) * (local_20 - local_14));
          if ((NAN(local_28) == (local_28 == 0.0)) &&
             ((*(char *)(local_8 + 0x24) == '\0' ||
              (local_28 < *(float *)(local_8 + 0x28) != (local_28 == *(float *)(local_8 + 0x28))))))
          {
            FUN_004c4b40(local_34,&local_14,local_40,&local_20);
            fVar2 = *(float *)(iVar4 + 0x20);
            if (NAN(fVar2) == (fVar2 == 0.0)) {
              fVar9 = (float10)FUN_004df860();
              fVar9 = (float10)fVar3 / fVar9;
            }
            else {
              fVar9 = (float10)fVar3;
            }
            FUN_00565550((float)(fVar9 * (float10)*(float *)(iVar4 + 0x1c)));
            FUN_0041fa20(local_34);
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_3 + 0x34));
    }
    return;
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_004c4e20(param_2,param_3);
    return;
  }
  FUN_004c4c30(param_2,param_3);
  return;
}



// --- FUN_004c5270 @ 004c5270 (114 bytes) ---

void __thiscall FUN_004c5270(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  
  piVar2 = param_2;
  FUN_004d6fc0(param_2);
  param_2 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_004c52b3:
      iVar3 = (int)param_2;
      if (*(int *)(param_1 + 0x18) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x18),&param_2);
        if (cVar4 != '\0') {
          *(int **)(iVar3 + 0x18) = param_2;
          return;
        }
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_004c52b3;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_004c52f0 @ 004c52f0 (141 bytes) ---

void FUN_004c52f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d7540(param_1);
  param_1 = FUN_0045f240(DAT_00d7037c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455270("Direction");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c53b0 @ 004c53b0 (9 bytes) ---

void FUN_004c53b0(void)

{
  FUN_0045e740();
  return;
}



// --- FUN_004c53c0 @ 004c53c0 (9 bytes) ---

void FUN_004c53c0(void)

{
  FUN_0045ecb0();
  return;
}



// --- FUN_004c53e0 @ 004c53e0 (86 bytes) ---

undefined4 * FUN_004c53e0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045e7e0();
    puVar1[6] = 0;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_00c54458;
    FUN_0045ead0(puVar1,param_1);
    return puVar1;
  }
  FUN_0045ead0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004c5440 @ 004c5440 (93 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c5440(int param_1,undefined4 param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x14) = _DAT_00c470bc;
  *(undefined4 *)(param_1 + 0x18) = _DAT_00c54450;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfffd | 4;
  cVar1 = FUN_00418060(param_2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((*(int **)(param_1 + 0x2c) != (int *)0x0) && (cVar1 == '\0')) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x98))(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}



// --- FUN_004c54a0 @ 004c54a0 (101 bytes) ---

int __thiscall FUN_004c54a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0045ea30(param_2);
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0xc);
    for (iVar4 = *(int *)(*(int *)(iVar4 + 0xc) + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30))
    {
      iVar2 = iVar4;
    }
    iVar4 = 0;
    if (iVar2 != param_1) {
      FUN_00417400(param_1);
      iVar4 = FUN_0045a920(*(undefined4 *)(param_1 + 0x30));
      piVar3 = *(int **)(param_1 + 0x30);
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar1;
        iVar4 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          iVar4 = (**(code **)(*piVar3 + 4))();
        }
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
    }
  }
  return iVar4;
}



// --- FUN_004c5510 @ 004c5510 (79 bytes) ---

void FUN_004c5510(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d70384);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004c55a0 @ 004c55a0 (9 bytes) ---

void FUN_004c55a0(void)

{
  FUN_004d3260();
  return;
}



// --- FUN_004c55b0 @ 004c55b0 (49 bytes) ---

ushort __thiscall FUN_004c55b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_004d72f0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_1 + 0x30);
    fVar2 = *(float *)(param_2 + 0x30);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004c55f0 @ 004c55f0 (31 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004c55f0(void)

{
  int iVar1;
  
  iVar1 = _rand();
  return (float10)iVar1 * (float10)_DAT_00c5452c - (float10)_DAT_00c4688c;
}



// --- FUN_004c5620 @ 004c5620 (183 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c5620(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  ushort uVar7;
  
  uVar7 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar7 * 0x1c);
      iVar6 = _rand();
      fVar3 = (float)iVar6 * _DAT_00c5452c - _DAT_00c4688c;
      iVar6 = _rand();
      fVar4 = (float)iVar6 * _DAT_00c5452c - _DAT_00c4688c;
      iVar6 = _rand();
      uVar7 = uVar7 + 1;
      fVar5 = (float)iVar6 * _DAT_00c5452c - _DAT_00c4688c;
      fVar2 = *(float *)(param_1 + 0x1c);
      *pfVar1 = fVar3 * fVar2 + *pfVar1;
      pfVar1[1] = fVar2 * fVar4 + pfVar1[1];
      pfVar1[2] = fVar2 * fVar5 + pfVar1[2];
    } while (uVar7 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c56e0 @ 004c56e0 (353 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c56e0(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_fc [52];
  undefined4 local_c8 [13];
  undefined4 local_94 [13];
  undefined1 local_60 [36];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar7 = local_c8;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar7 = local_94;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004697d0(local_fc);
  FUN_00469860(local_60,local_c8);
  local_1c = local_38;
  local_20 = local_3c;
  local_18 = local_34;
  local_8 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (local_8 & 0xffff) * 0x1c);
      pfVar2 = (float *)(*(int *)(param_3 + 0x24) + (local_8 & 0xffff) * 0xc);
      local_14 = *pfVar2;
      local_10 = pfVar2[1];
      local_c = pfVar2[2];
      fVar3 = (local_c - local_18) * (local_c - local_18) +
              (local_10 - local_1c) * (local_10 - local_1c) +
              (local_14 - local_20) * (local_14 - local_20);
      if (fVar3 < *(float *)(param_1 + 0x2c) != (fVar3 == *(float *)(param_1 + 0x2c))) {
        iVar5 = _rand();
        local_2c = (float)iVar5 * _DAT_00c5452c - _DAT_00c4688c;
        iVar5 = _rand();
        local_28 = (float)iVar5 * _DAT_00c5452c - _DAT_00c4688c;
        iVar5 = _rand();
        fVar4 = (float)iVar5 * _DAT_00c5452c - _DAT_00c4688c;
        fVar3 = *(float *)(param_1 + 0x1c);
        *pfVar1 = local_2c * fVar3 + *pfVar1;
        pfVar1[1] = fVar3 * local_28 + pfVar1[1];
        pfVar1[2] = fVar3 * fVar4 + pfVar1[2];
      }
      local_8 = local_8 + 1;
    } while ((ushort)local_8 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004c5850 @ 004c5850 (521 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c5850(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined1 local_fc [52];
  undefined4 local_c8 [13];
  undefined4 local_94 [13];
  undefined1 local_60 [36];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (((*(float *)(param_1 + 0x38) <= param_2) &&
      (param_2 < *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x38))) ||
     (*(float *)(param_1 + 0x38) = param_2,
     NAN(*(float *)(param_1 + 0x1c)) != (*(float *)(param_1 + 0x1c) == 0.0))) {
    return;
  }
  if ((*(short *)(param_3 + 0x34) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return;
  }
  local_8 = param_1;
  if (NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0)) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar9 = local_c8;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar9 = local_94;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_004697d0(local_fc);
    FUN_00469860(local_60,local_c8);
    uVar8 = 0;
    local_20 = local_3c;
    local_1c = local_38;
    local_18 = local_34;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        uVar5 = (uint)uVar8;
        pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + uVar5 * 0x1c);
        local_10 = *(float *)(*(int *)(param_3 + 0x24) + 4 + uVar5 * 0xc);
        pfVar2 = (float *)(*(int *)(param_3 + 0x24) + uVar5 * 0xc);
        local_14 = *pfVar2;
        local_c = pfVar2[2];
        fVar3 = SQRT((local_c - local_18) * (local_c - local_18) +
                     (local_10 - local_1c) * (local_10 - local_1c) +
                     (local_14 - local_20) * (local_14 - local_20));
        if ((*(char *)(local_8 + 0x24) == '\0') ||
           (fVar3 < *(float *)(local_8 + 0x28) != (fVar3 == *(float *)(local_8 + 0x28)))) {
          iVar6 = _rand();
          local_2c = (float)iVar6 * _DAT_00c5452c - _DAT_00c4688c;
          iVar6 = _rand();
          local_28 = (float)iVar6 * _DAT_00c5452c - _DAT_00c4688c;
          iVar6 = _rand();
          fVar4 = (float)iVar6 * _DAT_00c5452c;
          fVar3 = *(float *)(local_8 + 0x1c) / (*(float *)(local_8 + 0x20) * fVar3 + 1.0);
          *pfVar1 = local_2c * fVar3 + *pfVar1;
          pfVar1[1] = fVar3 * local_28 + pfVar1[1];
          pfVar1[2] = fVar3 * (fVar4 - 1.0) + pfVar1[2];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(param_3 + 0x34));
    }
    return;
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_004c5620(param_2,param_3);
    return;
  }
  FUN_004c56e0(param_2,param_3);
  return;
}



// --- FUN_004c5a60 @ 004c5a60 (128 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_004c5a60(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7280();
    puVar2[0xc] = 0;
    *puVar2 = &PTR_FUN_00c544d0;
    puVar2[0xe] = _DAT_00c470bc;
    puVar2[0xd] = _DAT_00c4d7f8;
  }
  FUN_004d72b0(puVar2,param_2);
  fVar1 = *(float *)(param_1 + 0x30);
  puVar2[0xc] = fVar1;
  if (fVar1 < _DAT_00c476dc) {
    puVar2[0xd] = _DAT_00c4d7f8;
    return puVar2;
  }
  puVar2[0xd] = 1.0 / fVar1;
  return puVar2;
}



// --- FUN_004c5ae0 @ 004c5ae0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c5ae0(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  
  iVar2 = param_2;
  FUN_004d73c0(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  pfVar1 = (float *)(param_1 + 0x30);
  param_2 = 4;
  iVar4 = (**(code **)(iVar2 + 8))(iVar2,pfVar1,4,&param_2,1);
  fVar3 = _DAT_00c476dc;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  if (*pfVar1 < fVar3) {
    *(undefined4 *)(param_1 + 0x34) = _DAT_00c4d7f8;
    return;
  }
  *(float *)(param_1 + 0x34) = 1.0 / *pfVar1;
  return;
}



// --- FUN_004c5b50 @ 004c5b50 (59 bytes) ---

void __thiscall FUN_004c5b50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004d7480(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004c5b90 @ 004c5b90 (148 bytes) ---

void __thiscall FUN_004c5b90(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7540(param_2);
  param_2 = FUN_0045f240(DAT_00d7038c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Frequency",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004c5c30 @ 004c5c30 (98 bytes) ---

uint __thiscall FUN_004c5c30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_004d78b0(param_2);
  if ((char)uVar3 == '\0') goto LAB_004c5c44;
  uVar3 = *(uint *)(param_1 + 0x2c);
  if (uVar3 == 0) {
LAB_004c5c5d:
    if (*(int *)(param_2 + 0x2c) != 0) goto LAB_004c5c44;
    if (uVar3 != 0) goto LAB_004c5c67;
  }
  else {
    if (*(int *)(param_2 + 0x2c) == 0) goto LAB_004c5c44;
    if (uVar3 == 0) goto LAB_004c5c5d;
LAB_004c5c67:
    uVar3 = *(uint *)(param_2 + 0x2c);
    if (uVar3 != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(uVar3);
      if ((char)uVar3 == '\0') goto LAB_004c5c44;
    }
  }
  fVar1 = *(float *)(param_2 + 0x30);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                   (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                   (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
LAB_004c5c44:
  return uVar3 & 0xffffff00;
}



// --- FUN_004c5ca0 @ 004c5ca0 (435 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004c5ca0(uint param_1,float param_2,float *param_3,int param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  bool bVar9;
  uint uVar10;
  
  pfVar1 = (float *)(*(int *)(param_4 + 0x24) + (param_5 & 0xffff) * 0xc);
  fVar3 = *pfVar1 - *(float *)(param_1 + 0x3c);
  pfVar2 = (float *)(*(int *)(param_4 + 0xa8) + (param_5 & 0xffff) * 0x1c);
  bVar8 = 0;
  fVar7 = pfVar1[1] - *(float *)(param_1 + 0x40);
  fVar6 = pfVar1[2] - *(float *)(param_1 + 0x44);
  fVar4 = (fVar7 * fVar7 + fVar3 * fVar3 + fVar6 * fVar6) - *(float *)(param_1 + 0x38);
  fVar5 = -fVar4;
  if (_DAT_00c5453c < fVar5 == (NAN(_DAT_00c5453c) || NAN(fVar5))) {
    bVar9 = false;
    if (fVar4 <= _DAT_00c5453c) goto LAB_004c5e2a;
  }
  else {
    bVar9 = true;
  }
  fVar3 = -(fVar3 * *pfVar2 + pfVar2[2] * fVar6 + pfVar2[1] * fVar7);
  if ((bVar9) || (0.0 < fVar3 != NAN(fVar3))) {
    fVar6 = 1.0 / (*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
    fVar3 = fVar6 * fVar3;
    fVar5 = (*pfVar1 + fVar3 * *pfVar2) - *(float *)(param_1 + 0x3c);
    fVar7 = (pfVar1[1] + pfVar2[1] * fVar3) - *(float *)(param_1 + 0x40);
    fVar4 = (pfVar2[2] * fVar3 + pfVar1[2]) - *(float *)(param_1 + 0x44);
    fVar7 = fVar5 * fVar5 + fVar4 * fVar4 + fVar7 * fVar7;
    if ((bVar9) ||
       (fVar7 < *(float *)(param_1 + 0x38) != (NAN(fVar7) || NAN(*(float *)(param_1 + 0x38))))) {
      fVar7 = SQRT((*(float *)(param_1 + 0x38) - fVar7) * fVar6);
      if (bVar9) {
        fVar7 = fVar7 + fVar3;
      }
      else {
        fVar7 = fVar3 - fVar7;
      }
      if (fVar7 < *param_3 - param_2) {
        bVar8 = 1;
        *param_3 = fVar7 + param_2;
        *(float *)(param_1 + 0x20) = fVar7 + param_2;
        fVar3 = pfVar2[1];
        fVar4 = pfVar2[2];
        fVar5 = pfVar1[1];
        fVar6 = pfVar1[2];
        *(float *)(param_1 + 0x14) = *pfVar1 + fVar7 * *pfVar2;
        *(float *)(param_1 + 0x18) = fVar3 * fVar7 + fVar5;
        *(float *)(param_1 + 0x1c) = fVar4 * fVar7 + fVar6;
      }
    }
  }
LAB_004c5e2a:
  uVar10 = FUN_004d76f0(param_2,param_3,param_4,param_5);
  if (uVar10 == 0) {
    uVar10 = -(uint)bVar8 & param_1;
  }
  return uVar10;
}



// --- FUN_004c5e60 @ 004c5e60 (168 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004c5e60(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = 1.0 / *(float *)(param_1 + 0x34);
  pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (param_4 & 0xffff) * 0x1c);
  fVar2 = fVar5 * (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x3c));
  fVar3 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x40)) * fVar5;
  fVar5 = fVar5 * (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x44));
  fVar6 = *pfVar1 * fVar2 + pfVar1[1] * fVar3 + pfVar1[2] * fVar5;
  fVar4 = fVar3 * fVar6 * _DAT_00c46894;
  fVar5 = _DAT_00c46894 * fVar6 * fVar5;
  fVar3 = *pfVar1 - fVar2 * fVar6 * _DAT_00c46894;
  *pfVar1 = fVar3;
  fVar4 = pfVar1[1] - fVar4;
  pfVar1[1] = fVar4;
  fVar5 = pfVar1[2] - fVar5;
  pfVar1[2] = fVar5;
  fVar2 = *(float *)(param_1 + 8);
  *pfVar1 = fVar3 * fVar2;
  pfVar1[1] = fVar4 * fVar2;
  pfVar1[2] = fVar2 * fVar5;
  FUN_004d7720(param_2,param_3,param_4);
  return;
}



