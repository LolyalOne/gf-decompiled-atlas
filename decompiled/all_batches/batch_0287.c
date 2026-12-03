// === GrandFantasia.exe FULL DECOMPILE batch_0287.c (funcs 11441..11480 / 52225) ===

// --- FUN_006836e0 @ 006836e0 (155 bytes) ---

void __thiscall FUN_006836e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00683170(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00683630(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00683780 @ 00683780 (63 bytes) ---

undefined4 * __thiscall FUN_00683780(undefined4 *param_1,undefined4 param_2)

{
  FUN_006b6cd0(param_2);
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *param_1 = &PTR_FUN_00c91f28;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  return param_1;
}



// --- FUN_006837c0 @ 006837c0 (11 bytes) ---

void __fastcall FUN_006837c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c91f28;
  FUN_006b6d90();
  return;
}



// --- FUN_006837d0 @ 006837d0 (16 bytes) ---

void FUN_006837d0(void)

{
  FUN_006b7e80();
  FUN_0062fb50();
  return;
}



// --- FUN_006837e0 @ 006837e0 (44 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006837e0(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = _DAT_00c8bde8;
  local_10 = 0x3f800000;
  local_8 = 0x3f800000;
  local_c = _DAT_00c8bde8;
  FUN_00633870(3,&local_14);
  return;
}



// --- FUN_00683810 @ 00683810 (33 bytes) ---

void __fastcall FUN_00683810(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0062ec60();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(param_1 + 0x104));
  }
  return;
}



// --- FUN_00683840 @ 00683840 (44 bytes) ---

void __fastcall FUN_00683840(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(0);
    if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00683868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
      return;
    }
  }
  return;
}



// --- FUN_00683880 @ 00683880 (84 bytes) ---

undefined4 FUN_00683880(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0x3e9;
  case 2:
    return 0x65;
  case 3:
    return 0x97;
  case 4:
    return 0x3fd;
  case 5:
    return 0x3f3;
  case 6:
    return 0xc9;
  default:
    return 1;
  }
}



// --- FUN_006838f0 @ 006838f0 (34 bytes) ---

void __fastcall FUN_006838f0(int param_1)

{
  FUN_006b7e80();
  FUN_0062fb50();
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0068390e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
    return;
  }
  return;
}



// --- FUN_00683930 @ 00683930 (16 bytes) ---

void FUN_00683930(void)

{
  FUN_006b7e80();
  FUN_0062fb50();
  return;
}



// --- FUN_00683990 @ 00683990 (1763 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00683990(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_3c;
  int *local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb10;
  local_10 = ExceptionList;
  piVar5 = *(int **)(*(int *)(param_1 + 0xc) + 8);
  local_1c = param_2 & 0xffff;
  local_11 = (undefined1)(param_2 >> 0x10);
  local_12 = (undefined1)((uint)param_3 >> 8);
  cVar11 = (char)param_3;
  param_3 = (int *)CONCAT13(cVar11,param_3._0_3_);
  local_13 = (undefined1)((uint)uVar4 >> 0x18);
  if (piVar5 != (int *)0x0) {
    if ((short)param_2 == 0) {
      local_1c = 1;
    }
    if (cVar11 == '\0') {
      param_3 = (int *)CONCAT13(1,param_3._0_3_);
    }
    ExceptionList = &local_10;
    local_20 = piVar5;
    uVar4 = FUN_009ecf20(6);
    local_24 = (int *)FUN_00455150("N099D");
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))(&local_24);
    if (piVar5 == (int *)0x0) {
      local_18 = 0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6faa0) {
          bVar3 = 1;
          goto LAB_00683a59;
        }
      }
      bVar3 = 0;
LAB_00683a59:
      local_18 = -(uint)bVar3 & (uint)piVar5;
    }
    piVar5 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 + -2);
      piVar10 = local_24 + -2;
      LOCK();
      iVar7 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(piVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (local_18 != 0) {
      uVar6 = FUN_004fea80("N099D%02d.dds",local_1c & 0xffff);
      uVar6 = FUN_009e9af0(uVar6);
      FUN_009f3620(local_18,uVar6);
      fVar12 = DAT_00d6f930;
      fVar14 = DAT_00d6f92c;
      local_3c = DAT_00d6f934;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(param_2 >> 0x18);
      if (iVar7 != 0) {
        uVar9 = *(uint *)(iVar7 + 4);
        fVar14 = (float)(uVar9 & 0xff) * _DAT_00c728fc;
        fVar12 = (float)(uVar9 >> 8 & 0xff) * _DAT_00c728fc;
        local_3c = _DAT_00c728fc * (float)(uVar9 >> 0x10 & 0xff);
      }
      piVar5 = (int *)FUN_0045b650(3);
      if (piVar5 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fa20) {
            bVar3 = 1;
            goto LAB_00683b73;
          }
        }
        bVar3 = 0;
LAB_00683b73:
        uVar9 = -(uint)bVar3 & (uint)piVar5;
        if (uVar9 != 0) {
          *(int *)(uVar9 + 0x58) = *(int *)(uVar9 + 0x58) + 2;
          *(float *)(uVar9 + 0x20) = fVar14;
          *(float *)(uVar9 + 0x2c) = fVar14;
          *(float *)(uVar9 + 0x24) = fVar12;
          *(float *)(uVar9 + 0x30) = fVar12;
          *(float *)(uVar9 + 0x28) = local_3c;
          *(float *)(uVar9 + 0x34) = local_3c;
        }
      }
    }
    local_24 = (int *)FUN_00455150("N099C");
    local_8 = 1;
    piVar5 = (int *)(**(code **)(*local_20 + 0x5c))(&local_24);
    if (piVar5 == (int *)0x0) {
      local_18 = 0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6faa0) {
          bVar3 = 1;
          goto LAB_00683bf4;
        }
      }
      bVar3 = 0;
LAB_00683bf4:
      local_18 = -(uint)bVar3 & (uint)piVar5;
    }
    uVar9 = local_18;
    piVar5 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 + -2);
      piVar10 = local_24 + -2;
      LOCK();
      iVar7 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(piVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (uVar9 != 0) {
      uVar6 = FUN_004fea80("N099C%02d.dds",local_1c & 0xffff);
      uVar6 = FUN_009e9af0(uVar6);
      FUN_009f3620(local_18,uVar6);
      fVar13 = DAT_00d6f934;
      fVar12 = DAT_00d6f930;
      fVar14 = DAT_00d6f92c;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(local_11);
      if (iVar7 != 0) {
        uVar9 = *(uint *)(iVar7 + 4);
        fVar14 = (float)(uVar9 & 0xff) * _DAT_00c728fc;
        fVar12 = (float)(uVar9 >> 8 & 0xff) * _DAT_00c728fc;
        fVar13 = _DAT_00c728fc * (float)(uVar9 >> 0x10 & 0xff);
      }
      local_24 = (int *)FUN_0045b650(3);
      if (local_24 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*local_24 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fa20) {
            bVar3 = 1;
            goto LAB_00683d10;
          }
        }
        bVar3 = 0;
LAB_00683d10:
        uVar9 = -(uint)bVar3 & (uint)local_24;
        if (uVar9 != 0) {
          *(int *)(uVar9 + 0x58) = *(int *)(uVar9 + 0x58) + 2;
          *(float *)(uVar9 + 0x20) = fVar14;
          *(float *)(uVar9 + 0x2c) = fVar14;
          *(float *)(uVar9 + 0x24) = fVar12;
          *(float *)(uVar9 + 0x30) = fVar12;
          *(float *)(uVar9 + 0x28) = fVar13;
          *(float *)(uVar9 + 0x34) = fVar13;
        }
      }
    }
    local_24 = (int *)FUN_00455150("N099B");
    local_8 = 2;
    piVar5 = (int *)(**(code **)(*local_20 + 0x5c))(&local_24);
    if (piVar5 == (int *)0x0) {
      local_1c = 0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6faa0) {
          bVar3 = 1;
          goto LAB_00683d94;
        }
      }
      bVar3 = 0;
