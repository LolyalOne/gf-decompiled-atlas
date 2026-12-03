// === GrandFantasia.exe FULL DECOMPILE batch_0708.c (funcs 28281..28320 / 52225) ===

// --- FUN_00b202e0 @ 00b202e0 (363 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b202e0(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  undefined4 *puVar11;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31d28;
  local_10 = ExceptionList;
  iVar7 = param_1[1];
  if (*(int *)(iVar7 + 0x10) == 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    ExceptionList = &local_10;
    param_1[3] = *(int *)(iVar9 + 0x88);
    param_1[4] = *(int *)(iVar9 + 0x8c);
    param_1[5] = *(int *)(iVar9 + 0x90);
    pfVar8 = (float *)param_1[6];
    param_1[7] = (int)(SQRT((pfVar8[2] - (float)param_1[5]) * (pfVar8[2] - (float)param_1[5]) +
                            (pfVar8[1] - (float)param_1[4]) * (pfVar8[1] - (float)param_1[4]) +
                            (*pfVar8 - (float)param_1[3]) * (*pfVar8 - (float)param_1[3])) *
                      _DAT_00c4a120);
    *(undefined4 *)(iVar7 + 0x10) = 1;
  }
  else {
    ExceptionList = &local_10;
    if (*(int *)(iVar7 + 0x10) == 1) {
      fVar10 = _DAT_00d71374 * _DAT_00d572a0 + (float)param_1[8];
      ExceptionList = &local_10;
      param_1[8] = (int)fVar10;
      if (fVar10 < (float)param_1[7] == (NAN(fVar10) || NAN((float)param_1[7]))) {
        *(undefined4 *)(iVar7 + 0x10) = 2;
      }
      else {
        pfVar8 = (float *)param_1[6];
        fVar1 = pfVar8[1];
        fVar2 = (float)param_1[4];
        fVar3 = pfVar8[2];
        iVar7 = *(int *)(iVar7 + 0x14);
        fVar4 = (float)param_1[5];
        fVar10 = fVar10 / (float)param_1[7];
        fVar5 = (float)param_1[4];
        fVar6 = (float)param_1[5];
        *(float *)(iVar7 + 0x54) = (float)param_1[3] + (*pfVar8 - (float)param_1[3]) * fVar10;
        *(float *)(iVar7 + 0x58) = (fVar1 - fVar2) * fVar10 + fVar5;
        *(float *)(iVar7 + 0x5c) = fVar6 + fVar10 * (fVar3 - fVar4);
        puVar11 = (undefined4 *)FUN_00b20010(&local_14);
        local_8 = 0;
        (**(code **)(*(int *)*puVar11 + 100))(param_2,1);
        local_8 = 0xffffffff;
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar7 = local_14[1] + -1;
          local_14[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1[6],0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b20450 @ 00b20450 (7 bytes) ---

void __fastcall FUN_00b20450(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00cc12cc;
  return;
}



// --- FUN_00b20460 @ 00b20460 (31 bytes) ---

undefined4 * __thiscall FUN_00b20460(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR___purecall_00cc12cc;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b204d0 @ 00b204d0 (90 bytes) ---

void __fastcall FUN_00b204d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c31d48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc12dc;
  piVar2 = (int *)param_1[0x6a];
  local_8 = 0;
  piVar1 = piVar2 + 1;
  LOCK();
  iVar3 = *piVar1 + -1;
  *piVar1 = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  *param_1 = &PTR___purecall_00cc12cc;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b20530 @ 00b20530 (391 bytes) ---

void __thiscall FUN_00b20530(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  if (*(int *)(param_1 + 0x1a8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1a8) + 0xb8);
    puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x24) + 0x18);
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x20);
    local_8 = 4;
    do {
      iVar2 = *(int *)(param_1 + 0x1ac);
      puVar4[-6] = *(undefined4 *)(iVar2 + 0x88);
      puVar4[-5] = *(undefined4 *)(iVar2 + 0x8c);
      puVar4[-4] = *(undefined4 *)(iVar2 + 0x90);
      puVar3[-8] = *param_2;
      puVar3[-7] = param_2[1];
      puVar3[-6] = param_2[2];
      puVar3[-5] = param_2[3];
      iVar2 = *(int *)(param_1 + 0x1ac);
      puVar4[-3] = *(undefined4 *)(iVar2 + 0x88);
      puVar4[-2] = *(undefined4 *)(iVar2 + 0x8c);
      puVar4[-1] = *(undefined4 *)(iVar2 + 0x90);
      puVar3[-4] = *param_2;
      puVar3[-3] = param_2[1];
      puVar3[-2] = param_2[2];
      puVar3[-1] = param_2[3];
      iVar2 = *(int *)(param_1 + 0x1ac);
      *puVar4 = *(undefined4 *)(iVar2 + 0x88);
      puVar4[1] = *(undefined4 *)(iVar2 + 0x8c);
      puVar4[2] = *(undefined4 *)(iVar2 + 0x90);
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
      puVar3[3] = param_2[3];
      iVar2 = *(int *)(param_1 + 0x1ac);
      puVar4[3] = *(undefined4 *)(iVar2 + 0x88);
      puVar4[4] = *(undefined4 *)(iVar2 + 0x8c);
      puVar4[5] = *(undefined4 *)(iVar2 + 0x90);
      puVar3[4] = *param_2;
      puVar3[5] = param_2[1];
      puVar3[6] = param_2[2];
      puVar3[7] = param_2[3];
      iVar2 = *(int *)(param_1 + 0x1ac);
      puVar4[6] = *(undefined4 *)(iVar2 + 0x88);
      puVar4[7] = *(undefined4 *)(iVar2 + 0x8c);
      puVar4[8] = *(undefined4 *)(iVar2 + 0x90);
      puVar3[8] = *param_2;
      puVar3[9] = param_2[1];
      puVar3[10] = param_2[2];
      puVar3[0xb] = param_2[3];
      puVar4 = puVar4 + 0xf;
      puVar3 = puVar3 + 0x14;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 5;
  }
  return;
}



// --- FUN_00b206c0 @ 00b206c0 (746 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b206c0(int param_1,float param_2)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [12];
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_28 = 0.0;
  fVar6 = param_2 - *(float *)(param_1 + 0x1b0);
  iVar4 = *(int *)(param_1 + 0x1ac);
  if (_DAT_00c46894 < fVar6 != (NAN(_DAT_00c46894) || NAN(fVar6))) {
    pfVar10 = (float *)(param_1 + 0xc);
    iVar14 = 0x14;
    do {
      *pfVar10 = *(float *)(iVar4 + 0x88);
      pfVar10[1] = *(float *)(iVar4 + 0x8c);
      pfVar10[2] = *(float *)(iVar4 + 0x90);
      pfVar10 = pfVar10 + 3;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  if (_DAT_00c47a2c <= fVar6) {
    fVar7 = *(float *)(param_1 + 0x1b4) - *(float *)(iVar4 + 0x88);
    fVar8 = *(float *)(param_1 + 0x1b8) - *(float *)(iVar4 + 0x8c);
    fVar9 = *(float *)(param_1 + 0x1bc) - *(float *)(iVar4 + 0x90);
    fVar7 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7);
  }
  else {
    fVar6 = 1.0;
    fVar7 = local_28;
  }
  if (_DAT_00d572a4 <= fVar7 / fVar6) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x1a8) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  iVar4 = *(int *)(param_1 + 0x1a4);
  if (iVar4 == 10) {
    piVar2 = (int *)(param_1 + 0x1a0);
    *piVar2 = *piVar2 + -2;
    if (*piVar2 < 0) {
      *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 0x14;
    }
    iVar14 = *(int *)(param_1 + 0x1a0);
  }
  else {
    iVar14 = *(int *)(param_1 + 0x1a0) + iVar4 * 2;
    *(int *)(param_1 + 0x1a4) = iVar4 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x1ac);
  *(float *)(param_1 + 0x1b0) = param_2;
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(iVar5 + 0x88);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(iVar5 + 0x8c);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(iVar5 + 0x90);
  iVar4 = iVar14 * 3 + 3;
  *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(iVar5 + 0x88);
  iVar4 = param_1 + iVar4 * 4;
  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x8c);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 0x90);
  local_24 = *(undefined4 *)(param_1 + 0x1c0);
  iVar4 = *(int *)(param_1 + 0x1ac);
  local_20 = local_28;
  pfVar11 = (float *)FUN_00462940(local_34,&local_28);
  local_1c = *pfVar11 + *(float *)(iVar4 + 0x88);
  local_18 = pfVar11[1] + *(float *)(iVar4 + 0x8c);
  pfVar10 = (float *)(param_1 + (iVar14 * 3 + 6) * 4);
  local_14 = pfVar11[2] + *(float *)(iVar4 + 0x90);
  *pfVar10 = local_1c;
  pfVar10[1] = local_18;
  pfVar10[2] = local_14;
  iVar4 = *(int *)(*(int *)(param_1 + 0x1a8) + 0xb8);
  local_10 = *(undefined4 **)(iVar4 + 0x24);
  iVar14 = *(int *)(param_1 + 0x1a4) * 2;
  param_2 = 0.0;
  puVar15 = local_10;
  puVar3 = *(undefined4 **)(iVar4 + 0x30);
  if (0 < iVar14) {
    do {
      local_8 = puVar3;
      iVar13 = *(int *)(param_1 + 0x1a0) + (int)param_2;
      iVar12 = iVar13 % 0x14;
      iVar5 = iVar12 * 3 + 3;
      iVar4 = param_1 + iVar5 * 4;
      *puVar15 = *(undefined4 *)(param_1 + iVar5 * 4);
      puVar15[1] = *(undefined4 *)(iVar4 + 4);
      puVar15[2] = *(undefined4 *)(iVar4 + 8);
      *local_8 = *(undefined4 *)(param_1 + 0xfc + iVar12 * 8);
      local_8[1] = *(undefined4 *)(param_1 + 0x100 + iVar12 * 8);
      if ((iVar13 == 0x14) || (iVar13 == 0x15)) {
        puVar3 = (undefined4 *)(param_1 + -0xc + iVar13 * 0xc);
        *puVar15 = *puVar3;
        puVar15[1] = puVar3[1];
        puVar15[2] = puVar3[2];
      }
      param_2 = (float)((int)param_2 + 1);
      local_8 = local_8 + 2;
      puVar15 = puVar15 + 3;
      puVar3 = local_8;
    } while ((int)param_2 < iVar14);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x1a8) + 0xb8);
  local_c = iVar14;
  (**(code **)(*piVar2 + 0x58))(iVar14 + -2);
  (**(code **)(*piVar2 + 0x48))(iVar14);
  *(ushort *)(piVar2 + 0xe) = *(ushort *)(piVar2 + 0xe) | 9;
  FUN_00465b70(iVar14,local_10);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1a8) + 0xb8);
  *(undefined4 *)(iVar4 + 0x14) = local_44;
  *(undefined4 *)(iVar4 + 0x18) = local_40;
  *(undefined4 *)(iVar4 + 0x1c) = local_3c;
  *(undefined4 *)(iVar4 + 0x20) = local_38;
  FUN_0045b550(0,0);
  return 0;
}



