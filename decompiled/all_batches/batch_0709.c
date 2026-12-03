// === GrandFantasia.exe FULL DECOMPILE batch_0709.c (funcs 28321..28360 / 52225) ===

// --- FUN_00b232b0 @ 00b232b0 (174 bytes) ---

void __fastcall FUN_00b232b0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c31f83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1418;
  iVar1 = param_1[4];
  local_8 = 1;
  local_14 = param_1;
  if (iVar1 != 0) {
    if (param_1[5] == 0) {
      (**(code **)(*(int *)param_1[3] + 0x10))(iVar1,param_1 + 6,2);
    }
    else {
      local_20 = 0x3f800000;
      local_1c = 2;
      local_18 = 0xffffffff;
      (**(code **)(*(int *)param_1[3] + 8))(iVar1,param_1[5],&local_20);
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
  local_8 = 0xffffffff;
  FUN_00b20090();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b23370 @ 00b23370 (30 bytes) ---

undefined4 __thiscall FUN_00b23370(undefined4 param_1,byte param_2)

{
  FUN_00b232b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b233a0 @ 00b233a0 (252 bytes) ---

void FUN_00b233a0(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31f98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar5 = (undefined4 *)FUN_00b20010(&local_18);
  piVar6 = (int *)*puVar5;
  uVar7 = 0;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar3 = local_18[1] + -1;
    local_18[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_14 = FUN_00455150(&DAT_00cc1434);
  local_8 = 0;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x5c))(&local_14);
  if (piVar6 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar4 = 1;
        goto LAB_00b23430;
      }
    }
    bVar4 = 0;
LAB_00b23430:
    uVar7 = -(uint)bVar4 & (uint)piVar6;
  }
  iVar3 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (uVar7 != 0) {
    *(ushort *)(uVar7 + 0xac) = *(ushort *)(uVar7 + 0xac) | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b234a0 @ 00b234a0 (949 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b234a0(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int local_10c [13];
  undefined4 local_d8 [13];
  undefined4 local_a4 [9];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70 [9];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31faa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1[7] != 0) && (ExceptionList = &local_10, *(int *)(param_1[7] + 4) == 1)) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1[1] + 0x10) = 2;
  }
  (**(code **)(*param_1 + 0x10))(param_1[8],0);
  pfVar1 = (float *)param_1[8];
  pfVar2 = (float *)param_1[3];
  local_24 = *pfVar1 - *pfVar2;
  local_20 = pfVar1[1] - pfVar2[1];
  local_1c = pfVar1[2] - pfVar2[2];
  param_1[4] = (int)local_24;
  param_1[5] = (int)local_20;
  param_1[6] = (int)local_1c;
  local_14 = SQRT((float)param_1[4] * (float)param_1[4] + (float)param_1[5] * (float)param_1[5] +
                  (float)param_1[6] * (float)param_1[6]);
  if ((NAN((float)param_1[0xf]) == ((float)param_1[0xf] == 0.0)) &&
     (NAN(local_14) == (local_14 == 0.0))) {
    local_14 = local_14 / (float)param_1[0xf];
  }
  iVar6 = __isnan((double)local_14);
  if (((iVar6 != 0) || (iVar6 = FUN_004f6309((double)local_14), iVar6 == 0)) ||
     (NAN(local_14) != (local_14 == 0.0))) {
    local_14 = 1.0;
  }
  iVar6 = param_1[1];
  local_18 = (int *)(1.0 / local_14);
  if (*(int *)(iVar6 + 0x10) == 0) {
    param_1[6] = 0;
    param_1[9] = _DAT_00c8a20c;
    *(undefined4 *)(iVar6 + 0x10) = 1;
  }
  else if ((*(int *)(iVar6 + 0x10) == 1) &&
          (fVar3 = (float)param_1[10] + _DAT_00d71374, param_1[10] = (int)fVar3,
          (float)param_1[9] < fVar3)) {
    *(undefined4 *)(iVar6 + 0x10) = 2;
  }
  puVar7 = (undefined4 *)param_1[0x11];
  if ((undefined4 *)param_1[0x12] < puVar7) {
    FUN_004dd294();
  }
  while( true ) {
    puVar9 = (undefined4 *)param_1[0x12];
    if (puVar9 < (undefined4 *)param_1[0x11]) {
      FUN_004dd294();
    }
    if (param_1 == (int *)0xffffffc0) {
      FUN_004dd294();
    }
    if (puVar7 == puVar9) break;
    if (param_1 == (int *)0xffffffc0) {
      FUN_004dd294();
    }
    if ((undefined4 *)param_1[0x12] <= puVar7) {
      FUN_004dd294();
    }
    pfVar1 = (float *)*puVar7;
    local_34 = local_14;
    local_1c = pfVar1[4];
    local_30 = local_1c;
    local_20 = pfVar1[3];
    if (((*(char *)(pfVar1 + 7) == '\0') &&
        ((NAN(local_14) || NAN(pfVar1[3])) != (local_14 == pfVar1[3]))) &&
       ((NAN(local_1c) || NAN(pfVar1[4])) != (local_1c == pfVar1[4]))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pfVar1[3] = local_14;
    pfVar1[4] = local_1c;
    local_3c = *pfVar1;
    local_2c = *pfVar1 * (float)local_18;
    local_38 = pfVar1[1];
    *(bool *)(pfVar1 + 7) = bVar4;
    local_28 = local_38;
    if (((bVar4) || ((NAN(local_2c) || NAN(*pfVar1)) == (local_2c == *pfVar1))) ||
       ((NAN(local_38) || NAN(pfVar1[1])) == (local_38 == pfVar1[1]))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    *(undefined1 *)(pfVar1 + 7) = uVar5;
    *pfVar1 = local_2c;
    pfVar1[1] = local_38;
    if ((undefined4 *)param_1[0x12] <= puVar7) {
      FUN_004dd294();
    }
    puVar7 = puVar7 + 1;
  }
  piVar10 = (int *)param_1[0xc];
  local_18 = piVar10;
  if ((piVar10 != (int *)0x0) && (iVar6 = param_1[0xd], iVar6 != 0)) {
    piVar11 = piVar10 + 0x19;
    piVar13 = local_70;
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar13 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar13 = piVar13 + 1;
    }
    puVar7 = (undefined4 *)param_1[3];
    puVar9 = (undefined4 *)(iVar6 + 100);
    puVar12 = local_a4;
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    local_4c = *puVar7;
    local_48 = puVar7[1];
    local_44 = puVar7[2];
    puVar7 = (undefined4 *)param_1[8];
    local_80 = *puVar7;
    local_7c = puVar7[1];
    local_78 = puVar7[2];
    if (piVar10[7] == 0) {
      piVar11 = local_70;
      piVar13 = piVar10 + 0xc;
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
      }
      piVar10[0x18] = (int)ABS((float)piVar10[0x18]);
    }
    else {
      FUN_004697d0();
      FUN_00469860(local_10c,local_70);
      piVar10 = local_10c;
      piVar11 = local_18 + 0xc;
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      local_18[0x18] = (int)ABS((float)local_18[0x18]);
    }
    fVar3 = (float)param_1[0xd];
    local_14 = fVar3;
    if (*(int *)((int)fVar3 + 0x1c) == 0) {
      puVar7 = local_a4;
    }
    else {
      FUN_004697d0();
      FUN_00469860(local_d8,local_a4);
      puVar7 = local_d8;
    }
    puVar9 = (undefined4 *)((int)fVar3 + 0x30);
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    *(float *)((int)local_14 + 0x60) = ABS(*(float *)((int)local_14 + 0x60));
  }
  puVar7 = (undefined4 *)FUN_00b20010();
  local_8 = 0;
  (**(code **)(*(int *)*puVar7 + 100))(param_2,1);
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar6 = local_18[1] + -1;
    local_18[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b23860 @ 00b23860 (171 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00b23860(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31fd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b20070(param_2);
  *param_1 = &PTR_FUN_00cc144c;
  param_1[3] = *(int *)(param_2 + 0x24) + 0x88;
  param_1[4] = *param_4;
  param_1[5] = param_4[1];
  param_1[6] = param_4[2];
  param_1[7] = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  param_1[10] = 0;
  uVar1 = _DAT_00cc1430;
  param_1[8] = param_3 + 0x88;
  param_1[0xb] = uVar1;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_8 = 2;
  FUN_00b23910();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b23910 @ 00b23910 (1031 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b23b3c) */

DWORD __fastcall FUN_00b23910(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int *piVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  DWORD DVar12;
  DWORD DVar13;
  DWORD DVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  uint local_2c;
  DWORD local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ff8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  puVar9 = (undefined4 *)FUN_00b20010(&local_30);
  piVar10 = (int *)*puVar9;
  local_20 = piVar10;
  if (local_30 != (int *)0x0) {
    LOCK();
    iVar11 = local_30[1] + -1;
    local_30[1] = iVar11;
    UNLOCK();
    if (iVar11 == 0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1[8],0);
  local_24 = FUN_00455150(&DAT_00cc1434);
  local_8 = 0;
  piVar10 = (int *)(**(code **)(*piVar10 + 0x5c))(&local_24);
  if (piVar10 == (int *)0x0) {
    local_18 = 0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar6 = 1;
        goto LAB_00b239c4;
      }
    }
    bVar6 = 0;
LAB_00b239c4:
    local_18 = -(uint)bVar6 & (uint)piVar10;
  }
  uVar17 = local_18;
  iVar11 = local_24;
  local_8 = 0xffffffff;
  if (local_24 != 0) {
    uVar2 = *(undefined2 *)(local_24 + -2);
    piVar10 = (int *)(local_24 + -8);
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
  if (uVar17 != 0) {
    *(ushort *)(uVar17 + 0xac) = *(ushort *)(uVar17 + 0xac) & 0xfffe;
    local_2c = 0;
    if (*(short *)(uVar17 + 0xba) != 0) {
      do {
        uVar15 = local_2c;
        if ((local_2c < *(ushort *)(uVar17 + 0xba)) &&
           (piVar10 = *(int **)(*(int *)(uVar17 + 0xb4) + local_2c * 4), piVar10 != (int *)0x0)) {
          for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 8))(); puVar9 != (undefined4 *)0x0;
              puVar9 = (undefined4 *)puVar9[1]) {
            if (puVar9 == &DAT_00d6fa50) {
              bVar6 = 1;
              goto LAB_00b23a80;
            }
          }
          bVar6 = 0;
LAB_00b23a80:
          if (((-(uint)bVar6 & (uint)piVar10) != 0) && (local_28 = FUN_0045b650(8), local_28 != 0))
          {
            if (**(int **)(local_28 + 0x24) == 0) {
              local_14 = 0;
            }
            else {
              local_14 = *(int *)(**(int **)(local_28 + 0x24) + 0xc);
            }
            if (local_14 == 0) {
              iVar11 = FUN_004d95b0(0x48);
              if (iVar11 == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = FUN_0045f5f0();
              }
              local_14 = iVar11;
              FUN_006b45f0(iVar11);
              if (iVar11 != 0) goto LAB_00b23af1;
            }
            else {
LAB_00b23af1:
              piVar7 = local_1c;
              piVar10 = (int *)local_1c[0x12];
              if (piVar10 < (int *)local_1c[0x11]) {
                FUN_004dd294();
              }
              piVar16 = (int *)piVar7[0x11];
              if ((int *)piVar7[0x12] < piVar16) {
                FUN_004dd294();
              }
              for (; (piVar16 != piVar10 && (*piVar16 != local_14)); piVar16 = piVar16 + 1) {
              }
              piVar10 = (int *)piVar7[0x12];
              if (piVar10 < (int *)piVar7[0x11]) {
                FUN_004dd294();
              }
              if (piVar16 == piVar10) {
                local_48 = *(undefined4 *)(local_14 + 0x14);
                local_44 = *(undefined4 *)(local_14 + 0x18);
                local_40 = local_48;
                local_3c = local_44;
                local_38 = local_48;
                local_34 = local_44;
                FUN_00865d90(&local_48);
                FUN_0084c690(&local_14);
              }
            }
            FUN_0047b620(3);
            uVar15 = local_2c;
            uVar17 = local_18;
          }
        }
        local_2c = uVar15 + 1;
      } while (local_2c < *(ushort *)(uVar17 + 0xba));
    }
  }
  local_2c = FUN_00455150("Link01");
  piVar10 = local_20;
  local_8 = 1;
  iVar11 = (**(code **)(*local_20 + 0x5c))(&local_2c);
  uVar15 = local_2c;
  local_1c[0xc] = iVar11;
  local_8 = 0xffffffff;
  if (local_2c != 0) {
    uVar2 = *(undefined2 *)(local_2c - 2);
    piVar10 = (int *)(local_2c - 8);
    LOCK();
    iVar11 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    piVar10 = local_20;
    if (iVar11 == 2) {
      DVar12 = GetCurrentThreadId();
      do {
        DVar13 = 0;
        LOCK();
        DVar14 = DVar12;
        if (DAT_00d5a270 != 0) {
          DVar13 = DAT_00d5a270;
          DVar14 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar14;
        UNLOCK();
      } while (DVar13 != 0);
      FUN_00455030(uVar15,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
      piVar10 = local_20;
      uVar17 = local_18;
    }
  }
  local_28 = FUN_00455150("Link02");
  local_8 = 2;
  iVar11 = (**(code **)(*piVar10 + 0x5c))(&local_28);
  DVar13 = local_28;
  local_1c[0xd] = iVar11;
  local_8 = 0xffffffff;
  DVar12 = local_28;
  if (local_28 != 0) {
    uVar2 = *(undefined2 *)(local_28 - 2);
    piVar10 = (int *)(local_28 - 8);
    LOCK();
    iVar11 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    DVar12 = iVar11 - 1;
    if (DVar12 == 1) {
      DVar12 = GetCurrentThreadId();
      do {
        DVar14 = 0;
        LOCK();
        DVar8 = DVar12;
        if (DAT_00d5a270 != 0) {
          DVar14 = DAT_00d5a270;
          DVar8 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar8;
        UNLOCK();
      } while (DVar14 != 0);
      FUN_00455030(DVar13,uVar2);
      DVar12 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
      uVar17 = local_18;
    }
  }
  iVar11 = local_1c[0xc];
  if ((iVar11 == 0) || (DVar12 = local_1c[0xd], DVar12 == 0)) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = *(float *)(DVar12 + 0x88) - *(float *)(iVar11 + 0x88);
    fVar4 = *(float *)(DVar12 + 0x8c) - *(float *)(iVar11 + 0x8c);
    fVar5 = *(float *)(DVar12 + 0x90) - *(float *)(iVar11 + 0x90);
    fVar3 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  }
  local_1c[0xf] = (int)fVar3;
  if (uVar17 != 0) {
    *(ushort *)(uVar17 + 0xac) = *(ushort *)(uVar17 + 0xac) | 1;
    DVar12 = (**(code **)*local_1c)(0);
    *(ushort *)(uVar17 + 0xac) = *(ushort *)(uVar17 + 0xac) & 0xfffe;
  }
  ExceptionList = local_10;
  return DVar12;
}



// --- FUN_00b23d30 @ 00b23d30 (133 bytes) ---

void __fastcall FUN_00b23d30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c3202e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc144c;
  local_8 = 2;
  FUN_00b233a0();
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  piVar1 = (int *)param_1[7];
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
  local_8 = 0xffffffff;
  FUN_00b20090();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b23dc0 @ 00b23dc0 (30 bytes) ---

undefined4 __thiscall FUN_00b23dc0(undefined4 param_1,byte param_2)

{
  FUN_00b23d30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b23df0 @ 00b23df0 (34 bytes) ---

undefined4 * __thiscall FUN_00b23df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b20070(param_2);
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00cc1464;
  return param_1;
}



// --- FUN_00b23e30 @ 00b23e30 (63 bytes) ---

void __thiscall FUN_00b23e30(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x10) == 0) {
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + param_2;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else if ((*(int *)(iVar1 + 0x10) == 1) && (*(float *)(param_1 + 0xc) < param_2)) {
    *(undefined4 *)(iVar1 + 0x10) = 2;
    return;
  }
  return;
}



// --- FUN_00b23e70 @ 00b23e70 (36 bytes) ---

undefined4 * __thiscall FUN_00b23e70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1464;
  FUN_00b20090();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b23ea0 @ 00b23ea0 (119 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00b23ea0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b20070(param_2);
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00cc147c;
  param_1[4] = param_4;
  local_8 = 0;
  (**(code **)(*param_2 + 0x10))(0);
  param_1[4] = (float)param_1[4] + _DAT_00d7136c;
  *(undefined4 *)(param_1[1] + 0x10) = 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b23f30 @ 00b23f30 (244 bytes) ---

void __thiscall FUN_00b23f30(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3205a;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + (float)param_2;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else if (iVar2 == 1) {
    if (*(float *)(param_1 + 0xc) < (float)param_2) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      return;
    }
  }
  else if ((iVar2 == 4) && (*(float *)(param_1 + 0x10) < (float)param_2)) {
    ExceptionList = &local_10;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    (**(code **)(**(int **)(param_1 + 4) + 0x10))(1);
    puVar3 = (undefined4 *)FUN_00b20010(&param_2);
    local_8 = 0;
    FUN_0045e880(*puVar3);
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b24030 @ 00b24030 (36 bytes) ---

undefined4 * __thiscall FUN_00b24030(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc147c;
  FUN_00b20090();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b24060 @ 00b24060 (58 bytes) ---

int FUN_00b24060(ushort *param_1,ushort *param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      if (*param_1 != *param_2) {
        return (-(uint)(*param_1 < *param_2) & 0xfffffffe) + 1;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}



// --- FUN_00b240a0 @ 00b240a0 (51 bytes) ---

void __thiscall
FUN_00b240a0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            )

{
  *(undefined2 *)(param_1 + 0x21a) = param_2;
  *(undefined2 *)(param_1 + 0x21c) = param_3;
  *(undefined2 *)(param_1 + 0x21e) = param_4;
  *(undefined2 *)(param_1 + 0x220) = param_5;
  return;
}



// --- FUN_00b240e0 @ 00b240e0 (13 bytes) ---

void __thiscall FUN_00b240e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// --- FUN_00b24100 @ 00b24100 (38 bytes) ---

void FUN_00b24100(void)

{
  FUN_00b481c0();
  if (DAT_00d7c4e4 != (int *)0x0) {
    (**(code **)(*DAT_00d7c4e4 + 0x14c))(1);
    DAT_00d7c4e4 = (int *)0x0;
  }
  return;
}



// --- FUN_00b24130 @ 00b24130 (15 bytes) ---

void FUN_00b24130(void)

{
  FUN_00b48440();
  return;
}



// --- FUN_00b24140 @ 00b24140 (15 bytes) ---

void FUN_00b24140(void)

{
  FUN_00b49c90();
  return;
}



// --- FUN_00b24150 @ 00b24150 (15 bytes) ---

void FUN_00b24150(void)

{
  FUN_00b49cb0();
  return;
}



// --- FUN_00b24160 @ 00b24160 (15 bytes) ---

void FUN_00b24160(void)

{
  FUN_00b49cd0();
  return;
}



// --- FUN_00b24170 @ 00b24170 (15 bytes) ---

void FUN_00b24170(void)

{
  FUN_00b4bad0();
  return;
}



// --- FUN_00b24180 @ 00b24180 (15 bytes) ---

void FUN_00b24180(void)

{
  FUN_00b4c180();
  return;
}



// --- FUN_00b24190 @ 00b24190 (11 bytes) ---

int FUN_00b24190(void)

{
  return DAT_00d7c4e4 + 0x67c;
}



// --- FUN_00b241a0 @ 00b241a0 (11 bytes) ---

int FUN_00b241a0(void)

{
  return DAT_00d7c4e4 + 0x7fc;
}



// --- FUN_00b241b0 @ 00b241b0 (11 bytes) ---

int FUN_00b241b0(void)

{
  return DAT_00d7c4e4 + 0x5a8;
}



// --- FUN_00b241e0 @ 00b241e0 (11 bytes) ---

int FUN_00b241e0(void)

{
  return DAT_00d7c4e4 + 0x728;
}



// --- FUN_00b241f0 @ 00b241f0 (11 bytes) ---

int FUN_00b241f0(void)

{
  return DAT_00d7c4e4 + 0x9d0;
}



// --- FUN_00b24200 @ 00b24200 (11 bytes) ---

int FUN_00b24200(void)

{
  return DAT_00d7c4e4 + 0x9f0;
}



// --- FUN_00b24210 @ 00b24210 (11 bytes) ---

int FUN_00b24210(void)

{
  return DAT_00d7c4e4 + 0xa10;
}



// --- FUN_00b24220 @ 00b24220 (11 bytes) ---

int FUN_00b24220(void)

{
  return DAT_00d7c4e4 + 0xa30;
}



// --- FUN_00b24230 @ 00b24230 (11 bytes) ---

int FUN_00b24230(void)

{
  return DAT_00d7c4e4 + 0xa54;
}



// --- FUN_00b24240 @ 00b24240 (11 bytes) ---

int FUN_00b24240(void)

{
  return DAT_00d7c4e4 + 0xa88;
}



// --- FUN_00b24250 @ 00b24250 (11 bytes) ---

int FUN_00b24250(void)

{
  return DAT_00d7c4e4 + 0x5f4;
}



// --- FUN_00b24260 @ 00b24260 (11 bytes) ---

int FUN_00b24260(void)

{
  return DAT_00d7c4e4 + 0xaac;
}



// --- FUN_00b24270 @ 00b24270 (11 bytes) ---

int FUN_00b24270(void)

{
  return DAT_00d7c4e4 + 0xad0;
}



// --- FUN_00b24290 @ 00b24290 (11 bytes) ---

int FUN_00b24290(void)

{
  return DAT_00d7c4e4 + 0xb1c;
}



// --- FUN_00b242b0 @ 00b242b0 (11 bytes) ---

int FUN_00b242b0(void)

{
  return DAT_00d7c4e4 + 0xb40;
}



// --- FUN_00b242c0 @ 00b242c0 (11 bytes) ---

int FUN_00b242c0(void)

{
  return DAT_00d7c4e4 + 0x76c;
}