LAB_00683d94:
      local_1c = -(uint)bVar3 & (uint)piVar5;
    }
    uVar9 = local_1c;
    piVar5 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 + -2);
      piVar10 = local_24 + -2;
      LOCK();
      iVar7 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(piVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (uVar9 != 0) {
      uVar6 = FUN_004fea80("N099B%02d.dds",(uint)param_3 >> 0x18);
      uVar6 = FUN_009e9af0(uVar6);
      FUN_009f3620(local_1c,uVar6);
      fVar13 = DAT_00d6f934;
      fVar12 = DAT_00d6f930;
      fVar14 = DAT_00d6f92c;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(local_12);
      if (iVar7 != 0) {
        uVar9 = *(uint *)(iVar7 + 4);
        fVar14 = (float)(uVar9 & 0xff) * _DAT_00c728fc;
        param_3 = (int *)(uVar9 >> 0x10 & 0xff);
        fVar12 = (float)(uVar9 >> 8 & 0xff) * _DAT_00c728fc;
        fVar13 = _DAT_00c728fc * (float)(int)param_3;
      }
      param_3 = (int *)FUN_0045b650(3);
      if (param_3 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fa20) {
            bVar3 = 1;
            goto LAB_00683eb0;
          }
        }
        bVar3 = 0;
LAB_00683eb0:
        uVar9 = -(uint)bVar3 & (uint)param_3;
        if (uVar9 != 0) {
          *(int *)(uVar9 + 0x58) = *(int *)(uVar9 + 0x58) + 2;
          *(float *)(uVar9 + 0x20) = fVar14;
          *(float *)(uVar9 + 0x2c) = fVar14;
          *(float *)(uVar9 + 0x24) = fVar12;
          *(float *)(uVar9 + 0x30) = fVar12;
          *(float *)(uVar9 + 0x28) = fVar13;
          *(float *)(uVar9 + 0x34) = fVar13;
        }
      }
    }
    param_3 = (int *)FUN_00455150("N099A");
    local_8 = 3;
    piVar5 = (int *)(**(code **)(*local_20 + 0x5c))(&param_3);
    if (piVar5 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6faa0) {
          bVar3 = 1;
          goto LAB_00683f34;
        }
      }
      bVar3 = 0;
LAB_00683f34:
      local_24 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    piVar5 = local_24;
    iVar7 = (int)param_3;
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
        FUN_00455030(iVar7,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    fVar13 = DAT_00d6f934;
    fVar12 = DAT_00d6f930;
    fVar14 = DAT_00d6f92c;
    if (piVar5 != (int *)0x0) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(local_13);
      if (iVar7 != 0) {
        uVar9 = *(uint *)(iVar7 + 4);
        fVar14 = (float)(uVar9 & 0xff) * _DAT_00c728fc;
        fVar12 = (float)(uVar9 >> 8 & 0xff) * _DAT_00c728fc;
        fVar13 = _DAT_00c728fc * (float)(uVar9 >> 0x10 & 0xff);
      }
      local_24 = (int *)FUN_0045b650(3);
      if (local_24 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*local_24 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fa20) {
            bVar3 = 1;
            goto LAB_00684030;
          }
        }
        bVar3 = 0;
LAB_00684030:
        uVar9 = -(uint)bVar3 & (uint)local_24;
        if (uVar9 != 0) {
          *(int *)(uVar9 + 0x58) = *(int *)(uVar9 + 0x58) + 2;
          *(float *)(uVar9 + 0x20) = fVar14;
          *(float *)(uVar9 + 0x2c) = fVar14;
          *(float *)(uVar9 + 0x24) = fVar12;
          *(float *)(uVar9 + 0x30) = fVar12;
          *(float *)(uVar9 + 0x28) = fVar13;
          *(float *)(uVar9 + 0x34) = fVar13;
        }
      }
    }
    FUN_009ecf70(uVar4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00684080 @ 00684080 (24 bytes) ---

float10 __fastcall FUN_00684080(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return (float10)0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x2c);
  }
  return (float10)1;
}



// --- FUN_006840a0 @ 006840a0 (346 bytes) ---

void __fastcall FUN_006840a0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  cVar1 = FUN_006b6e20();
  if (cVar1 == '\0') {
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
    local_28 = param_1[1];
    local_2c = 0x12;
    local_24 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
    FUN_00611610(param_1[1]);
    FUN_00632130();
    FUN_006337d0(3);
    FUN_006337d0(2);
    FUN_006b70d0();
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x28))();
    }
    local_14 = FUN_00401370(0x24);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006af520(param_1,200,0);
    }
    local_8 = 0xffffffff;
    param_1[8] = iVar2;
    FUN_00a24ea0(iVar2,0);
    param_1[6] = param_1[6] | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00684200 @ 00684200 (346 bytes) ---

void __fastcall FUN_00684200(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb3a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  cVar1 = FUN_006b6e20();
  if (cVar1 == '\0') {
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
    local_28 = param_1[1];
    local_2c = 0x12;
    local_24 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
    FUN_00611610(param_1[1]);
    FUN_00632130();
    FUN_006337d0(3);
    FUN_006337d0(2);
    FUN_006b70d0();
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x28))();
    }
    local_14 = FUN_00401370(0x24);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006af520(param_1,200,0);
    }
    local_8 = 0xffffffff;
    param_1[8] = iVar2;
    FUN_00a24ea0(iVar2,0);
    param_1[6] = param_1[6] | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00684360 @ 00684360 (322 bytes) ---

void FUN_00684360(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1 != 0) {
    uVar7 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      if (*(short *)(param_1 + 0xba) == 0) goto LAB_0068447c;
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_006843c0;
            }
          }
          bVar3 = 0;
LAB_006843c0:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) {
            for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[1]) {
              if (puVar5 == &DAT_00d70040) {
                bVar3 = 1;
                goto LAB_006843f7;
              }
            }
            bVar3 = 0;
LAB_006843f7:
            if ((-(uint)bVar3 & (uint)piVar2) == 0) {
              for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)puVar5[1]) {
                if (puVar5 == &DAT_00d6fa50) {
                  bVar3 = 1;
                  goto LAB_00684430;
                }
              }
              bVar3 = 0;
LAB_00684430:
              if (((-(uint)bVar3 & (uint)piVar2) != 0) &&
                 (piVar6 = (int *)FUN_0045b650(0), piVar6 != (int *)0x0)) {
                for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
                    puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
                  if (puVar5 == &DAT_00d70050) {
                    bVar4 = 1;
                    goto LAB_00684466;
                  }
                }
                bVar4 = 0;
LAB_00684466:
                if (((-(uint)bVar4 & (uint)piVar6) != 0) &&
                   ((*(byte *)((-(uint)bVar4 & (uint)piVar6) + 0x1c) & 1) != 0)) {
                  puVar1 = (ushort *)((-(uint)bVar3 & (uint)piVar2) + 0xac);
                  *puVar1 = *puVar1 | 1;
                }
              }
            }
            else {
              puVar1 = (ushort *)((-(uint)bVar3 & (uint)piVar2) + 0xac);
              *puVar1 = *puVar1 | 1;
            }
          }
          else {
            FUN_00684360(-(uint)bVar3 & (uint)piVar2);
          }
        }
LAB_0068447c:
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(param_1 + 0xba));
    }
  }
  return;
}



// --- FUN_006844b0 @ 006844b0 (346 bytes) ---

void __fastcall FUN_006844b0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb4f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  cVar1 = FUN_006b6e20();
  if (cVar1 == '\0') {
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
    local_28 = param_1[1];
    local_2c = 0x12;
    local_24 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
    FUN_00611610(param_1[1]);
    FUN_00632130();
    FUN_006337d0(3);
    FUN_006337d0(2);
    FUN_006b70d0();
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x28))();
    }
    local_14 = FUN_00401370(0x24);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006af520(param_1,200,0);
    }
    local_8 = 0xffffffff;
    param_1[8] = iVar2;
    FUN_00a24ea0(iVar2,0);
    param_1[6] = param_1[6] | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00684610 @ 00684610 (333 bytes) ---

void __fastcall FUN_00684610(int *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
  local_28 = param_1[1];
  local_2c = 0x12;
  local_24 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
  FUN_00611610(param_1[1]);
  FUN_00632130();
  FUN_006337d0(3);
  FUN_006337d0(2);
  FUN_006b70d0();
  FUN_0068e5d0();
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x28))();
  }
  local_14 = FUN_00401370(0x24);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006af520(param_1,200,0);
  }
  local_8 = 0xffffffff;
  param_1[8] = iVar1;
  FUN_00a24ea0(iVar1,0);
  param_1[6] = param_1[6] | 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00684760 @ 00684760 (333 bytes) ---

void __fastcall FUN_00684760(int *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb79;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
  local_28 = param_1[1];
  local_2c = 0x12;
  local_24 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
  FUN_00611610(param_1[1]);
  FUN_00632130();
  FUN_006337d0(3);
  FUN_006337d0(2);
  FUN_006b70d0();
  FUN_0068e5d0();
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x28))();
  }
  local_14 = FUN_00401370(0x24);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006af520(param_1,200,0);
  }
  local_8 = 0xffffffff;
  param_1[8] = iVar1;
  FUN_00a24ea0(iVar1,0);
  param_1[6] = param_1[6] | 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006848b0 @ 006848b0 (333 bytes) ---

void __fastcall FUN_006848b0(int *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdb8e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
  local_28 = param_1[1];
  local_2c = 0x12;
  local_24 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
  FUN_00611610(param_1[1]);
  FUN_00632130();
  FUN_006337d0(3);
  FUN_006337d0(2);
  FUN_006b70d0();
  FUN_0068e5d0();
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x28))();
  }
  local_14 = FUN_00401370(0x24);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006af520(param_1,200,0);
  }
  local_8 = 0xffffffff;
  param_1[8] = iVar1;
  FUN_00a24ea0(iVar1,0);
  param_1[6] = param_1[6] | 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00684a00 @ 00684a00 (333 bytes) ---