// --- FUN_00b209b0 @ 00b209b0 (406 bytes) ---

undefined4 __fastcall FUN_00b209b0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31d7f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(10,param_1);
  iVar1 = FUN_004d95b0(0x38);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d7c4ac = 0;
  }
  else {
    DAT_00d7c4ac = FUN_004609f0("swoosh01.dds");
  }
  local_8 = 0xffffffff;
  if (DAT_00d7c4ac != 0) {
    LOCK();
    *(int *)(DAT_00d7c4ac + 4) = *(int *)(DAT_00d7c4ac + 4) + 1;
    UNLOCK();
  }
  FUN_009ecf70(DAT_00d4499c);
  puVar2 = (undefined4 *)FUN_004d95b0(0x28);
  local_8 = 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar2 = &PTR_FUN_00c4c870;
    puVar2[8] = 0;
    puVar2[9] = 0xffffffff;
    *(undefined2 *)(puVar2 + 7) = 0x4180;
  }
  local_8 = 0xffffffff;
  DAT_00d7c4a8 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *(ushort *)(puVar2 + 7) = *(ushort *)(puVar2 + 7) | 0xc00;
    LOCK();
    DAT_00d7c4a8[1] = DAT_00d7c4a8[1] + 1;
    UNLOCK();
  }
  puVar2 = (undefined4 *)FUN_004d95b0(0x24);
  local_8 = 2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar2 = NiAlphaProperty::vftable;
    *(undefined1 *)(puVar2 + 8) = 0;
    puVar2[7] = 0x10000ec;
  }
  DAT_00d7c4a4 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[7] = puVar2[7] & 0xffffffed | 0xc;
    DAT_00d7c4a4[7] = DAT_00d7c4a4[7] & 0xfffffe1f;
    DAT_00d7c4a4[7] = DAT_00d7c4a4[7] | 1;
    DAT_00d7c4a4[7] = DAT_00d7c4a4[7] | 0x2000;
    LOCK();
    DAT_00d7c4a4[1] = DAT_00d7c4a4[1] + 1;
    UNLOCK();
  }
  if (((DAT_00d7c4ac != 0) && (DAT_00d7c4a8 != (undefined4 *)0x0)) &&
     (DAT_00d7c4a4 != (undefined4 *)0x0)) {
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b20b50 @ 00b20b50 (2165 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b20b50(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined2 uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  DWORD DVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int iVar13;
  undefined4 uVar14;
  DWORD DVar15;
  DWORD DVar16;
  undefined4 *puVar17;
  int iVar18;
  float *pfVar19;
  uint uVar20;
  undefined1 local_48 [8];
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar13 = param_2;
  pvVar8 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31db5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x6b] = param_2;
  if (param_1[0x6a] == 0) {
    local_24 = param_1;
    local_1c = FUN_004d9620(0xf0);
    local_14 = FUN_004d9620(0xa0);
    local_18 = FUN_004d9620(0x140);
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      iVar18 = 0x13;
      puVar17 = (undefined4 *)(local_18 + 8);
      do {
        puVar17[-2] = 0;
        iVar18 = iVar18 + -1;
        puVar17[-1] = 0;
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17 = puVar17 + 4;
      } while (-1 < iVar18);
    }
    puVar10 = (undefined2 *)FUN_004d9830(0x78);
    puVar17 = local_24;
    fVar5 = _DAT_00c4a120;
    param_2 = 2;
    puVar11 = (undefined4 *)(local_1c + 0x18);
    pfVar12 = (float *)(local_14 + 0x10);
    pfVar19 = (float *)(param_1 + 0x41);
    do {
      puVar11[-6] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[-5] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[-4] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 - 2 >> 1) * fVar5;
      pfVar12[-4] = fVar4;
      pfVar12[-3] = 0.0;
      pfVar19[-2] = fVar4;
      pfVar19[-1] = 0.0;
      puVar11[-3] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[-2] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[-1] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 - 1 >> 1) * fVar5;
      local_34 = (float)(param_2 - 1 & 1);
      pfVar12[-2] = fVar4;
      pfVar12[-1] = local_34;
      *pfVar19 = fVar4;
      pfVar19[1] = local_34;
      *puVar11 = *(undefined4 *)(iVar13 + 0x88);
      puVar11[1] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[2] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 >> 1) * fVar5;
      *pfVar12 = fVar4;
      pfVar12[1] = 0.0;
      pfVar19[2] = fVar4;
      pfVar19[3] = 0.0;
      puVar11[3] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[4] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[5] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 1 >> 1) * fVar5;
      pfVar12[2] = fVar4;
      pfVar12[3] = local_34;
      pfVar19[4] = fVar4;
      pfVar19[5] = local_34;
      puVar11[6] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[7] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[8] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 2 >> 1) * fVar5;
      pfVar12[4] = fVar4;
      pfVar12[5] = 0.0;
      pfVar19[6] = fVar4;
      pfVar19[7] = 0.0;
      puVar11[9] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[10] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[0xb] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 3 >> 1) * fVar5;
      pfVar12[6] = fVar4;
      pfVar12[7] = local_34;
      pfVar19[8] = fVar4;
      pfVar19[9] = local_34;
      puVar11[0xc] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[0xd] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[0xe] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 4 >> 1) * fVar5;
      pfVar12[8] = fVar4;
      pfVar12[9] = 0.0;
      pfVar19[10] = fVar4;
      pfVar19[0xb] = 0.0;
      puVar11[0xf] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[0x10] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[0x11] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 5 >> 1) * fVar5;
      pfVar12[10] = fVar4;
      pfVar12[0xb] = local_34;
      pfVar19[0xc] = fVar4;
      pfVar19[0xd] = local_34;
      puVar11[0x12] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[0x13] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[0x14] = *(undefined4 *)(iVar13 + 0x90);
      fVar4 = (float)(param_2 + 6 >> 1) * fVar5;
      pfVar12[0xc] = fVar4;
      pfVar12[0xd] = 0.0;
      pfVar19[0xe] = fVar4;
      pfVar19[0xf] = 0.0;
      puVar11[0x15] = *(undefined4 *)(iVar13 + 0x88);
      puVar11[0x16] = *(undefined4 *)(iVar13 + 0x8c);
      puVar11[0x17] = *(undefined4 *)(iVar13 + 0x90);
      local_20 = param_2 + 7 >> 1;
      local_38 = (float)local_20 * fVar5;
      pfVar12[0xe] = local_38;
      pfVar12[0xf] = local_34;
      pfVar19[0x10] = local_38;
      pfVar19[0x11] = local_34;
      uVar20 = param_2 + 10;
      iVar18 = param_2 + 8;
      puVar11 = puVar11 + 0x1e;
      pfVar12 = pfVar12 + 0x14;
      pfVar19 = pfVar19 + 0x14;
      param_2 = uVar20;
    } while (iVar18 < 0x14);
    *puVar10 = 0;
    puVar10[2] = 2;
    puVar10[5] = 2;
    puVar10[4] = 3;
    puVar10[1] = 1;
    puVar10[3] = 1;
    puVar10[6] = 2;
    puVar10[7] = 3;
    puVar10[8] = 4;
    puVar10[9] = 3;
    puVar10[10] = 5;
    puVar10[0xb] = 4;
    puVar10[0xc] = 4;
    puVar10[0xd] = 5;
    puVar10[0xe] = 6;
    puVar10[0xf] = 5;
    puVar10[0x10] = 7;
    puVar10[0x11] = 6;
    puVar10[0x12] = 6;
    puVar10[0x13] = 7;
    puVar10[0x14] = 8;
    puVar10[0x15] = 7;
    puVar10[0x16] = 9;
    puVar10[0x17] = 8;
    puVar10[0x18] = 8;
    puVar10[0x19] = 9;
    puVar10[0x1a] = 10;
    puVar10[0x1b] = 9;
    puVar10[0x1c] = 0xb;
    puVar10[0x1d] = 10;
    puVar10[0x1e] = 10;
    puVar10[0x1f] = 0xb;
    puVar10[0x20] = 0xc;
    puVar10[0x21] = 0xb;
    puVar10[0x22] = 0xd;
    puVar10[0x23] = 0xc;
    puVar10[0x24] = 0xc;
    puVar10[0x25] = 0xd;
    puVar10[0x26] = 0xe;
    puVar10[0x27] = 0xd;
    puVar10[0x28] = 0xf;
    puVar10[0x29] = 0xe;
    puVar10[0x2a] = 0xe;
    puVar10[0x2b] = 0xf;
    puVar10[0x2c] = 0x10;
    puVar10[0x2d] = 0xf;
    puVar10[0x2e] = 0x11;
    puVar10[0x2f] = 0x10;
    puVar10[0x30] = 0x10;
    puVar10[0x31] = 0x11;
    puVar10[0x32] = 0x12;
    puVar10[0x33] = 0x11;
    puVar10[0x34] = 0x13;
    puVar10[0x35] = 0x12;
    puVar10[0x36] = 0x12;
    puVar10[0x37] = 0x13;
    puVar10[0x38] = 0x14;
    puVar10[0x39] = 0x13;
    puVar10[0x3a] = 0x15;
    puVar10[0x3b] = 0x14;
    local_24[0x69] = 1;
    local_24[0x68] = 0;
    local_24[3] = *(undefined4 *)(iVar13 + 0x88);
    local_24[4] = *(undefined4 *)(iVar13 + 0x8c);
    local_24[5] = *(undefined4 *)(iVar13 + 0x90);
    local_2c = local_24[0x70];
    local_24[0x6d] = *(undefined4 *)(iVar13 + 0x88);
    local_30 = 0;
    local_28 = 0;
    local_24[0x6e] = *(undefined4 *)(iVar13 + 0x8c);
    local_24[0x6f] = *(undefined4 *)(iVar13 + 0x90);
    pfVar12 = (float *)FUN_004629a0(local_48,&local_30,iVar13 + 100);
    local_3c = *(float *)(iVar13 + 0x88) + *pfVar12;
    local_38 = *(float *)(iVar13 + 0x8c) + pfVar12[1];
    local_34 = *(float *)(iVar13 + 0x90) + pfVar12[2];
    pfVar12 = (float *)(puVar17 + (puVar17[0x68] + 2) * 3);
    *pfVar12 = local_3c;
    pfVar12[1] = local_38;
    pfVar12[2] = local_34;
    param_2 = FUN_004d95b0(0xac);
    local_8 = 0;
    if (param_2 == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = FUN_00474200(0x14,local_1c,0,local_18,local_14,1,0,0x12,puVar10,0,0);
    }
    uVar14 = _DAT_00c92eb4;
    local_40 = _DAT_00c92eb4;
    *(ushort *)(iVar13 + 0x38) = *(ushort *)(iVar13 + 0x38) & 0xfff | 0x8000;
    uVar7 = DAT_00d6f928;
    uVar6 = DAT_00d6f924;
    *(undefined4 *)(iVar13 + 0x14) = DAT_00d6f920;
    *(undefined4 *)(iVar13 + 0x18) = uVar6;
    *(undefined4 *)(iVar13 + 0x1c) = uVar7;
    local_8 = 0xffffffff;
    *(undefined4 *)(iVar13 + 0x20) = uVar14;
    param_2 = FUN_004d95b0(0xf0);
    local_8 = 1;
    if (param_2 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = FUN_00469570(iVar13);
    }
    local_8 = 0xffffffff;
    puVar17[0x6a] = uVar14;
    param_2 = FUN_00455150("swoosh");
    local_8 = 2;
    FUN_004b8140(&param_2);
    local_8 = 0xffffffff;
    local_24 = (undefined4 *)param_2;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar13 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar13 == 2) {
        DVar15 = GetCurrentThreadId();
        do {
          DVar16 = 0;
          LOCK();
          DVar9 = DVar15;
          if (DAT_00d5a270 != 0) {
            DVar16 = DAT_00d5a270;
            DVar9 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar9;
          UNLOCK();
        } while (DVar16 != 0);
        FUN_00455030(local_24,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    LOCK();
    *(int *)(puVar17[0x6a] + 4) = *(int *)(puVar17[0x6a] + 4) + 1;
    UNLOCK();
    FUN_0045c070(DAT_00d7919c);
    FUN_0045c070(DAT_00d7c4a8);
    FUN_0045c070(DAT_00d7c4ac);
    FUN_0045c070(DAT_00d7c4a4);
    fVar5 = _DAT_00d7136c - _DAT_00d572a8;
    pcVar3 = *(code **)*puVar17;
    puVar17[0x6c] = fVar5 - _DAT_00c47a2c;
    (*pcVar3)(fVar5);
    FUN_0045b550(0,1);
    FUN_0045b9f0();
    FUN_0045bbf0();
    ExceptionList = local_10;
    return 1;
  }
  param_1[0x6d] = *(undefined4 *)(param_2 + 0x88);
  param_1[0x6e] = *(undefined4 *)(param_2 + 0x8c);
  param_1[0x6f] = *(undefined4 *)(param_2 + 0x90);
  ExceptionList = pvVar8;
  return 1;
}



// --- FUN_00b213d0 @ 00b213d0 (244 bytes) ---

undefined4 * FUN_00b213d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00d7c4b8;
  if ((DAT_00d7c4b4 != (undefined4 *)0x0) && ((int)DAT_00d7c4b8 - (int)DAT_00d7c4b4 >> 2 != 0)) {
    if (DAT_00d7c4b8 < DAT_00d7c4b4) {
      FUN_004dd294();
    }
    puVar1 = puVar2 + -1;
    if ((DAT_00d7c4b8 < puVar1) || (puVar1 < DAT_00d7c4b4)) {
      FUN_004dd294();
    }
    puVar2 = puVar2 + -1;
    if (DAT_00d7c4b8 <= puVar2) {
      FUN_004dd294();
    }
    if ((DAT_00d7c4b4 != (undefined4 *)0x0) && ((int)DAT_00d7c4b8 - (int)DAT_00d7c4b4 >> 2 != 0)) {
      DAT_00d7c4b8 = DAT_00d7c4b8 + -1;
    }
    return (undefined4 *)*puVar2;
  }
  puVar2 = (undefined4 *)FUN_00401370(0x1c4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[0x6c] = 0;
    puVar2[2] = 0;
    puVar2[0x67] = 0;
    puVar2[0x68] = 0;
    puVar2[0x70] = 0x3f800000;
    puVar2[0x69] = 0;
    puVar2[0x6a] = 0;
    puVar2[0x6b] = 0;
    *puVar2 = &PTR_FUN_00cc12dc;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b214d0 @ 00b214d0 (104 bytes) ---

void FUN_00b214d0(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_00b21850(&DAT_00d7c4b0);
  piVar2 = DAT_00d7c4a8;
  if (DAT_00d7c4a8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4a8[1] + -1;
    DAT_00d7c4a8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4ac;
  if (DAT_00d7c4ac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4ac[1] + -1;
    DAT_00d7c4ac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4a4;
  if (DAT_00d7c4a4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4a4[1] + -1;
    DAT_00d7c4a4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00b21535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00b21540 @ 00b21540 (524 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b21540(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar7 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31dcf;
  local_10 = ExceptionList;
  if (param_3 == (int *)0x0) {
    ExceptionList = &local_10;
    piVar7 = (int *)FUN_004fe8f0(0,"Weapon Node Is NULL","error.log","..\\WeaponEffect.cpp",0xff);
  }
  else {
    ExceptionList = &local_10;
    for (puVar8 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00b215b6;
      }
    }
    bVar3 = 0;
LAB_00b215b6:
    piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
    if (piVar7 != (int *)0x0) {
      param_3 = (int *)FUN_00455150(&DAT_00cc1248);
      local_8 = 0;
      iVar9 = (**(code **)(*piVar7 + 0x5c))(&param_3);
      iVar11 = (int)param_3;
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)param_3 + -2);
        piVar10 = (int *)((int)param_3 + -8);
        LOCK();
        iVar1 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar11,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_14 = (int *)FUN_00455150(&DAT_00c91870);
      local_8 = 1;
      iVar11 = (**(code **)(*piVar7 + 0x5c))(&local_14);
      piVar10 = local_14;
      local_8 = 0xffffffff;
      piVar7 = local_14;
      if (local_14 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)local_14 + -2);
        piVar7 = local_14 + -2;
        LOCK();
        iVar1 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        piVar7 = (int *)(iVar1 + -1);
        if (piVar7 == (int *)&DAT_00000001) {
          FUN_00401000();
          piVar7 = (int *)FUN_00455030(piVar10,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if ((iVar9 != 0) && (iVar11 != 0)) {
        piVar7 = (int *)*param_1;
        if (piVar7 != (int *)0x0) {
LAB_00b216ee:
          fVar4 = *(float *)(iVar9 + 0x88) - *(float *)(iVar11 + 0x88);
          fVar5 = *(float *)(iVar9 + 0x8c) - *(float *)(iVar11 + 0x8c);
          fVar6 = *(float *)(iVar9 + 0x90) - *(float *)(iVar11 + 0x90);
          fVar4 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
          piVar7[0x70] = (int)(fVar4 - _DAT_00c8d77c * fVar4);
          ExceptionList = local_10;
          return CONCAT31((int3)((uint)piVar7 >> 8),1);
        }
        piVar7 = (int *)FUN_00b213d0();
        *param_1 = (int)piVar7;
        if (piVar7 != (int *)0x0) {
          FUN_00b20b50(iVar11);
          FUN_00b20530(param_2);
          FUN_00b1d890(*(undefined4 *)(*param_1 + 0x1a8),0);
          piVar7 = (int *)*param_1;
          if (piVar7 != (int *)0x0) goto LAB_00b216ee;
        }
      }
    }
  }
  ExceptionList = local_10;
  return (uint)piVar7 & 0xffffff00;
}



// --- FUN_00b21750 @ 00b21750 (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b21750(uint *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_3 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00b21780;
      }
    }
    bVar1 = 0;
LAB_00b21780:
    uVar3 = -(uint)bVar1 & (uint)param_3;
    in_EAX = uVar3;
    if (uVar3 != 0) {
      in_EAX = *param_1;
      if (in_EAX != 0) {
LAB_00b217ca:
        *(undefined4 *)(in_EAX + 0x1c0) = _DAT_00c4a120;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      in_EAX = FUN_00b213d0();
      *param_1 = in_EAX;
      if (in_EAX != 0) {
        FUN_00b20b50(uVar3);
        FUN_00b20530(param_2);
        FUN_00b1d890(*(undefined4 *)(*param_1 + 0x1a8),1);
        in_EAX = *param_1;
        if (in_EAX != 0) goto LAB_00b217ca;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00b217f0 @ 00b217f0 (41 bytes) ---

void FUN_00b217f0(int param_1)

{
  if (param_1 != 0) {
    FUN_00b1db40(*(undefined4 *)(param_1 + 0x1a8));
    FUN_0084c690(&param_1);
  }
  return;
}



// --- FUN_00b21820 @ 00b21820 (30 bytes) ---

undefined4 __thiscall FUN_00b21820(undefined4 param_1,byte param_2)

{
  FUN_00b204d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b21850 @ 00b21850 (157 bytes) ---

void FUN_00b21850(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))(1);
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_00b21900 @ 00b21900 (167 bytes) ---

void __fastcall FUN_00b21900(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c31df3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1334;
  local_8 = 1;
  if (param_1 == *(undefined4 **)(param_1[3] + 8)) {
    *(undefined4 *)(param_1[3] + 8) = 0;
  }
  piVar1 = *(int **)(param_1[4] + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x8c))(&local_14,param_1[4]);
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
  }
  piVar1 = (int *)param_1[4];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR___purecall_00cc12cc;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b219b0 @ 00b219b0 (49 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b219b0(int param_1,int *param_2)

{
  *(float *)(param_1 + 0x14) = (float)param_2[6] + _DAT_00d7136c;
  FUN_0045a970();
  (**(code **)(*param_2 + 0x54))(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b219f0 @ 00b219f0 (622 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b219f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31e0f;
  local_10 = ExceptionList;
  fVar1 = (float)param_1 * _DAT_00c8df24;
  fVar2 = _DAT_00c8df24 * (float)param_2;
  ExceptionList = &local_10;
  pfVar3 = (float *)FUN_004d9620(0x30);
  *pfVar3 = -fVar1;
  pfVar3[1] = -fVar2;
  pfVar3[2] = 0.0;
  pfVar3[3] = fVar1;
  pfVar3[4] = -fVar2;
  pfVar3[5] = 0.0;
  pfVar3[6] = fVar1;
  pfVar3[7] = fVar2;
  pfVar3[8] = 0.0;
  pfVar3[9] = -fVar1;
  pfVar3[10] = fVar2;
  pfVar3[0xb] = 0.0;
  puVar4 = (undefined4 *)FUN_004d9620(0x20);
  *puVar4 = 0;
  puVar4[1] = 0x3f800000;
  puVar4[2] = 0x3f800000;
  puVar4[3] = 0x3f800000;
  puVar4[4] = 0x3f800000;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar5 = (undefined4 *)FUN_004d9620(0x40);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
  }
  *puVar5 = DAT_00d383a4;
  puVar5[1] = DAT_00d383a8;
  puVar5[2] = DAT_00d383ac;
  puVar5[3] = DAT_00d383b0;
  puVar5[4] = DAT_00d383a4;
  puVar5[5] = DAT_00d383a8;
  puVar5[6] = DAT_00d383ac;
  puVar5[7] = DAT_00d383b0;
  puVar5[8] = DAT_00d383a4;
  puVar5[9] = DAT_00d383a8;
  puVar5[10] = DAT_00d383ac;
  puVar5[0xb] = DAT_00d383b0;
  puVar5[0xc] = DAT_00d383a4;
  puVar5[0xd] = DAT_00d383a8;
  puVar5[0xe] = DAT_00d383ac;
  puVar5[0xf] = DAT_00d383b0;
  puVar6 = (undefined2 *)FUN_004d9830(0xc);
  *puVar6 = 0;
  puVar6[1] = 1;
  puVar6[2] = 3;
  puVar6[3] = 3;
  puVar6[4] = 1;
  puVar6[5] = 2;
  iVar7 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar7 != 0) {
    uVar8 = FUN_00469500(4,pfVar3,0,puVar5,puVar4,1,0,2,puVar6);
    ExceptionList = local_10;
    return uVar8;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b21c60 @ 00b21c60 (60 bytes) ---

int FUN_00b21c60(int *param_1)

{
  int iVar1;
  
  FUN_0045b550(0,1);
  (**(code **)(*param_1 + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  param_1 = param_1 + 1;
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  return iVar1;
}



// --- FUN_00b21ca0 @ 00b21ca0 (185 bytes) ---

void __thiscall FUN_00b21ca0(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar8 = 0;
  if (*(short *)(iVar4 + 0xbc) != 0) {
    do {
      if ((uVar8 < *(ushort *)(iVar4 + 0xba)) &&
         (piVar2 = *(int **)(*(int *)(iVar4 + 0xb4) + uVar8 * 4), piVar2 != (int *)0x0)) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00d6fad4) {
            bVar3 = 1;
            goto LAB_00b21cf5;
          }
        }
        bVar3 = 0;
LAB_00b21cf5:
        uVar6 = -(uint)bVar3 & (uint)piVar2;
        if (uVar6 != 0) {
          uVar7 = 0;
          if (*(short *)(*(int *)(uVar6 + 0xb8) + 0xc) != 0) {
            puVar5 = (undefined4 *)(*(int *)(*(int *)(uVar6 + 0xb8) + 0x2c) + 0xc);
            do {
              *puVar5 = param_2;
              uVar7 = uVar7 + 1;
              puVar5 = puVar5 + 4;
            } while (uVar7 < *(ushort *)(*(int *)(uVar6 + 0xb8) + 0xc));
          }
          puVar1 = (ushort *)(*(int *)(uVar6 + 0xb8) + 0x38);
          *puVar1 = *puVar1 | 4;
        }
      }
      iVar4 = *(int *)(param_1 + 0x10);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar4 + 0xbc));
  }
  return;
}



// --- FUN_00b21d60 @ 00b21d60 (392 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b21d60(int param_1,int param_2,undefined4 *param_3)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char local_14 [8];
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(*(int *)(param_1 + 0xb8) + 0x2c);
  iVar14 = *(int *)(*(int *)(param_1 + 0xb8) + 0x30);
  if (999999 < param_2) {
    param_2 = 999999;
  }
  local_c = iVar14;
  __itoa_s(param_2,local_14,8,10);
  fVar8 = _DAT_00cc1330;
  fVar7 = _DAT_00cc132c;
  iVar12 = 0;
  iVar13 = 0;
  param_2 = 0;
  if (local_14[0] != '\0') {
    pfVar9 = (float *)(iVar14 + 8);
    iVar14 = iVar13;
    do {
      iVar11 = local_14[iVar14] + -0x30;
      iVar13 = iVar14 + 1;
      param_2 = iVar11;
      if (4 < iVar11) {
        param_2 = local_14[iVar14] + -0x35;
      }
      fVar2 = (float)param_2 * fVar7;
      fVar4 = fVar8;
      if (iVar11 < 5) {
        fVar4 = 0.0;
      }
      iVar12 = iVar12 + 4;
      pfVar9[-2] = fVar2;
      fVar5 = fVar4 + fVar8;
      pfVar9[-1] = fVar5;
      fVar3 = fVar2 + fVar7;
      *pfVar9 = fVar3;
      pfVar9[4] = fVar3;
      pfVar9[1] = fVar5;
      pfVar9[2] = fVar2;
      pfVar9[3] = fVar4;
      pfVar9[5] = fVar4;
      iVar11 = iVar14 + 1;
      pfVar9 = pfVar9 + 8;
      iVar14 = iVar13;
      param_2 = iVar12;
    } while (local_14[iVar11] != '\0');
  }
  iVar14 = iVar13 * 4;
  puVar10 = local_8;
  iVar12 = iVar14;
  if (0 < iVar14) {
    do {
      *puVar10 = *param_3;
      puVar10[1] = param_3[1];
      puVar10[2] = param_3[2];
      puVar10[3] = param_3[3];
      iVar12 = iVar12 + -1;
      puVar10 = puVar10 + 4;
    } while (iVar12 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(iVar14);
  *(float *)(param_1 + 0x54) = (float)-iVar13 * _DAT_00c82ec0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar6 = _DAT_00c48178;
  if (iVar13 < 6) {
    iVar13 = 6 - iVar13;
    puVar10 = (undefined4 *)(local_c + 8 + param_2 * 8);
    do {
      iVar13 = iVar13 + -1;
      puVar10[-2] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[5] = 0;
      puVar10[-1] = uVar6;
      *puVar10 = uVar6;
      puVar10[1] = uVar6;
      puVar10[4] = uVar6;
      puVar10 = puVar10 + 8;
    } while (iVar13 != 0);
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 0xb8) + 0x38);
  *puVar1 = *puVar1 | 0xc;
  return;
}



// --- FUN_00b21ef0 @ 00b21ef0 (739 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b21ef0(float param_1,float param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  short *_Dst;
  short *psVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31e2b;
  local_10 = ExceptionList;
  uVar1 = param_3 * 4;
  ExceptionList = &local_10;
  uVar4 = FUN_004d9620(-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 8));
  iVar5 = FUN_004d9620(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 0xc));
  local_14 = FUN_004d9620(-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar1 * 0x10));
  if (local_14 == 0) {
    local_14 = 0;
  }
  else {
    iVar9 = uVar1 - 1;
    if (-1 < iVar9) {
      puVar7 = (undefined4 *)(local_14 + 8);
      do {
        puVar7[-2] = 0;
        iVar9 = iVar9 + -1;
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7 = puVar7 + 4;
      } while (-1 < iVar9);
    }
  }
  _Dst = (short *)FUN_004d9830(param_3 * 0xc);
  _memcpy_s(_Dst,0xc,&DAT_00cc1344,0xc);
  iVar9 = param_3 + -1;
  psVar6 = _Dst;
  if (0 < iVar9) {
    do {
      psVar6[6] = *psVar6 + 4;
      psVar6[7] = psVar6[1] + 4;
      psVar6[8] = psVar6[2] + 4;
      psVar6[9] = psVar6[3] + 4;
      psVar6[10] = psVar6[4] + 4;
      psVar6[0xb] = psVar6[5] + 4;
      iVar9 = iVar9 + -1;
      psVar6 = psVar6 + 6;
    } while (iVar9 != 0);
  }
  fVar3 = _DAT_00c46f4c;
  if (0 < (int)uVar1) {
    iVar9 = (uVar1 - 1 >> 2) + 1;
    puVar7 = (undefined4 *)(local_14 + 0x20);
    pfVar8 = (float *)(iVar5 + 0x18);
    fVar2 = 0.0;
    do {
      pfVar8[-6] = fVar2;
      pfVar8[-5] = 0.0;
      pfVar8[-4] = 0.0;
      iVar9 = iVar9 + -1;
      pfVar8[-3] = fVar2 + param_1;
      pfVar8[-2] = 0.0;
      pfVar8[-1] = 0.0;
      *pfVar8 = fVar2;
      pfVar8[1] = param_2;
      pfVar8[2] = 0.0;
      pfVar8[3] = fVar2 + param_1;
      pfVar8[4] = param_2;
      pfVar8[5] = 0.0;
      puVar7[-8] = DAT_00d383a4;
      puVar7[-7] = DAT_00d383a8;
      puVar7[-6] = DAT_00d383ac;
      puVar7[-5] = DAT_00d383b0;
      puVar7[-4] = DAT_00d383a4;
      puVar7[-3] = DAT_00d383a8;
      puVar7[-2] = DAT_00d383ac;
      puVar7[-1] = DAT_00d383b0;
      *puVar7 = DAT_00d383a4;
      puVar7[1] = DAT_00d383a8;
      puVar7[2] = DAT_00d383ac;
      puVar7[3] = DAT_00d383b0;
      puVar7[4] = DAT_00d383a4;
      puVar7[5] = DAT_00d383a8;
      puVar7[6] = DAT_00d383ac;
      puVar7[7] = DAT_00d383b0;
      puVar7 = puVar7 + 0x10;
      pfVar8 = pfVar8 + 0xc;
      fVar2 = fVar2 + fVar3;
    } while (iVar9 != 0);
  }
  iVar9 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar9 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = FUN_00469500(uVar1,iVar5,0,local_14,uVar4,1,0,param_3 * 2,_Dst);
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_00b221e0 @ 00b221e0 (221 bytes) ---

void FUN_00b221e0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d7c4e0;
  if (DAT_00d7c4e0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4e0[1] + -1;
    DAT_00d7c4e0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d7c4e0 = (int *)0x0;
  }
  piVar2 = DAT_00d7c4d0;
  if (DAT_00d7c4d0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4d0[1] + -1;
    DAT_00d7c4d0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4c4;
  if (DAT_00d7c4c4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4c4[1] + -1;
    DAT_00d7c4c4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4d4;
  if (DAT_00d7c4d4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4d4[1] + -1;
    DAT_00d7c4d4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4d8;
  if (DAT_00d7c4d8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4d8[1] + -1;
    DAT_00d7c4d8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4c8;
  if (DAT_00d7c4c8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4c8[1] + -1;
    DAT_00d7c4c8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = DAT_00d7c4cc;
  if (DAT_00d7c4cc != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4cc[1] + -1;
    DAT_00d7c4cc[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00b222ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00b222c0 @ 00b222c0 (342 bytes) ---

longlong FUN_00b222c0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint extraout_EDX;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31e45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = FUN_009ecfc0(param_1);
  local_14 = FUN_00455150(uVar4);
  local_8 = 0;
  piVar5 = (int *)FUN_009e9ab0(&local_14);
  iVar3 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (piVar5 != (int *)0x0) {
    local_18 = FUN_00455150(&DAT_00cc137c);
    local_8 = 1;
    iVar7 = (**(code **)(*piVar5 + 0x5c))(&local_18);
    iVar3 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar2 = *(undefined2 *)(local_18 + -2);
      piVar5 = (int *)(local_18 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((iVar7 != 0) && (iVar3 = *(int *)(iVar7 + 0xc), iVar3 != 0)) {
      piVar5 = (int *)(iVar3 + 4);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
      ExceptionList = local_10;
      return CONCAT44(iVar7,iVar3);
    }
  }
  FUN_004fe930(0,"error.log","..\\NumberEffect.cpp",0x1cd,"Load Effect %s failed!!",param_1);
  ExceptionList = local_10;
  return (ulonglong)extraout_EDX << 0x20;
}



// --- FUN_00b22420 @ 00b22420 (55 bytes) ---

undefined4 __thiscall FUN_00b22420(int param_1,float param_2)

{
  if (param_2 < *(float *)(param_1 + 0x14) != (NAN(param_2) || NAN(*(float *)(param_1 + 0x14)))) {
    FUN_00b21ca0((*(float *)(param_1 + 0x14) - param_2) *
                 (float)s_UUU_33S_ERROR___TextID_ini__d_00c97ab4._0_4_);
    return 0;
  }
  *(undefined1 **)(param_1 + 0x18) = &LAB_00b218f0;
  return 0;
}



// --- FUN_00b22460 @ 00b22460 (1314 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b22460(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *local_24;
  int *local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ee0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(10);
  DAT_00d7c4d8 = FUN_00b222c0("criticalhit");
  DAT_00d7c4d4 = FUN_00b222c0("right");
  uVar2 = FUN_009ecfc0("number");
  local_18 = FUN_00455150(uVar2);
  local_8 = 0;
  local_20 = (int *)FUN_009e9ab0(&local_18);
  iVar4 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar1 = *(undefined2 *)(local_18 + -2);
    piVar3 = (int *)(local_18 + -8);
    LOCK();
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = FUN_004d95b0(0x38);
  local_8 = 1;
  if (iVar4 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_004609f0("algorism.dds");
  }
  local_8 = 0xffffffff;
  iVar4 = FUN_004d95b0(0x38);
  local_8 = 2;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004609f0("miss.dds");
  }
  local_8 = 0xffffffff;
  iVar5 = FUN_004d95b0(0x38);
  local_8 = 3;
  if (iVar5 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("critical01.dds");
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  local_8 = 4;
  iVar5 = FUN_004d95b0(0x38);
  local_8._0_1_ = 5;
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_004609f0("critical02.dds");
  }
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 6;
  FUN_009ecf70(DAT_00d4499c);
  if ((((local_20 != (int *)0x0) && (DAT_00d7c4d8 != 0)) && (DAT_00d7c4d4 != 0)) &&
     (((local_14 != 0 && (iVar4 != 0)) && ((piVar3 != (int *)0x0 && (piVar6 != (int *)0x0)))))) {
    DAT_00d7c4c4 = FUN_00b219f0(0x80,0x40);
    if (DAT_00d7c4c4 != 0) {
      FUN_004128c0(&DAT_00c8a5ec);
      local_8._0_1_ = 7;
      FUN_004b8140(local_1c);
      local_8._0_1_ = 6;
      FUN_00401710();
      FUN_0045c070(iVar4);
    }
    DAT_00d7c4c8 = FUN_00b219f0(0x40,0x40);
    if (DAT_00d7c4c8 != 0) {
      FUN_0045c070(piVar6);
      FUN_00620c80(0,_DAT_00c8bde8,_DAT_00cc13a8);
    }
    DAT_00d7c4cc = FUN_00b219f0(0x40,0x40);
    if (DAT_00d7c4cc != 0) {
      FUN_0045c070(piVar3);
      FUN_00620c80(0,_DAT_00c8bde8,_DAT_00cc13a8);
    }
    uVar2 = FUN_00b21ef0(_DAT_00c8d77c,_DAT_00c8bdf0,8);
    piVar3 = (int *)FUN_006676e0(uVar2);
    if (*piVar3 != 0) {
      FUN_0045c070(local_14);
      FUN_004128c0("Plane01");
      local_8._0_1_ = 8;
      uVar2 = (**(code **)(*local_20 + 0x5c))(local_1c);
      DAT_00d7c4d0 = FUN_004130b0(&DAT_00d70030,uVar2);
      local_8._0_1_ = 6;
      FUN_00401710();
      FUN_005f9470();
      local_20 = (int *)FUN_004d95b0(0x20);
      local_8._0_1_ = 9;
      if (local_20 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00473a10();
      }
      local_8._0_1_ = 6;
      if (iVar4 != 0) {
        *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) & 0xffdf | 0x10;
        FUN_004739b0(0);
        FUN_0045c070(iVar4);
      }
      local_20 = (int *)FUN_004d95b0(0x24);
      local_8._0_1_ = 10;
      if (local_20 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00485720();
      }
      local_8._0_1_ = 6;
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffff3ff | 0x3201;
        *(undefined1 *)(iVar4 + 0x20) = 0x78;
        FUN_0045c070(iVar4);
      }
      local_20 = (int *)FUN_004d95b0(0x20);
      local_8._0_1_ = 0xb;
      if (local_20 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00473410();
      }
      local_8._0_1_ = 6;
      if (iVar4 != 0) {
        *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) & 0xffc3 | 3;
        FUN_0045c070(iVar4);
      }
      FUN_00b21c60(DAT_00d7c4d0);
      FUN_00b21c60(DAT_00d7c4e0);
      FUN_00b21c60(DAT_00d7c4c4);
      FUN_00b21c60(DAT_00d7c4c8);
      FUN_00b21c60(DAT_00d7c4cc);
      if (*(int *)(DAT_00d7c4d0 + 0xc) != 0) {
        _DAT_00d7c4dc = *(undefined4 *)(*(int *)(DAT_00d7c4d0 + 0xc) + 0x18);
      }
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_005380d0();
    local_8 = 0xffffffff;
    FUN_005380d0();
    ExceptionList = local_10;
    return 1;
  }
  local_24 = "..\\NumberEffect.cpp";
  local_20 = (int *)0x166;
  FUN_004feca0(&local_24,0,"CNumberEffect Init Failed!!");
  local_8 = CONCAT31(local_8._1_3_,4);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar4 = piVar6[1] + -1;
    piVar6[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b22990 @ 00b22990 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b22990(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x14) < param_2) {
    param_2 = param_2 + _DAT_00c8d77c;
    *(code **)(param_1 + 0x18) = FUN_00b22420;
    *(float *)(param_1 + 0x14) = param_2;
    return 0;
  }
  return 0;
}



// --- FUN_00b229c0 @ 00b229c0 (261 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b229c0(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if ((param_2 != 0) && (*(code **)(param_2 + 0x18) == FUN_00b22990)) {
    if ((*(short *)(*(int *)(param_2 + 0x10) + 0xba) != 0) &&
       (piVar2 = (int *)**(uint **)(*(int *)(param_2 + 0x10) + 0xb4), piVar2 != (int *)0x0)) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fad4) {
          bVar4 = 1;
          goto LAB_00b22a24;
        }
      }
      bVar4 = 0;
LAB_00b22a24:
      if ((((-(uint)bVar4 & (uint)piVar2) != 0) &&
          (*(short *)(*(int *)(param_1 + 0x10) + 0xba) != 0)) &&
         (piVar3 = (int *)**(uint **)(*(int *)(param_1 + 0x10) + 0xb4), piVar3 != (int *)0x0)) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6fad4) {
            bVar5 = 1;
            goto LAB_00b22a68;
          }
        }
        bVar5 = 0;
LAB_00b22a68:
        uVar7 = -(uint)bVar5 & (uint)piVar3;
        if (uVar7 != 0) {
          fVar1 = *(float *)((-(uint)bVar4 & (uint)piVar2) + 0x58) + _DAT_00c8bdf0;
          if (_DAT_00c46894 < fVar1 != (NAN(_DAT_00c46894) || NAN(fVar1))) {
            fVar1 = *(float *)(uVar7 + 0x58);
          }
          FUN_00620c80(*(undefined4 *)(uVar7 + 0x54),fVar1,*(undefined4 *)(uVar7 + 0x5c));
        }
      }
    }
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}



// --- FUN_00b22ad0 @ 00b22ad0 (44 bytes) ---

void __thiscall FUN_00b22ad0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00cc1334;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = FUN_00b22990;
  return;
}



// --- FUN_00b22b00 @ 00b22b00 (1143 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b22b00(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31f3a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00413de0(0x25);
  local_8 = 0;
  local_34 = 1;
  piVar3 = (int *)FUN_00459ed0(&local_3c);
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_2 + 4) == 2) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x88))(DAT_00d7c4c4,1);
    FUN_00b21ca0(0x3f800000);
  }
  else {
    piVar4 = (int *)FUN_00459ed0(&local_3c);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 1;
    local_20 = piVar4;
    puVar5 = (uint *)FUN_0045a120(&local_18);
    piVar3 = (int *)*puVar5;
    local_8._0_1_ = 2;
    if (piVar3 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d70300) {
          bVar2 = 1;
          goto LAB_00b22bf4;
        }
      }
      bVar2 = 0;
LAB_00b22bf4:
      piVar3 = (int *)(-(uint)bVar2 & (uint)piVar3);
    }
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 4;
    local_1c = piVar3;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar1 = local_18[1] + -1;
      local_18[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
      local_14 = FUN_00455150(&DAT_00c8a5ec);
      local_8._0_1_ = 5;
      FUN_004b8140(&local_14);
      local_8._0_1_ = 4;
      FUN_00401710();
      (**(code **)(*piVar4 + 0x8c))(piVar3);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x88))(piVar4,1);
      for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fad4) {
          bVar2 = 1;
          goto LAB_00b22ca6;
        }
      }
      bVar2 = 0;