void __fastcall FUN_00684a00(int *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdba3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
  local_1c = param_1[1];
  local_20 = 0x12;
  local_18 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
  local_28 = param_1[1];
  local_2c = 0x12;
  local_24 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_2c);
  FUN_00611610(param_1[1]);
  FUN_00632130();
  FUN_006337d0(3);
  FUN_006337d0(2);
  FUN_006b70d0();
  FUN_0068e5d0();
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x28))();
  }
  local_14 = FUN_00401370(0x24);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006af520(param_1,200,0);
  }
  local_8 = 0xffffffff;
  param_1[8] = iVar1;
  FUN_00a24ea0(iVar1,0);
  param_1[6] = param_1[6] | 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00684b50 @ 00684b50 (99 bytes) ---

void __thiscall FUN_00684b50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0062f6b0(param_2,param_3,param_3 >> 0x1f);
  if ((*(int *)(param_1 + 0x108) == 0xfb36) && (*(int *)(param_1 + 8) != 0)) {
    iVar1 = *(int *)(param_1 + 8);
    local_c = CONCAT22(*(undefined2 *)(iVar1 + 0x4c),*(undefined2 *)(iVar1 + 8));
    local_8 = CONCAT22(*(undefined2 *)(iVar1 + 0x50),*(undefined2 *)(iVar1 + 0xc));
    FUN_00683990(local_c,local_8);
  }
  return;
}



// --- FUN_00684bc0 @ 00684bc0 (112 bytes) ---