LAB_00b22ca6:
      FUN_00b21d60(-(uint)bVar2 & (uint)piVar4,*(undefined4 *)(param_2 + 8),
                   *(undefined4 *)(param_2 + 0xc));
    }
    local_8._0_1_ = 1;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar1 = piVar3[1] + -1;
      piVar3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0:
  case 2:
    *(float *)(param_1 + 0x14) = _DAT_00d7c4dc + _DAT_00d7136c;
    break;
  case 1:
    FUN_0044d980(&DAT_00d383a4);
    piVar4 = (int *)FUN_00459ed0(&local_3c);
    if (piVar4 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fad4) {
          bVar2 = 1;
          goto LAB_00b22da0;
        }
      }
      bVar2 = 0;
LAB_00b22da0:
      piVar4 = (int *)(-(uint)bVar2 & (uint)piVar4);
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 6;
    local_24 = piVar4;
    if (piVar4 != (int *)0x0) {
      puVar5 = (uint *)FUN_0045a120(&local_1c);
      piVar3 = (int *)*puVar5;
      local_8._0_1_ = 7;
      if (piVar3 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d70300) {
            bVar2 = 1;
            goto LAB_00b22e09;
          }
        }
        bVar2 = 0;
LAB_00b22e09:
        uVar7 = -(uint)bVar2 & (uint)piVar3;
      }
      FUN_00464770(uVar7);
      local_8._0_1_ = 9;
      FUN_005380d0();
      if ((local_18 != (int *)0x0) && (*(short *)(*(int *)(param_1 + 0x10) + 0xbc) != 0)) {
        (**(code **)(*piVar4 + 0x8c))(local_18);
        FUN_004128c0(&DAT_00c8a5ec);
        local_8._0_1_ = 10;
        FUN_004b8140(&param_2);
        local_8._0_1_ = 9;
        FUN_00401710();
        (**(code **)(**(int **)(param_1 + 0x10) + 0x94))(&local_14,0,piVar4);
        local_8._0_1_ = 0xb;
        (**(code **)(**(int **)(param_1 + 0x10) + 0x94))(&local_20,1,local_14);
        FUN_004016a0();
        local_8._0_1_ = 9;
        FUN_004016a0();
      }
      local_8._0_1_ = 6;
      FUN_005380d0();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    uVar8 = FUN_00459ed0(&local_3c);
    FUN_00b219b0(uVar8);
    break;
  case 3:
    uVar8 = FUN_00459ed0(&local_3c);
    FUN_00b219b0(uVar8);
    FUN_00b229c0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
    *(int *)(*(int *)(param_1 + 0xc) + 8) = param_1;
  }
  FUN_0045e950(*(undefined4 *)(param_1 + 0x10),0);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  local_8 = 0xffffffff;
  if (local_3c != (undefined4 *)0x0) {
    (**(code **)*local_3c)(1);
  }
  if (local_38 != (undefined4 *)0x0) {
    (**(code **)*local_38)(1);
  }
  ExceptionList = local_10;
  return uVar8;
}



// --- FUN_00b22f90 @ 00b22f90 (19 bytes) ---

void __thiscall FUN_00b22f90(int param_1,undefined4 param_2)

{
  (**(code **)(param_1 + 0x18))(param_2);
  return;
}



// --- FUN_00b22fb0 @ 00b22fb0 (30 bytes) ---

undefined4 __thiscall FUN_00b22fb0(undefined4 param_1,byte param_2)

{
  FUN_00b21900();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b22fe0 @ 00b22fe0 (45 bytes) ---

void __thiscall FUN_00b22fe0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    return;
  }
  iVar2 = *(int *)(iVar1 + 8);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(iVar1 + 8);
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  return;
}



// --- FUN_00b23010 @ 00b23010 (40 bytes) ---

void __fastcall FUN_00b23010(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00cc1404;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  return;
}



// --- FUN_00b23040 @ 00b23040 (210 bytes) ---

void __fastcall FUN_00b23040(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c31f63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1404;
  local_8 = 1;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc))(1);
    param_1[6] = 0;
  }
  iVar1 = param_1[5];
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x1c) + 0x8c))(&local_14,iVar1);
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar1 = local_14[1] + -1;
        local_14[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_14 + 4))();
        }
      }
    }
    piVar2 = (int *)param_1[5];
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar1 = piVar2[1] + -1;
      piVar2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      param_1[5] = 0;
    }
  }
  piVar2 = (int *)param_1[5];
  local_8 = local_8 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *param_1 = &PTR___purecall_00cc12cc;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b23120 @ 00b23120 (45 bytes) ---