void FUN_00684bc0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    FUN_006337d0(3);
    FUN_006337d0(4);
    FUN_006337d0(5);
    if (param_2 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_1[0x42]);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0x20) < 0x10) {
          iVar2 = iVar2 + 0xc;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        FUN_0062f090(iVar1,iVar2);
                    /* WARNING: Could not recover jumptable at 0x00684c2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x3c))();
        return;
      }
    }
  }
  return;
}



// --- FUN_00684c30 @ 00684c30 (432 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00684c30(int param_1,float param_2,undefined1 param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    pfVar7 = (float *)FUN_0062ed40();
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    if (iVar1 != 0) {
      *(float *)(param_1 + 0xf8) = param_2;
      *(undefined1 *)(param_1 + 0xfc) = param_3;
      local_10 = pfVar7[1] - param_2;
      local_c = *pfVar7 + param_2;
      local_8 = param_2 + pfVar7[1];
      param_2 = *pfVar7 - param_2;
      fVar2 = local_8;
      _param_3 = local_10;
      fVar4 = local_c;
      fVar3 = _DAT_00c468a4;
      local_20 = _DAT_00c5fb14;
      if (param_2 < local_c != (param_2 == local_c)) {
        do {
          fVar5 = _param_3;
          if (_param_3 < fVar2 != (_param_3 == fVar2)) {
            do {
              local_28 = param_2;
              local_24 = _param_3;
              if (*(char *)(param_1 + 0xfc) == '\0') {
                local_1c = 0;
                local_18 = 0;
                local_14 = _DAT_00c8e2ec;
                cVar6 = FUN_009f54a0(iVar1,&local_28,&local_1c,local_20);
                if (cVar6 != '\0') goto LAB_00684d23;
              }
              else {
LAB_00684d23:
                if (DAT_00d75748 == 0) {
                  FUN_005ef200();
                }
                FUN_00600e70(param_2,_param_3);
                if (DAT_00d75748 == 0) {
                  FUN_005ef200();
                }
                FUN_00600e10(param_2,_param_3);
              }
              _param_3 = _param_3 + _DAT_00c468a4;
              fVar3 = _DAT_00c468a4;
              fVar4 = local_c;
              fVar5 = local_10;
              fVar2 = local_8;
              local_20 = _DAT_00c5fb14;
            } while (_param_3 <= local_8);
          }
          _param_3 = fVar5;
          param_2 = param_2 + fVar3;
        } while (param_2 < fVar4 != (param_2 == fVar4));
      }
    }
  }
  return;
}



// --- FUN_00684de0 @ 00684de0 (453 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00684de0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (NAN(*(float *)(param_1 + 0xf8)) == (*(float *)(param_1 + 0xf8) == 0.0))) {
    pfVar7 = (float *)FUN_0062ed40();
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    if (iVar1 != 0) {
      local_18 = pfVar7[1] - *(float *)(param_1 + 0xf8);
      local_14 = *pfVar7 + *(float *)(param_1 + 0xf8);
      local_10 = *(float *)(param_1 + 0xf8) + pfVar7[1];
      local_8 = *pfVar7 - *(float *)(param_1 + 0xf8);
      local_c = local_18;
      fVar4 = local_14;
      fVar3 = _DAT_00c468a4;
      fVar2 = local_10;
      local_28 = _DAT_00c5fb14;
      if (local_8 < local_14 == (local_8 == local_14)) {
        *(undefined4 *)(param_1 + 0xf8) = 0;
        return;
      }
      do {
        fVar5 = local_c;
        if (local_c < fVar2 != (local_c == fVar2)) {
          do {
            local_24 = 0;
            local_20 = 0;
            local_1c = _DAT_00c8e2ec;
            local_30 = local_8;
            local_2c = local_c;
            cVar6 = FUN_009f54a0(iVar1,&local_30,&local_24,local_28);
            if (cVar6 != '\0') {
              if (DAT_00d75748 == 0) {
                FUN_005ef200();
              }
              FUN_00600ea0(local_8,local_c);
              if (DAT_00d75748 == 0) {
                FUN_005ef200();
              }
              FUN_00600e40(local_8,local_c);
            }
            local_c = local_c + _DAT_00c468a4;
            fVar2 = local_10;
            fVar3 = _DAT_00c468a4;
            fVar4 = local_14;
            fVar5 = local_18;
            local_28 = _DAT_00c5fb14;
          } while (local_c <= local_10);
        }
        local_c = fVar5;
        local_8 = local_8 + fVar3;
      } while (local_8 < fVar4 != (local_8 == fVar4));
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
  }
  return;
}



// --- FUN_00684fb0 @ 00684fb0 (150 bytes) ---

void __fastcall FUN_00684fb0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_1[0x44];
  if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar2)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(DAT_00d7bbf8 + uVar2 * 4);
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(iVar3 + 4));
    if (iVar5 != 0) {
      cVar1 = *(char *)(iVar3 + 0x24);
      iVar6 = 0x470c2;
      if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != '\x02')) {
        iVar6 = *(int *)(*(char *)(iVar3 + 0x25) * 0x34 + 0x28 + iVar5);
      }
      if (iVar6 != param_1[0x45]) {
        pcVar4 = *(code **)(*param_1 + 0x5c);
        param_1[0x45] = iVar6;
        (*pcVar4)(1,iVar6,0);
        return;
      }
    }
  }
  FUN_0062fb50();
  return;
}



// --- FUN_00685050 @ 00685050 (119 bytes) ---

undefined4 FUN_00685050(void)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdbbf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045b650(4);
  if (iVar1 == 0) {
    iVar2 = FUN_004d95b0(0xd4);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      local_8 = iVar1;
      iVar1 = FUN_005065d0();
    }
    local_8 = 0xffffffff;
    FUN_0045c070(iVar1);
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x10;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006850d0 @ 006850d0 (1301 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_006850d0(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  ushort *puVar3;
  int iVar4;
  bool bVar5;
  undefined1 *puVar6;
  short sVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ushort uVar14;
  uint uVar15;
  int local_30;
  int local_2c;
  uint local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc01;
  local_10 = ExceptionList;
  puVar8 = *(undefined1 **)(param_1 + 0x108);
  local_20 = puVar8;
  local_18 = param_1;
  if ((int)puVar8 < 60000) {
    puVar12 = (undefined1 *)ExceptionList;
    if (puVar8 != (undefined1 *)0x0) {
      ExceptionList = &local_10;
      local_20 = (undefined1 *)FUN_00455150("Nothing");
      local_8 = 0;
      FUN_00633710(6,&local_20,_DAT_00c468a0);
      local_8 = 0xffffffff;
      puVar8 = (undefined1 *)FUN_00401710();
      ExceptionList = local_10;
      return puVar8;
    }
  }
  else {
    ExceptionList = &local_10;
    local_24 = (undefined1 *)FUN_00604210();
    local_11 = '\0';
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x58))(puVar8);
    if (iVar9 != 0) {
      uVar15 = 0;
      iVar10 = FUN_009d2a70();
      puVar8 = local_20;
      if (iVar10 != 0) {
        do {
          if ((*(int *)(iVar9 + 4) == 0) ||
             ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2) <= uVar15)) {
            FUN_004dd294();
          }
          sVar7 = FUN_00688f10(**(undefined4 **)(*(int *)(iVar9 + 4) + uVar15 * 4));
          if (sVar7 == 4) {
            local_20 = (undefined1 *)FUN_00455150("OnReward");
            local_8 = 1;
            FUN_00633710(6,&local_20,_DAT_00c468a0);
            puVar8 = local_20;
            local_8 = 0xffffffff;
            if (local_20 == (undefined1 *)0x0) {
              ExceptionList = local_10;
              return (undefined1 *)0x0;
            }
            uVar2 = *(undefined2 *)(local_20 + -2);
            piVar1 = (int *)(local_20 + -8);
            LOCK();
            iVar9 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar9 != 2) {
              ExceptionList = local_10;
              return local_20;
            }
            FUN_00401000();
            goto LAB_006855c2;
          }
          if (sVar7 == 3) {
            local_11 = '\x01';
          }
          uVar15 = uVar15 + 1;
          uVar11 = FUN_009d2a70();
          puVar8 = local_20;
        } while (uVar15 < uVar11);
      }
    }
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x54))(puVar8);
    if (iVar9 != 0) {
      local_20 = (undefined1 *)0x3e8;
      local_1c = (undefined1 *)0x0;
      iVar10 = FUN_009d2a70();
      puVar8 = (undefined1 *)0x0;
      if (iVar10 != 0) {
        do {
          if ((*(int *)(iVar9 + 4) == 0) ||
             ((undefined1 *)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2) <= puVar8)) {
            FUN_004dd294();
          }
          puVar3 = *(ushort **)(*(int *)(iVar9 + 4) + (int)puVar8 * 4);
          local_28 = (uint)*puVar3;
          iVar10 = *(int *)(local_24 + 0x20c);
          FUN_00688ea0(&local_30,&local_28);
          iVar4 = *(int *)(iVar10 + 0x10);
          if ((local_30 == 0) || (local_30 != iVar10 + 0xc)) {
            FUN_004dd294();
          }
          iVar10 = local_2c;
          if (local_2c != iVar4) {
            if (local_30 == 0) {
              FUN_004dd294();
            }
            if (iVar10 == *(int *)(local_30 + 4)) {
              FUN_004dd294();
            }
            if (*(short *)(iVar10 + 0xe) == 2) {
              uVar14 = *(short *)(local_24 + 0x1c) - puVar3[0x22];
              bVar5 = (short)uVar14 < (short)local_20;
              if (bVar5) {
                local_20 = (undefined1 *)(uint)uVar14;
              }
            }
          }
          puVar13 = local_1c + 1;
          local_1c = puVar13;
          puVar12 = (undefined1 *)FUN_009d2a70();
          puVar8 = local_1c;
        } while (puVar13 < puVar12);
        sVar7 = (short)local_20;
        if (sVar7 != 1000) {
          if (4 < sVar7) {
            if (sVar7 < 10) {
              local_24 = (undefined1 *)FUN_00455150("Approval5_9");
              local_8 = 3;
              FUN_00633710(6,&local_24,_DAT_00c468a0);
              local_8 = 0xffffffff;
              puVar8 = (undefined1 *)FUN_00401710();
              ExceptionList = local_10;
              return puVar8;
            }
            local_24 = (undefined1 *)FUN_00455150("Approval10_");
            local_8 = 4;
            FUN_00633710(6,&local_24,_DAT_00c468a0);
            puVar8 = local_24;
            local_8 = 0xffffffff;
            if (local_24 == (undefined1 *)0x0) {
              ExceptionList = local_10;
              return (undefined1 *)0x0;
            }
            uVar2 = *(undefined2 *)(local_24 + -2);
            piVar1 = (int *)(local_24 + -8);
            LOCK();
            iVar9 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((undefined1 *)(iVar9 + -1) != &DAT_00000001) {
              ExceptionList = local_10;
              return (undefined1 *)(iVar9 + -1);
            }
            FUN_00401000();
            puVar8 = (undefined1 *)FUN_00455030(puVar8,uVar2);
            LOCK();
            DAT_00d5a270 = (undefined1 *)0x0;
            UNLOCK();
            ExceptionList = local_10;
            return puVar8;
          }
          local_24 = (undefined1 *)FUN_00455150("Approval0_4");
          local_8 = 2;
          FUN_00633710(6,&local_24,_DAT_00c468a0);
          puVar8 = local_24;
          local_8 = 0xffffffff;
          if (local_24 == (undefined1 *)0x0) {
            ExceptionList = local_10;
            return (undefined1 *)0x0;
          }
          uVar2 = *(undefined2 *)(local_24 + -2);
          piVar1 = (int *)(local_24 + -8);
          LOCK();
          iVar9 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((undefined1 *)(iVar9 + -1) != &DAT_00000001) {
            ExceptionList = local_10;
            return (undefined1 *)(iVar9 + -1);
          }
          FUN_00401000();
          puVar8 = (undefined1 *)FUN_00455030(puVar8,uVar2);
          LOCK();
          DAT_00d5a270 = (undefined1 *)0x0;
          UNLOCK();
          ExceptionList = local_10;
          return puVar8;
        }
      }
    }
    if (local_11 != '\0') {
      local_24 = (undefined1 *)FUN_00455150("OnGoing");
      local_8 = 5;
      FUN_00633710(6,&local_24,_DAT_00c468a0);
      puVar8 = local_24;
      local_8 = 0xffffffff;
      if (local_24 != (undefined1 *)0x0) {
        uVar2 = *(undefined2 *)(local_24 + -2);
        piVar1 = (int *)(local_24 + -8);
        LOCK();
        iVar9 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          puVar12 = (undefined1 *)GetCurrentThreadId();
          do {
            puVar13 = (undefined1 *)0x0;
            LOCK();
            puVar6 = puVar12;
            if (DAT_00d5a270 != (undefined1 *)0x0) {
              puVar13 = DAT_00d5a270;
              puVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = puVar6;
            UNLOCK();
          } while (puVar13 != (undefined1 *)0x0);
          FUN_00455030(puVar8,uVar2);
          LOCK();
          DAT_00d5a270 = (undefined1 *)0x0;
          UNLOCK();
        }
      }
      puVar8 = (undefined1 *)(**(code **)(**(int **)(*(int *)(local_18 + 0xc) + 8) + 0x7c))();
      ExceptionList = local_10;
      return puVar8;
    }
    local_1c = (undefined1 *)FUN_00455150("Nothing");
    local_8 = 6;
    FUN_00633710(6,&local_1c,_DAT_00c468a0);
    puVar8 = local_1c;
    local_8 = 0xffffffff;
    puVar12 = local_1c;
    if (local_1c != (undefined1 *)0x0) {
      uVar2 = *(undefined2 *)(local_1c + -2);
      piVar1 = (int *)(local_1c + -8);
      LOCK();
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar12 = (undefined1 *)(iVar9 + -1);
      if (puVar12 == &DAT_00000001) {
        puVar12 = (undefined1 *)GetCurrentThreadId();
        do {
          puVar13 = (undefined1 *)0x0;
          LOCK();
          puVar6 = puVar12;
          if (DAT_00d5a270 != (undefined1 *)0x0) {
            puVar13 = DAT_00d5a270;
            puVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = puVar6;
          UNLOCK();
        } while (puVar13 != (undefined1 *)0x0);
LAB_006855c2:
        FUN_00455030(puVar8,uVar2);
        puVar12 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (undefined1 *)0x0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return puVar12;
}



// --- FUN_006855f0 @ 006855f0 (807 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006855f0(int param_1,uint param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(uint *)(param_1 + 0x108) = (uint)*(ushort *)(param_2 + 0x14);
  if (*(ushort *)(param_2 + 0x14) < 0xea61) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x10))(*(undefined2 *)(param_2 + 0x14));
    *(int *)(param_1 + 0xe4) = iVar6;
    uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x84))(*(int *)(iVar6 + 4) / 1000);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xa0) = uVar5;
    *(undefined1 *)(param_1 + 0xe9) = *(undefined1 *)(iVar3 + 0x60);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar3 + 0x58);
    FUN_006b7e80();
    FUN_006b7ff0();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x114) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x160) = *(undefined4 *)(iVar3 + 0x54);
    fVar4 = _DAT_00c4a120;
    *(float *)(*(int *)(param_1 + 8) + 0x78) = *(float *)(iVar3 + 0x2c) * _DAT_00c4a120;
    *(float *)(*(int *)(param_1 + 8) + 0x7c) = fVar4 * *(float *)(iVar3 + 0x2c);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = *(undefined4 *)(iVar3 + 0x28);
    *(uint *)(*(int *)(param_1 + 8) + 0x1c) = (uint)*(byte *)(*(int *)(param_1 + 0xe4) + 0x40);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
    param_2 = (uint)*(byte *)(iVar3 + 0x50);
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x88);
    *(float *)(*(int *)(param_1 + 8) + 0x128) = (float)param_2 * _DAT_00c48178;
    if (iVar3 != 0) {
      FUN_00675730(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78));
      FUN_006756c0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x80));
    }
    param_2 = FUN_00455150("Nothing");
    local_8 = 0;
    FUN_00633710(6,&param_2,_DAT_00c468a0);
    iVar3 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar1 = *(undefined2 *)(param_2 + -2);
      piVar2 = (int *)(param_2 + -8);
      LOCK();
      iVar6 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x10);
    uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x48))(*(undefined2 *)(param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x100) = uVar5;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x114) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x160) = *(undefined4 *)(iVar3 + 0x54);
    fVar4 = _DAT_00c4a120;
    *(float *)(*(int *)(param_1 + 8) + 0x78) = *(float *)(iVar3 + 0x2c) * _DAT_00c4a120;
    *(float *)(*(int *)(param_1 + 8) + 0x7c) = fVar4 * *(float *)(iVar3 + 0x2c);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = *(undefined4 *)(iVar3 + 0x28);
    piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x88);
    if (piVar2 != (int *)0x0) {
      FUN_006756c0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x80));
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = 1;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x11c) = *(undefined4 *)(iVar3 + 0x4c);
    local_14 = (uint)*(byte *)(iVar3 + 0x50);
    *(float *)(*(int *)(param_1 + 8) + 0x128) = (float)local_14 * _DAT_00c48178;
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_00675150(1);
    (**(code **)(*piVar2 + 0x18))(1);
    local_24 = _DAT_00c8bde8;
    local_20 = 0x3f800000;
    local_18 = 0x3f800000;
    local_1c = _DAT_00c8bde8;
    FUN_00633870(3,&local_24);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30) = _DAT_00c9171c;
    FUN_006850d0();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    *(int *)(*(int *)(param_1 + 0x20) + 0x18) = param_1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00685920 @ 00685920 (545 bytes) ---

uint __thiscall FUN_00685920(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc28;
  local_10 = ExceptionList;
  uVar6 = param_2 & 0xffff;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x48))(uVar6);
  *(int *)(param_1 + 0x100) = iVar2;
  if (iVar2 == 0) {
    DAT_00d715ac = "error.log";
    uVar3 = FUN_004fe9a0((int)&param_2 + 3,"%d Template ID Not Found! ",uVar6);
  }
  else {
    uVar6 = *(uint *)(iVar2 + 4);
    iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x4c,uVar6);
    if (iVar2 == 0) {
      DAT_00d715ac = "error.log";
      uVar6 = FUN_004fe9a0((int)&param_3 + 3,"Template ID=%d\'s PicID %u Not Found! ",
                           param_2 & 0xffff,*(undefined4 *)(*(int *)(param_1 + 0x100) + 4));
      ExceptionList = local_10;
      return uVar6 & 0xffffff00;
    }
    *param_3 = *(undefined4 *)(iVar2 + 0x20);
    param_2 = FUN_00401370(0xb0);
    local_8 = 0;
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *(uint *)(param_1 + 0xc) = uVar3;
    if (uVar3 != 0) {
      FUN_009ecf20(7 - (uint)(uVar6 < 0xdbf92));
      iVar5 = **(int **)(param_1 + 0xc);
      param_2 = CONCAT31(param_2._1_3_,0xdbf91 < uVar6);
      uVar4 = FUN_004fea80(".\\npc\\%s",*(undefined4 *)(iVar2 + 0x1c));
      cVar1 = (**(code **)(iVar5 + 0xc))(uVar4);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar2);
        FUN_006b6f30(iVar2);
        iVar5 = *(int *)(param_1 + 0x100);
        if (*(uint *)(iVar5 + 0x20) < 0x10) {
          iVar5 = iVar5 + 0xc;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xc);
        }
        uVar4 = FUN_0062f090(*(undefined4 *)(param_1 + 0xc),iVar5);
        FUN_00413170(uVar4);
        FUN_006bc300(param_2);
        iVar5 = FUN_0060aa80();
        if (((*(byte *)(iVar5 + 0xd3) & 1) == 0) ||
           ((*(byte *)(*(int *)(param_1 + 0x100) + 0x44) & 1) != 0)) {
          FUN_006337d0(3);
          FUN_006337d0(4);
          FUN_006337d0(5);
        }
        FUN_005f91e0(*(undefined4 *)(iVar2 + 0x20));
        if (*(float *)(iVar2 + 0x24) < 1.0) {
          FUN_006bd340();
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return (uint)(*(int *)(*(int *)(param_1 + 0xc) + 8) != 0);
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_00685b50 @ 00685b50 (616 bytes) ---

void __thiscall FUN_00685b50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc3d;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_18 = *(int *)(iVar3 + 0x2c);
  local_1c = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar2 = (undefined4 *)FUN_0062ed40();
  local_14 = param_1[0x41];
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar2[2];
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 0;
    if (local_20 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      iVar4 = *(int *)param_1[3];
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar1 = (**(code **)(iVar4 + 0xc))(uVar5);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*(int *)param_1[7] + 0x14))();
        (**(code **)(*param_1 + 0x14))(&local_2c,0);
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar5 = FUN_0062ed40(3,0,0);
        FUN_00632b80(uVar5,uVar6,uVar7,uVar9);
        (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_14);
        *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = uVar8;
        FUN_00675090(*(undefined4 *)(param_1[3] + 4));
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
        }
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        *(undefined4 *)(param_1[7] + 0x58) = 0;
        uVar8 = *(undefined4 *)(param_1[2] + 0x78);
        FUN_0062ec60(uVar8);
        FUN_00675730(uVar8);
        (**(code **)(*param_1 + 8))();
        if (local_18 != 0) {
          FUN_00675a50(&local_38,local_18);
          ExceptionList = local_10;
          return;
        }
        FUN_006752c0(local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00685dc0 @ 00685dc0 (616 bytes) ---

void __thiscall FUN_00685dc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc52;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_18 = *(int *)(iVar3 + 0x2c);
  local_1c = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar2 = (undefined4 *)FUN_0062ed40();
  local_14 = param_1[0x41];
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar2[2];
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 0;
    if (local_20 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      iVar4 = *(int *)param_1[3];
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar1 = (**(code **)(iVar4 + 0xc))(uVar5);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*(int *)param_1[7] + 0x14))();
        (**(code **)(*param_1 + 0x14))(&local_2c,0);
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar5 = FUN_0062ed40(3,0,0);
        FUN_00632b80(uVar5,uVar6,uVar7,uVar9);
        (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_14);
        *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = uVar8;
        FUN_00675090(*(undefined4 *)(param_1[3] + 4));
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
        }
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        *(undefined4 *)(param_1[7] + 0x58) = 0;
        uVar8 = *(undefined4 *)(param_1[2] + 0x78);
        FUN_0062ec60(uVar8);
        FUN_00675730(uVar8);
        (**(code **)(*param_1 + 8))();
        if (local_18 != 0) {
          FUN_00675a50(&local_38,local_18);
          ExceptionList = local_10;
          return;
        }
        FUN_006752c0(local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00686030 @ 00686030 (616 bytes) ---

void __thiscall FUN_00686030(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc67;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_18 = *(int *)(iVar3 + 0x2c);
  local_1c = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar2 = (undefined4 *)FUN_0062ed40();
  local_14 = param_1[0x41];
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar2[2];
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 0;
    if (local_20 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      iVar4 = *(int *)param_1[3];
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar1 = (**(code **)(iVar4 + 0xc))(uVar5);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*(int *)param_1[7] + 0x14))();
        (**(code **)(*param_1 + 0x14))(&local_2c,0);
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar5 = FUN_0062ed40(3,0,0);
        FUN_00632b80(uVar5,uVar6,uVar7,uVar9);
        (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_14);
        *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = uVar8;
        FUN_00675090(*(undefined4 *)(param_1[3] + 4));
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
        }
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        *(undefined4 *)(param_1[7] + 0x58) = 0;
        uVar8 = *(undefined4 *)(param_1[2] + 0x78);
        FUN_0062ec60(uVar8);
        FUN_00675730(uVar8);
        (**(code **)(*param_1 + 8))();
        if (local_18 != 0) {
          FUN_00675a50(&local_38,local_18);
          ExceptionList = local_10;
          return;
        }
        FUN_006752c0(local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006862a0 @ 006862a0 (616 bytes) ---

void __thiscall FUN_006862a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc7c;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_18 = *(int *)(iVar3 + 0x2c);
  local_1c = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar2 = (undefined4 *)FUN_0062ed40();
  local_14 = param_1[0x41];
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar2[2];
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 0;
    if (local_20 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      iVar4 = *(int *)param_1[3];
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar1 = (**(code **)(iVar4 + 0xc))(uVar5);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*(int *)param_1[7] + 0x14))();
        (**(code **)(*param_1 + 0x14))(&local_2c,0);
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar5 = FUN_0062ed40(3,0,0);
        FUN_00632b80(uVar5,uVar6,uVar7,uVar9);
        (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_14);
        *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = uVar8;
        FUN_00675090(*(undefined4 *)(param_1[3] + 4));
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
        }
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        *(undefined4 *)(param_1[7] + 0x58) = 0;
        uVar8 = *(undefined4 *)(param_1[2] + 0x78);
        FUN_0062ec60(uVar8);
        FUN_00675730(uVar8);
        (**(code **)(*param_1 + 8))();
        if (local_18 != 0) {
          FUN_00675a50(&local_38,local_18);
          ExceptionList = local_10;
          return;
        }
        FUN_006752c0(local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00686510 @ 00686510 (616 bytes) ---

void __thiscall FUN_00686510(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdc91;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_18 = *(int *)(iVar3 + 0x2c);
  local_1c = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar2 = (undefined4 *)FUN_0062ed40();
  local_14 = param_1[0x41];
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar2[2];
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    param_1[3] = 0;
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 0;
    if (local_20 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      iVar4 = *(int *)param_1[3];
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar1 = (**(code **)(iVar4 + 0xc))(uVar5);
      if (cVar1 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*(int *)param_1[7] + 0x14))();
        (**(code **)(*param_1 + 0x14))(&local_2c,0);
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar5 = FUN_0062ed40(3,0,0);
        FUN_00632b80(uVar5,uVar6,uVar7,uVar9);
        (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_14);
        *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = uVar8;
        FUN_00675090(*(undefined4 *)(param_1[3] + 4));
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
        }
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        *(undefined4 *)(param_1[7] + 0x58) = 0;
        uVar8 = *(undefined4 *)(param_1[2] + 0x78);
        FUN_0062ec60(uVar8);
        FUN_00675730(uVar8);
        (**(code **)(*param_1 + 8))();
        if (local_18 != 0) {
          FUN_00675a50(&local_38,local_18);
          ExceptionList = local_10;
          return;
        }
        FUN_006752c0(local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00686780 @ 00686780 (119 bytes) ---

void __fastcall FUN_00686780(undefined4 *param_1)

{
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfdca3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92048;
  local_8 = 0;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  local_14 = param_1[1];
  FUN_00688f80(&local_14);
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c91f28;
  FUN_006b6d90();
  ExceptionList = local_10;
  return;
}



// --- FUN_00686800 @ 00686800 (384 bytes) ---

void __fastcall FUN_00686800(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdcb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  cVar1 = FUN_006b6e20();
  if (cVar1 == '\0') {
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_20);
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_20);
    local_1c = param_1[1];
    local_20 = 0x12;
    local_18 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_20);
    FUN_00611610(param_1[1]);
    FUN_00632130();
    FUN_006337d0(3);
    FUN_006337d0(2);
    FUN_006b70d0();
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x28))();
    }
    local_14 = FUN_00401370(0x24);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006af520(param_1,200,0);
    }
    local_8 = 0xffffffff;
    param_1[8] = iVar2;
    FUN_00a24ea0(iVar2,0);
    param_1[6] = param_1[6] | 1;
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    local_14 = param_1[1];
    FUN_00688f80(&local_14);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00686980 @ 00686980 (857 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00686980(int *param_1,int param_2)

{
  ushort uVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdce3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_14 = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_14 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0062e2e0();
    }
    param_1[2] = iVar5;
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  uVar1 = *(ushort *)(param_2 + 0x14);
  local_14 = 0x3f800000;
  param_1[0x42] = (uint)uVar1;
  if (uVar1 < 60000) {
    uVar3 = FUN_006b8cb0(param_2);
    ExceptionList = local_10;
    return uVar3;
  }
  if (param_1[3] == 0) {
    cVar4 = FUN_00685920(*(undefined2 *)(param_2 + 0x14),&local_14);
    if (cVar4 == '\0') {
      cVar4 = FUN_00632fa0(1,param_1 + 3,*(undefined2 *)(param_2 + 0x14));
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  iVar5 = FUN_00401370(0xac);
  local_8 = 1;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_006bd3e0();
  }
  param_1[7] = iVar5;
  piVar6 = *(int **)(iVar5 + 0x88);
  local_8 = 0xffffffff;
  if (piVar6 == (int *)0x0) {
    iVar5 = FUN_00401370(0x50);
    local_8 = 2;
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00674b10(*(undefined4 *)(param_1[3] + 4),*(undefined4 *)(param_1[3] + 8));
    }
    piVar6[3] = (int)param_1;
    local_8 = 0xffffffff;
    FUN_0068d780(piVar6);
  }
  piVar6[9] = local_14;
  FUN_00675150(1);
  uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x84))(1);
  *(undefined4 *)(param_1[7] + 0xa0) = uVar7;
  FUN_0068dd00(param_2 + 0x5c);
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))(0);
  }
  param_1[1] = *(int *)(param_2 + 0x10);
  local_24 = *(undefined4 *)(param_2 + 0x18);
  local_20 = *(undefined4 *)(param_2 + 0x20);
  local_1c = _DAT_00c8e2b4;
  (**(code **)(*piVar6 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
  (**(code **)(*param_1 + 0x14))(&local_24,0);
  *(undefined4 *)(param_1[2] + 0x114) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1[2] + 8) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1[2] + 0x4c) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1[2] + 0x50) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1[2] + 0x160) = *(undefined4 *)(param_2 + 0x54);
  fVar2 = _DAT_00c4a120;
  *(float *)(param_1[2] + 0x78) = *(float *)(param_2 + 0x2c) * _DAT_00c4a120;
  *(float *)(param_1[2] + 0x7c) = fVar2 * *(float *)(param_2 + 0x2c);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)(param_2 + 0x28);
  FUN_006756c0(*(undefined4 *)(param_1[2] + 0x80));
  *(undefined4 *)(param_1[2] + 0x1c) = 1;
  *(undefined4 *)(param_1[2] + 0x11c) = *(undefined4 *)(param_2 + 0x4c);
  *(float *)(param_1[2] + 0x128) = (float)*(byte *)(param_2 + 0x50) * _DAT_00c48178;
  param_1[6] = 0;
  param_1[0x41] = *(int *)(param_2 + 0x24);
  local_34 = _DAT_00c8bde8;
  local_30 = 0x3f800000;
  local_28 = 0x3f800000;
  local_2c = _DAT_00c8bde8;
  FUN_00633870(3,&local_34);
  *(undefined4 *)(param_1[3] + 0x30) = _DAT_00c9171c;
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 3;
  uVar7 = FUN_0062ed40(3,0,0);
  FUN_00632b80(uVar7,uVar8,uVar9,uVar10);
  FUN_006850d0();
  if ((param_1[0x42] == 0xfb36) && (iVar5 = param_1[2], iVar5 != 0)) {
    local_18 = CONCAT22(*(undefined2 *)(iVar5 + 0x4c),*(undefined2 *)(iVar5 + 8));
    local_14 = CONCAT22(*(undefined2 *)(iVar5 + 0x50),*(undefined2 *)(iVar5 + 0xc));
    FUN_00683990(local_18,local_14);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00686ce0 @ 00686ce0 (813 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00686ce0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdd19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0062e2e0();
    }
    param_1[2] = iVar3;
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  uVar4 = (uint)*(ushort *)(param_2 + 0x14);
  local_18 = 0x3f800000;
  param_1[0x44] = uVar4;
  if ((64999 < uVar4) && (uVar4 < 0xfdf8)) {
    param_1[0x44] = uVar4 - 65000;
  }
  uVar4 = param_1[0x44];
  if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar4)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(DAT_00d7bbf8 + uVar4 * 4);
  iVar5 = 0;
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(iVar3 + 4));
  }
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
LAB_00686f07:
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1);
      param_1[7] = 0;
    }
    local_1c = FUN_00401370(0xac);
    local_8 = 2;
    if (local_1c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006bd6f0();
    }
    param_1[7] = iVar3;
    piVar7 = *(int **)(iVar3 + 0x88);
    local_8 = 0xffffffff;
    if (piVar7 == (int *)0x0) {
      local_1c = FUN_00401370(0x50);
      local_8 = 3;
      if (local_1c == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
      }
      piVar7[3] = (int)param_1;
      local_8 = 0xffffffff;
      FUN_0068d780(piVar7);
    }
    piVar7[9] = local_18;
    FUN_00675150(2);
    local_28 = *(undefined4 *)(param_2 + 0x18);
    local_24 = *(undefined4 *)(param_2 + 0x20);
    local_20 = _DAT_00c8e2b4;
    (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x14))(&local_28,0);
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar6,uVar8,uVar9,uVar10);
    ExceptionList = local_10;
    return 1;
  }
  local_14 = 0x470c2;
  if ((((iVar3 != 0) && (iVar5 != 0)) && (cVar2 = *(char *)(iVar3 + 0x24), cVar2 != '\0')) &&
     ((cVar2 != '\x01' && (cVar2 != '\x02')))) {
    local_14 = *(int *)(*(char *)(iVar3 + 0x25) * 0x34 + 0x28 + iVar5);
  }
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,local_14);
  if (iVar3 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
  }
  else {
    local_18 = *(int *)(iVar3 + 0x20);
    local_1c = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_1c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      FUN_009ecf20(5);
      local_1c = *(int *)*piVar1;
      uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar2 = (**(code **)(local_1c + 0xc))(uVar6);
      if (cVar2 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_005f91e0(*(undefined4 *)(iVar3 + 0x20));
      }
      FUN_009ecf70(DAT_00d4499c);
      if ((*(int *)(*piVar1 + 8) == 0) &&
         (cVar2 = FUN_00632fa0(1,piVar1,*(undefined2 *)(param_2 + 0x14)), cVar2 == '\0')) {
        ExceptionList = local_10;
        return 0;
      }
      param_1[0x45] = local_14;
      goto LAB_00686f07;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00687010 @ 00687010 (1186 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00687010(int *param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  float10 extraout_ST0;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined1 local_84 [36];
  undefined4 local_60;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdd67;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_24 = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_24 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  local_18 = 1.0;
  local_24 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(*(undefined4 *)(param_2 + 0x4c));
  if (local_24 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar7 = param_1 + 3;
  if (param_1[3] == 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(*(undefined4 *)(iVar4 + 0x4c));
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    param_2 = FUN_0067d2f0(DAT_00d7c554 + 0x40,*(undefined4 *)(iVar5 + 4));
    if (param_2 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],
                   *(undefined4 *)(iVar4 + 0x4c));
      ExceptionList = local_10;
      return 0;
    }
    local_18 = *(float *)(param_2 + 0x20);
    local_20 = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_20 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar7 = iVar5;
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_009ecf20(5);
    local_1c = (undefined4 *)(*(int *)*piVar7 + 0xc);
    uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(param_2 + 0x1c));
    cVar3 = (*(code *)*local_1c)(uVar6);
    if (cVar3 != '\0') {
      FUN_00688c30(param_2);
      local_60 = 0x3f800000;
      local_8 = 2;
      FUN_0062eee0(local_84);
      FUN_005f91e0(local_18);
      local_8 = 0xffffffff;
      FUN_00688cd0();
    }
    FUN_009ecf70(DAT_00d4499c);
    if ((*(int *)(*piVar7 + 8) == 0) &&
       (cVar3 = FUN_00632fa0(1,piVar7,*(undefined2 *)(iVar4 + 0x14)), cVar3 == '\0')) {
      ExceptionList = local_10;
      return 0;
    }
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  param_2 = FUN_00401370(0xac);
  local_8 = 3;
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_006bd3e0();
  }
  param_1[7] = iVar5;
  local_14 = *(int **)(iVar5 + 0x88);
  local_8 = 0xffffffff;
  if (local_14 == (int *)0x0) {
    param_2 = FUN_00401370(0x50);
    local_8 = 4;
    if (param_2 == 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_00674b10(*(undefined4 *)(*piVar7 + 4),*(undefined4 *)(*piVar7 + 8));
    }
    local_14[3] = (int)param_1;
    local_8 = 0xffffffff;
    FUN_0068d780(local_14);
  }
  local_14[9] = (int)local_18;
  FUN_00675150(1);
  FUN_0068dd00(iVar4 + 0x5c);
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))(0);
  }
  param_1[1] = *(int *)(iVar4 + 0x10);
  local_2c = *(undefined4 *)(iVar4 + 0x20);
  local_30 = *(undefined4 *)(iVar4 + 0x18);
  local_28 = _DAT_00c8e2b4;
  (**(code **)(*local_14 + 0x1c))(*(undefined4 *)(iVar4 + 0x24));
  (**(code **)(*param_1 + 0x14))(&local_30,0);
  *(undefined4 *)(param_1[2] + 0x11c) = *(undefined4 *)(iVar4 + 0x4c);
  param_2 = (uint)*(byte *)(iVar4 + 0x50);
  *(float *)(param_1[2] + 0x128) = (float)param_2 * _DAT_00c48178;
  param_1[6] = 0;
  iVar5 = FUN_00683880(*(undefined4 *)(iVar4 + 0x3c));
  param_1[0x43] = iVar5;
  param_2 = *(int *)(iVar4 + 0x30) + -1;
  param_1[0x44] = (int)(float)(extraout_ST0 * (float10)(int)param_2);
  param_1[0x41] = *(int *)(iVar4 + 0x24);
  local_1c = (undefined4 *)FUN_00455150("R401.kfm");
  local_8 = 5;
  cVar3 = FUN_006bcc50(&local_1c,local_14,param_1[0x43]);
  local_8 = 0xffffffff;
  param_2._3_1_ = cVar3 == '\0';
  FUN_00401710();
  if (param_2._3_1_ != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(iVar4 + 0x38) == 0) {
    FUN_00688d90(*(undefined4 *)(*piVar7 + 8),(int)&param_2 + 3);
  }
  FUN_00684360(*(undefined4 *)(*piVar7 + 8));
  pcVar1 = *(code **)(*param_1 + 4);
  param_1[6] = 1;
  uVar6 = (*pcVar1)();
  fVar9 = (float10)FUN_00630920(uVar6);
  fVar12 = (float)(fVar9 * (float10)local_18);
  uVar11 = 0;
  uVar10 = 3;
  uVar6 = FUN_0062ed40(3,0,fVar12);
  FUN_00632b80(uVar6,uVar10,uVar11,fVar12);
  FUN_005f91e0(0x3f800000);
  (**(code **)(*(int *)*piVar7 + 8))(0);
  local_20 = FUN_00455150(&DAT_00c919ac);
  local_8 = 6;
  piVar7 = (int *)(**(code **)(**(int **)(*piVar7 + 8) + 0x5c))(&local_20);
  if (piVar7 != (int *)0x0) {
    for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00687460;
      }
    }
    bVar2 = 0;
LAB_00687460:
    piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
  }
  local_8 = 0xffffffff;
  FUN_00401710();
  if (piVar7 != (int *)0x0) {
    piVar7[0x18] = (int)ABS(*(float *)(local_24 + 0x50));
    FUN_0045b550(param_1[0x44],1);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006874c0 @ 006874c0 (2094 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006874c0(int *param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 ****ppppuVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcStack_cc;
  undefined1 local_b0 [52];
  uint local_7c;
  uint local_74;
  uint local_64;
  uint local_60;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfddc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_14 = (undefined1 *)FUN_00401370();
    local_8 = 0;
    if (local_14 == (undefined1 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0062e2e0();
    }
    param_1[2] = iVar3;
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
    param_1[3] = 0;
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x44))();
    param_1[4] = 0;
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])();
    param_1[7] = 0;
  }
  if ((*(ushort *)(param_2 + 0x14) < 0xfe56) || (0xfe69 < *(ushort *)(param_2 + 0x14))) {
    local_14 = (undefined1 *)FUN_00401370();
    local_8 = 2;
    if (local_14 == (undefined1 *)0x0) goto LAB_006875c5;
    iVar3 = FUN_006bd8b0();
  }
  else {
    local_14 = (undefined1 *)FUN_00401370();
    local_8 = 1;
    if (local_14 == (undefined1 *)0x0) {
LAB_006875c5:
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006bde70();
    }
  }
  param_1[7] = iVar3;
  local_8 = 0xffffffff;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))();
  param_1[0x40] = iVar3;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  local_18 = (**(code **)(*DAT_00d7c4e4 + 0x90))();
  param_1[0x46] = *(int *)(param_2 + 0x4c);
  if (param_1[3] != 0) goto LAB_00687b18;
  uVar5 = *(undefined4 *)(local_18 + 4);
  pcStack_cc = (char *)(DAT_00d7c554 + 0x58);
  local_14 = (undefined1 *)FUN_0067d2f0();
  FUN_004fea80(&DAT_00c89c54,uVar5);
  pcStack_cc = "j\x01j";
  FUN_00409840();
  pcStack_cc = (char *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  iVar3 = FUN_006030b0(local_34);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  pcStack_cc = (char *)0x687689;
  lVar4 = _atol(pcVar6);
  *(short *)(param_1 + 0x43) = (short)lVar4;
  if (0xf < (uint)local_1c) {
                    /* WARNING: Subroutine does not return */
    pcStack_cc = &UNK_006876a1;
    FUN_004013b0();
  }
  sVar1 = (short)param_1[0x43];
  if (sVar1 < 1) {
LAB_006876ca:
    uVar5 = 0;
LAB_006876cc:
    pcStack_cc = "..\\Npc.cpp";
    FUN_004fe8f0(uVar5,"Elf level error","error.log");
  }
  else if (4 < sVar1) {
    if ((sVar1 < 1) || (4 < sVar1)) goto LAB_006876ca;
    uVar5 = 1;
    goto LAB_006876cc;
  }
  pcStack_cc = (char *)0x6876f8;
  FUN_00409840();
  local_8 = CONCAT31(local_8._1_3_,5);
  if (8 < local_64) {
    pcStack_cc = (char *)0x6;
    iVar3 = FUN_006030b0(local_34);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    pcStack_cc = (char *)0x687725;
    lVar4 = _atol(pcVar6);
    *(short *)(param_1 + 0x44) = (short)lVar4 + -0x32;
    FUN_006703d0();
    sVar1 = (short)param_1[0x44];
    if (sVar1 < 1) {
LAB_00687760:
      uVar5 = 0;
    }
    else {
      if (sVar1 < 7) goto LAB_0068777f;
      if ((sVar1 < 1) || (6 < sVar1)) goto LAB_00687760;
      uVar5 = 1;
    }
    pcStack_cc = "..\\Npc.cpp";
    FUN_004fe8f0(uVar5,"Elf face id error","error.log");
  }