void __thiscall FUN_00b23120(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(char *)(param_1 + 0x20) = param_2;
    if (param_2 == '\0') {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      return;
    }
    *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
  }
  return;
}



// --- FUN_00b23150 @ 00b23150 (131 bytes) ---

bool __thiscall FUN_00b23150(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    (**(code **)*puVar1)(param_2);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar4 = (int *)FUN_00b20010(&param_2);
    iVar2 = *piVar4;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar3 = param_2[1] + -1;
      param_2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    iVar3 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar3 + 0x88);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar3 + 0x8c);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar3 + 0x90);
  }
  return *(int *)(param_1 + 0x10) == 2;
}



// --- FUN_00b231f0 @ 00b231f0 (30 bytes) ---

undefined4 __thiscall FUN_00b231f0(undefined4 param_1,byte param_2)

{
  FUN_00b23040();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b23220 @ 00b23220 (60 bytes) ---

undefined4 * __thiscall
FUN_00b23220(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00b20070(0);
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00cc1418;
  param_1[4] = param_3;
  param_1[5] = param_4;
  if (param_4 != 0) {
    LOCK();
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
    UNLOCK();
  }
  return param_1;
}



// --- FUN_00b23260 @ 00b23260 (65 bytes) ---

undefined4 * __thiscall
FUN_00b23260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  FUN_00b20070(0);
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00cc1418;
  param_1[4] = param_3;
  param_1[5] = 0;
  param_1[6] = *param_4;
  param_1[7] = param_4[1];
  param_1[8] = param_4[2];
  return param_1;
}