LAB_0068777f:
  pcStack_cc = (char *)0x3;
  iVar3 = FUN_006030b0(local_34);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  pcStack_cc = (char *)0x6877a5;
  lVar4 = _atol(pcVar6);
  *(short *)((int)param_1 + 0x112) = (short)lVar4;
  if (0xf < (uint)local_1c) {
                    /* WARNING: Subroutine does not return */
    pcStack_cc = &UNK_006877bd;
    FUN_004013b0();
  }
  sVar1 = *(short *)((int)param_1 + 0x112);
  if (sVar1 < 1) {
LAB_006877e6:
    uVar5 = 0;
LAB_006877e8:
    pcStack_cc = "..\\Npc.cpp";
    FUN_004fe8f0(uVar5,"Elf skin template ID overflow","error.log");
  }
  else if (7 < sVar1) {
    if ((sVar1 < 1) || (7 < sVar1)) goto LAB_006877e6;
    uVar5 = 1;
    goto LAB_006877e8;
  }
  pcStack_cc = (char *)0x1;
  iVar3 = FUN_006030b0(local_34);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  pcStack_cc = (char *)0x68782b;
  lVar4 = _atol(pcVar6);
  *(short *)((int)param_1 + 0x10e) = (short)lVar4;
  if (0xf < (uint)local_1c) {
                    /* WARNING: Subroutine does not return */
    pcStack_cc = &UNK_00687843;
    FUN_004013b0();
  }
  *(short *)((int)param_1 + 0x10e) = *(short *)((int)param_1 + 0x10e) + -1;
  if ((*(short *)((int)param_1 + 0x10e) < 0) || (0xb < *(short *)((int)param_1 + 0x10e))) {
    pcStack_cc = "..\\Npc.cpp";
    FUN_004fe8f0(0,"Elf model ID overflow","error.log");
  }
  pcStack_cc = (char *)0x687891;
  cVar2 = FUN_0046d9f0();
  if (cVar2 == '\0') {
    pcStack_cc = (char *)0x6878a1;
    cVar2 = FUN_0046d9f0();
    if (cVar2 == '\0') {
      pcStack_cc = (char *)0x6878b0;
      FUN_00409840();
      local_8._0_1_ = 6;
      pcStack_cc = (char *)0x6878be;
      pcVar6 = (char *)FUN_0060d750();
      pcStack_cc = (char *)0x6;
      *(short *)(param_1 + 0x45) = *pcVar6 + -0x61;
      iVar3 = FUN_006030b0(local_b0);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar3 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar3 + 4);
      }
      pcStack_cc = (char *)0x6878f3;
      lVar4 = _atol(pcVar6);
      *(short *)((int)param_1 + 0x116) = (short)lVar4;
      FUN_006703d0();
      local_8 = CONCAT31(local_8._1_3_,5);
      FUN_006703d0();
    }
  }
  if (*(uint *)(local_18 + 0x44) < 0x10) {
    pcVar6 = (char *)(local_18 + 0x30);
  }
  else {
    pcVar6 = *(char **)(local_18 + 0x30);
  }
  pcStack_cc = (char *)0x68793b;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (*(uint *)(local_18 + 0x28) < 0x10) {
    iVar7 = local_18 + 0x14;
  }
  else {
    iVar7 = *(int *)(local_18 + 0x14);
  }
  pcStack_cc = pcVar6;
  pcVar6 = (char *)FUN_004fea80("%s%s%s",iVar7,iVar3);
  pcStack_cc = pcVar6;
  do {
    cVar2 = *pcStack_cc;
    pcStack_cc = pcStack_cc + 1;
  } while (cVar2 != '\0');
  pcStack_cc = pcStack_cc + -(int)(pcVar6 + 1);
  FUN_004096a0(pcVar6);
  pcStack_cc = (char *)(int)(short)param_1[0x43];
  piVar8 = (int *)FUN_006658d0();
  param_1[3] = (int)piVar8;
  if (piVar8 != (int *)0x0) {
    pcStack_cc = (char *)0x1;
    cVar2 = (**(code **)(*piVar8 + 0x34))
                      ((int)(short)param_1[0x43],(int)*(short *)((int)param_1 + 0x10e));
    if (cVar2 != '\0') {
      pcStack_cc = (char *)(int)(short)param_1[0x44];
      FUN_00665690();
      pcStack_cc = (char *)(int)*(short *)((int)param_1 + 0x112);
      (**(code **)(*piVar8 + 0x38))();
      if (2 < (short)param_1[0x43]) {
        pcStack_cc = (char *)(int)*(short *)((int)param_1 + 0x116);
        (**(code **)(*piVar8 + 0x4c))((int)(short)param_1[0x45]);
      }
      if (3 < (short)param_1[0x43]) {
        pcStack_cc = (char *)(*(short *)((int)param_1 + 0x112) + 0x167ce);
        (**(code **)(*piVar8 + 0x54))();
      }
    }
  }
  local_14 = (undefined1 *)&pcStack_cc;
  pcStack_cc = (char *)FUN_00455150("alphatex.dds");
  (**(code **)(*piVar8 + 0x40))();
  if (2 < (short)param_1[0x43]) {
    *(undefined1 *)(param_1[7] + 0xac) = 1;
    pcStack_cc = (char *)0x687a60;
    local_14 = (undefined1 *)FUN_00455150();
    local_8._0_1_ = 7;
    pcStack_cc = (char *)0x687a76;
    iVar3 = FUN_0067ce70();
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_00401710();
    if (iVar3 != 0) {
      local_1c = *(float *)(iVar3 + 0x5c) + _DAT_00c46894;
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x58);
      *(float *)(iVar3 + 0x5c) = local_1c;
    }
  }
  *(int *)(param_1[7] + 0xb4) = param_1[3];
  *(short *)(param_1[7] + 0xb0) = (short)param_1[0x44];
  *(undefined4 *)(param_1[7] + 0xb8) = *(undefined4 *)(param_2 + 0x10);
  if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
    pcStack_cc = &UNK_00687aeb;
    FUN_004013b0();
  }
  local_60 = 0xf;
  local_64 = 0;
  local_74 = local_74 & 0xffffff00;
  local_8._0_1_ = 3;
  if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
    pcStack_cc = &UNK_00687b15;
    FUN_004013b0();
  }
LAB_00687b18:
  iVar3 = param_1[3];
  *(float *)(*(int *)(iVar3 + 8) + 0x60) = ABS((float)_DAT_00c920d0);
  iVar3 = *(int *)(iVar3 + 0x28);
  if (iVar3 != 0) {
    *(float *)(*(int *)(iVar3 + 0x1c) + 0x60) = ABS((float)_DAT_00c920c8);
  }
  piVar8 = *(int **)(param_1[7] + 0x88);
  if (piVar8 == (int *)0x0) {
    pcStack_cc = (char *)0x687b52;
    local_14 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 8;
    if (local_14 == (undefined1 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      pcStack_cc = *(char **)(param_1[3] + 4);
      piVar8 = (int *)FUN_006aec80();
    }
    piVar8[3] = (int)param_1;
    local_8._0_1_ = 3;
    pcStack_cc = (char *)0x687b88;
    FUN_0068d780();
  }
  (**(code **)(*(int *)param_1[7] + 0x14))();
  pcStack_cc = (char *)0x687b9e;
  FUN_00675150();
  pcStack_cc = (char *)0x687bad;
  FUN_0068dd00();
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    pcStack_cc = (char *)0x687bc1;
    (**(code **)(*param_1 + 0x2c))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    pcStack_cc = (char *)0x687bdf;
    (**(code **)(*(int *)param_1[3] + 0x50))();
  }
  pcStack_cc = (char *)0x687bef;
  (**(code **)(*piVar8 + 0x1c))();
  pcStack_cc = *(char **)(param_1[2] + 0x78);
  FUN_00675730();
  pcStack_cc = *(char **)(param_1[2] + 0x80);
  FUN_006756c0();
  pcStack_cc = (char *)0x0;
  *(float *)(param_1[2] + 0x128) = (float)*(byte *)(param_2 + 0x50) * _DAT_00c48178;
  local_40 = *(undefined4 *)(param_2 + 0x18);
  local_3c = *(undefined4 *)(param_2 + 0x20);
  local_38 = _DAT_00c8e2b4;
  (**(code **)(*param_1 + 0x14))(&local_40);
  uVar12 = 0;
  uVar11 = 3;
  uVar5 = _DAT_00c8bdf0;
  uVar9 = FUN_0062ed40(3,0,_DAT_00c8bdf0);
  FUN_00632b80(uVar9,uVar11,uVar12,uVar5);
  param_1[6] = 0;
  param_1[0x42] = (uint)*(ushort *)(param_2 + 0x14);
  ppppuVar10 = (undefined4 ****)local_58[0];
  if (local_44 < 0x10) {
    ppppuVar10 = local_58;
  }
  FUN_0062f090(param_1[3],ppppuVar10);
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 1.0;
  FUN_00633870(3,&local_28);
  uVar12 = 0;
  uVar11 = 0;
  uVar9 = 3;
  uVar5 = FUN_0062ed40(3,0,0);
  FUN_00632b80(uVar5,uVar9,uVar11,uVar12);
  FUN_006850d0();
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
  ExceptionList = local_10;
  return 1;
}



