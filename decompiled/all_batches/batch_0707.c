// === GrandFantasia.exe FULL DECOMPILE batch_0707.c (funcs 28241..28280 / 52225) ===

// --- FUN_00b1e360 @ 00b1e360 (1309 bytes) ---

undefined4 FUN_00b1e360(int *param_1,int *param_2,undefined4 param_3,int param_4,char param_5)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined1 local_2c [12];
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31b89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (int *)FUN_00455150("Embed");
  piVar11 = param_2;
  local_8 = 0;
  local_18 = (int *)(**(code **)(*param_2 + 0x5c))(&local_1c);
  if (local_18 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*local_18 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00b1e3d4;
      }
    }
    bVar3 = 0;
LAB_00b1e3d4:
    local_18 = (int *)(-(uint)bVar3 & (uint)local_18);
  }
  piVar7 = local_1c;
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  if (local_1c != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)local_1c + -2);
    piVar5 = local_1c + -2;
    LOCK();
    iVar8 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(piVar7,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_18 == (int *)0x0) {
    if (param_1 == (int *)0x0) goto LAB_00b1e84f;
    FUN_009ecf20(10);
    uVar6 = FUN_009ecfc0(param_3);
    uVar6 = FUN_009eab30(uVar6);
    piVar7 = (int *)FUN_0045c950(uVar6);
    if (*piVar7 != 0) {
      FUN_0045b9f0();
      param_2 = (int *)FUN_00455150("Embed");
      local_8._0_1_ = 3;
      FUN_004b8140(&param_2);
      local_8._0_1_ = 2;
      FUN_00401710();
      if (param_5 != '\0') {
        param_2 = (int *)FUN_00455150(&DAT_00cc1248);
        local_8._0_1_ = 4;
        iVar8 = (**(code **)(*piVar11 + 0x5c))(&param_2);
        local_8._0_1_ = 2;
        FUN_00401710();
        local_20 = FUN_00455150(&DAT_00c91870);
        local_8._0_1_ = 5;
        iVar9 = (**(code **)(*piVar11 + 0x5c))(&local_20);
        local_8._0_1_ = 2;
        FUN_00401710();
        if ((iVar8 != 0) && (iVar9 != 0)) {
          pfVar10 = (float *)FUN_0040b610(local_2c,iVar9 + 0x54);
          local_18[0x18] =
               (int)ABS(SQRT(pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10 + pfVar10[2] * pfVar10[2]
                            ));
        }
      }
      FUN_0045e880(local_18);
      (**(code **)(*piVar11 + 0x88))(local_18,1);
      local_20 = FUN_00455150("Bip01");
      local_8._0_1_ = 6;
      piVar11 = (int *)(**(code **)(*param_1 + 0x5c))(&local_20);
      local_8._0_1_ = 2;
      FUN_00401710();
      if (piVar11 != (int *)0x0) {
        local_11 = 1;
        param_2 = (int *)CONCAT13(1,param_2._0_3_);
        (**(code **)(*piVar11 + 0x60))(&local_11,1,(int)&param_2 + 3);
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (local_18 == (int *)0x0) goto LAB_00b1e84f;
  }
  param_2 = (int *)FUN_00455150(&DAT_00c9eee0);
  local_8._0_1_ = 7;
  iVar9 = (**(code **)(*local_18 + 0x5c))(&param_2);
  iVar8 = (int)param_2;
  local_8._0_1_ = 2;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar11 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar9 != 0) {
    if (param_4 < 0) {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) & 0xfffe;
    }
  }
  param_2 = (int *)FUN_00455150(&DAT_00c9eedc);
  local_8._0_1_ = 8;
  iVar9 = (**(code **)(*local_18 + 0x5c))(&param_2);
  iVar8 = (int)param_2;
  local_8._0_1_ = 2;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar11 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar9 != 0) {
    if (param_4 < 5) {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) & 0xfffe;
    }
  }
  param_2 = (int *)FUN_00455150(&DAT_00c9eed8);
  local_8._0_1_ = 9;
  iVar9 = (**(code **)(*local_18 + 0x5c))(&param_2);
  iVar8 = (int)param_2;
  local_8._0_1_ = 2;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar11 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar9 != 0) {
    if (param_4 < 7) {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) & 0xfffe;
    }
  }
  param_2 = (int *)FUN_00455150(&DAT_00c9eed4);
  local_8._0_1_ = 10;
  iVar9 = (**(code **)(*local_18 + 0x5c))(&param_2);
  iVar8 = (int)param_2;
  local_8._0_1_ = 2;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar11 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar9 != 0) {
    if (param_4 < 9) {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) & 0xfffe;
    }
  }
  param_2 = (int *)FUN_00455150(&DAT_00c9eed0);
  local_8._0_1_ = 0xb;
  iVar8 = (**(code **)(*local_18 + 0x5c))(&param_2);
  piVar11 = param_2;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar7 = param_2 + -2;
    LOCK();
    iVar9 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(piVar11,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar8 != 0) {
    if (param_4 < 0xd) {
      *(ushort *)(iVar8 + 0xac) = *(ushort *)(iVar8 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar8 + 0xac) = *(ushort *)(iVar8 + 0xac) & 0xfffe;
    }
  }
LAB_00b1e84f:
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar8 = local_18[1] + -1;
    local_18[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b1e890 @ 00b1e890 (31 bytes) ---

void FUN_00b1e890(void)

{
  FUN_00a1d440(*(undefined4 *)(DAT_00d71340 + 0x18),DAT_00d7c484,DAT_00d71340 + 0x2c,0);
  return;
}



// --- FUN_00b1e8b0 @ 00b1e8b0 (319 bytes) ---

undefined4 * __thiscall FUN_00b1e8b0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c31bb9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1258;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[5] = 0;
  local_8 = 2;
  uStack_7 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_2 = FUN_00455150(&DAT_00c8e330);
  _local_8 = CONCAT31(uStack_7,3);
  piVar5 = (int *)(**(code **)(*(int *)param_1[4] + 0x5c))(&param_2);
  piVar3 = (int *)param_1[3];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[3] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = param_2;
  _local_8 = CONCAT31(uStack_7,2);
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar3 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((param_1[3] == 0) && (piVar3 = (int *)param_1[3], piVar3 != (int *)param_1[4])) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    iVar4 = param_1[4];
    param_1[3] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b1e9f0 @ 00b1e9f0 (139 bytes) ---

void __fastcall FUN_00b1e9f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c31be1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1258;
  local_8 = 2;
  if (param_1[5] != 0) {
    FUN_00b1fcc0();
  }
  piVar1 = (int *)param_1[4];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[3];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR___purecall_00cc10f8;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1ea80 @ 00b1ea80 (314 bytes) ---

void __thiscall FUN_00b1ea80(int param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31bf3;
  local_10 = ExceptionList;
  piVar3 = *(int **)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (piVar3 != param_2) {
    ExceptionList = &local_10;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      ExceptionList = &local_10;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  param_2 = (int *)FUN_00455150(&DAT_00c8e330);
  local_8 = 0;
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(&param_2);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = (int)param_2;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar3 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((*(int *)(param_1 + 0xc) == 0) &&
     (piVar3 = *(int **)(param_1 + 0xc), piVar3 != *(int **)(param_1 + 0x10))) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    iVar4 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0xc) = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1ebc0 @ 00b1ebc0 (96 bytes) ---

undefined4 FUN_00b1ebc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_009ecf20();
  uVar1 = FUN_009ecfc0(param_2);
  iVar2 = FUN_009eadf0(uVar1);
  FUN_009ecf70(DAT_00d4499c);
  if (iVar2 != 0) {
    FUN_0045b9f0();
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
    FUN_00b1ff80();
    return 1;
  }
  return 0;
}



// --- FUN_00b1ec20 @ 00b1ec20 (172 bytes) ---

void FUN_00b1ec20(int param_1,float param_2,char param_3)

{
  int iVar1;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c08;
  local_10 = ExceptionList;
  if (param_1 != 0) {
    if (param_3 == '\0') {
      ExceptionList = &local_10;
      fVar2 = (float10)FUN_00b1ff30();
      param_2 = (float)fVar2;
      if ((NAN((float10)0) || NAN(fVar2)) == ((float10)0 == fVar2)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x10) = 3;
    }
    iVar1 = FUN_00401370(0x10);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00b23df0(param_1,param_2);
    }
    local_8 = 0xffffffff;
    if (iVar1 != 0) {
      FUN_00b22fe0(iVar1);
      FUN_0045e950(*(undefined4 *)(param_1 + 0x14),0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1ecd0 @ 00b1ecd0 (159 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00b1ecd0(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c1d;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return (float10)0;
  }
  ExceptionList = &local_10;
  fVar2 = (float10)FUN_00b1ff30();
  iVar1 = FUN_00401370(0x14);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00b23ea0(param_1,(float)fVar2,param_2);
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_00b22fe0(iVar1);
  }
  ExceptionList = local_10;
  return (float10)(float)fVar2 + (float10)_DAT_00c8bde8;
}



// --- FUN_00b1ed70 @ 00b1ed70 (208 bytes) ---

void FUN_00b1ed70(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00d7c484 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7c484)(1);
    DAT_00d7c484 = (undefined4 *)0x0;
  }
  FUN_00b214d0();
  FUN_00b221e0();
  iVar5 = DAT_00d7c48c;
  piVar1 = DAT_00d7c478;
  if (DAT_00d7c48c == 0) {
    if (DAT_00d7c478 != (int *)0x0) {
      LOCK();
      iVar5 = DAT_00d7c478[1] + -1;
      DAT_00d7c478[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = DAT_00d7c47c;
    if (DAT_00d7c47c != (int *)0x0) {
      LOCK();
      iVar5 = DAT_00d7c47c[1] + -1;
      DAT_00d7c47c[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = DAT_00d7c480;
    if (DAT_00d7c480 != (int *)0x0) {
      LOCK();
      iVar5 = DAT_00d7c480[1] + -1;
      DAT_00d7c480[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ee4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 4))();
        return;
      }
    }
    return;
  }
  iVar4 = *(int *)(DAT_00d7c48c + 0x10);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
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
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00b1ee50 @ 00b1ee50 (90 bytes) ---

undefined4 __thiscall FUN_00b1ee50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c32;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1c,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b1e8b0(param_2);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b1eeb0 @ 00b1eeb0 (346 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b1eeb0(int param_1,int *param_2,int *param_3,float param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c4f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x28);
  iVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    iVar5 = FUN_00b23010();
  }
  local_8 = 0xffffffff;
  cVar1 = FUN_00b1ebc0(iVar5,param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  piVar6 = param_3;
  if (param_3 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0xc);
  }
  piVar3 = (int *)FUN_00b20010(&param_2);
  *(ushort *)(*piVar3 + 0xac) = *(ushort *)(*piVar3 + 0xac) | 4;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  puVar4 = (undefined4 *)FUN_00b20010(&param_3);
  local_8 = 1;
  FUN_00b1dc30(piVar6,*puVar4,1);
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))();
  FUN_0045bbf0();
  if (_DAT_00c49f20 <= ABS(param_4 - _DAT_00c4688c)) {
    *(float *)(*(int *)(iVar5 + 0x14) + 0x60) = ABS(param_4);
    ExceptionList = local_10;
    return iVar5;
  }
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_00b1f010 @ 00b1f010 (147 bytes) ---

void __thiscall FUN_00b1f010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00b1eeb0(param_2,param_3,*param_4);
  if (piVar3 != (int *)0x0) {
    piVar3[7] = param_4[2];
    if (param_4[1] == 0) {
      uVar2 = (**(code **)(*piVar3 + 8))();
    }
    else {
      uVar2 = param_4[1] == 1;
    }
    FUN_00b1ec20(piVar3,0,uVar2);
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 == 0) {
      *(int **)(param_1 + 0x14) = piVar3;
    }
    else if ((piVar3[1] == 0) && (piVar3[2] == 0)) {
      if (*(int *)(iVar1 + 8) != 0) {
        *(int **)(*(int *)(iVar1 + 8) + 4) = piVar3;
        piVar3[2] = *(int *)(iVar1 + 8);
      }
      *(int **)(iVar1 + 8) = piVar3;
      piVar3[1] = iVar1;
      return;
    }
  }
  return;
}



// --- FUN_00b1f0b0 @ 00b1f0b0 (97 bytes) ---

void FUN_00b1f0b0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    FUN_0060d7b0(DAT_00d7c480);
    FUN_0060d7b0(DAT_00d7c47c);
  }
  else {
    iVar1 = FUN_0045b650(0);
    if (iVar1 == 0) {
      FUN_0045c070(DAT_00d7c480);
    }
    iVar1 = FUN_0045b650(3);
    if (iVar1 == 0) {
      FUN_0045c070(DAT_00d7c47c);
      return;
    }
  }
  return;
}



// --- FUN_00b1f120 @ 00b1f120 (59 bytes) ---

undefined4 FUN_00b1f120(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_00b1ebc0(param_1,*(undefined4 *)(iVar1 + 4));
    return uVar2;
  }
  return 0;
}



// --- FUN_00b1f160 @ 00b1f160 (476 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b1f160(int param_1,int *param_2,int *param_3,float *param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c6c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x28);
  local_8 = 0;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00b23010();
  }
  local_8 = 0xffffffff;
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if ((iVar3 == 0) || (cVar1 = FUN_00b1ebc0(piVar4,*(undefined4 *)(iVar3 + 4)), cVar1 == '\0')) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc))(1);
    }
    ExceptionList = local_10;
    return;
  }
  piVar7 = param_3;
  if (param_3 == (int *)0x0) {
    piVar7 = *(int **)(param_1 + 0xc);
  }
  piVar5 = (int *)FUN_00b20010(&param_2);
  *(ushort *)(*piVar5 + 0xac) = *(ushort *)(*piVar5 + 0xac) | 4;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar3 = param_2[1] + -1;
    param_2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  puVar6 = (undefined4 *)FUN_00b20010(&param_3);
  local_8 = 1;
  FUN_00b1dc30(piVar7,*puVar6,1);
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar3 = param_3[1] + -1;
    param_3[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  piVar4[7] = (int)param_4[2];
  if (param_4[1] == 0.0) {
    uVar2 = (**(code **)(*piVar4 + 8))();
    param_2 = (int *)CONCAT31(param_2._1_3_,uVar2);
  }
  else {
    param_2 = (int *)CONCAT31(param_2._1_3_,param_4[1] == 1.4013e-45);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    *(int **)(param_1 + 0x14) = piVar4;
  }
  else if ((piVar4[1] == 0) && (piVar4[2] == 0)) {
    if (*(int *)(iVar3 + 8) != 0) {
      *(int **)(*(int *)(iVar3 + 8) + 4) = piVar4;
      piVar4[2] = *(int *)(iVar3 + 8);
    }
    *(int **)(iVar3 + 8) = piVar4;
    piVar4[1] = iVar3;
  }
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))();
  FUN_0045bbf0();
  FUN_00b1ec20(piVar4,0,param_2);
  if (ABS(*param_4 - _DAT_00c4688c) < _DAT_00c49f20) {
    ExceptionList = local_10;
    return;
  }
  *(float *)(piVar4[5] + 0x60) = ABS(*param_4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1f340 @ 00b1f340 (473 bytes) ---

undefined4 __fastcall FUN_00b1f340(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_c;
  
  local_c = 0;
  iVar5 = FUN_00b1ff10();
  puVar7 = DAT_00d7c498;
  if (iVar5 != 0) {
    do {
      if ((puVar7 == (undefined4 *)0x0) || ((uint)((int)DAT_00d7c49c - (int)puVar7 >> 3) <= local_c)
         ) {
        FUN_004dd294();
        puVar7 = DAT_00d7c498;
      }
      iVar5 = puVar7[local_c * 2];
      if ((puVar7 == (undefined4 *)0x0) || ((uint)((int)DAT_00d7c49c - (int)puVar7 >> 3) <= local_c)
         ) {
        FUN_004dd294();
        puVar7 = DAT_00d7c498;
      }
      piVar2 = (int *)puVar7[local_c * 2 + 1];
      if (*piVar2 == 1) {
        piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 0x10) + 0x5c))(piVar2 + 4);
        if (piVar6 == (int *)0x0) goto LAB_00b1f3f6;
        puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))();
        goto joined_r0x00b1f3dc;
      }
      local_c = local_c + 1;
      uVar8 = FUN_00b1ff10();
    } while (local_c < uVar8);
  }
  puVar9 = DAT_00d7c49c;
  if ((DAT_00d7c49c < puVar7) &&
     (FUN_004dd294(), puVar7 = DAT_00d7c498, DAT_00d7c49c < DAT_00d7c498)) {
    FUN_004dd294();
  }
  puVar4 = DAT_00d7c49c;
  if ((puVar7 != puVar9) &&
     (iVar5 = (int)DAT_00d7c49c - (int)puVar9, puVar4 = puVar7 + (iVar5 >> 3) * 2,
     puVar9 != DAT_00d7c49c)) {
    iVar10 = (int)puVar7 - (int)puVar9;
    do {
      *(undefined4 *)(iVar10 + (int)puVar9) = *puVar9;
      *(undefined4 *)(iVar10 + 4 + (int)puVar9) = puVar9[1];
      puVar9 = puVar9 + 2;
    } while (puVar9 != DAT_00d7c49c);
  }
  DAT_00d7c49c = puVar4;
  return 1;
joined_r0x00b1f3dc:
  if (puVar7 == (undefined4 *)0x0) {
    bVar3 = 0;
LAB_00b1f3f0:
    piVar6 = (int *)(-(uint)bVar3 & (uint)piVar6);
LAB_00b1f3f6:
    iVar5 = FUN_00b1eeb0(piVar2[5],piVar6,piVar2[1]);
    if (iVar5 != 0) {
      FUN_00b1ecd0(iVar5,0);
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 == 0) {
        *(int *)(param_1 + 0x14) = iVar5;
      }
      else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) == 0)) {
        if (*(int *)(iVar10 + 8) != 0) {
          *(int *)(*(int *)(iVar10 + 8) + 4) = iVar5;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar10 + 8);
        }
        *(int *)(iVar10 + 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar10;
      }
    }
    iVar5 = piVar2[4];
    if (iVar5 != 0) {
      uVar1 = *(undefined2 *)(iVar5 + -2);
      piVar6 = (int *)(iVar5 + -8);
      LOCK();
      iVar10 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar10 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar2);
  }
  if (puVar7 == &DAT_00d6f9ac) {
    bVar3 = 1;
    goto LAB_00b1f3f0;
  }
  puVar7 = (undefined4 *)puVar7[1];
  goto joined_r0x00b1f3dc;
}



// --- FUN_00b1f530 @ 00b1f530 (531 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00b1f530(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31c91;
  local_10 = ExceptionList;
  iVar5 = 0;
  if (param_5 == 0) {
    param_5 = param_1[3];
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0x28);
  local_8 = 0;
  if (local_14 != 0) {
    iVar5 = FUN_00b23010();
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (uVar2 != 0) {
    uVar2 = FUN_00b1ebc0(iVar5,*(undefined4 *)(uVar2 + 4));
    if ((char)uVar2 != '\0') {
      if (param_3 != 0) {
        iVar1 = *(int *)(iVar5 + 0x14);
        *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_3 + 0x88);
        *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_3 + 0x8c);
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_3 + 0x90);
      }
      *(int *)(iVar5 + 0x24) = param_3;
      *(undefined4 *)(iVar5 + 0x1c) = 0xfffffff8;
      puVar3 = (undefined4 *)FUN_00b20010(&param_2);
      local_8 = 1;
      (**(code **)(*DAT_00d7c484 + 0x88))(*puVar3,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*DAT_00d7c484 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      local_8 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      FUN_00b1e0e0(iVar5,param_5,param_4,&stack0x00000018);
      if ((char)param_6 != '\0') {
        puVar3 = (undefined4 *)FUN_00b20010(&param_6);
        local_24 = _DAT_00c8bde8;
        local_20 = _DAT_00c8bde8;
        local_1c = _DAT_00c60430;
        local_18 = _DAT_00c468a4;
        local_8 = 2;
        (**(code **)(*param_1 + 0x48))(*puVar3,&local_24);
        local_8 = 0xffffffff;
        if (param_6 != (int *)0x0) {
          LOCK();
          iVar1 = param_6[1] + -1;
          param_6[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*param_6 + 4))();
          }
        }
      }
      iVar1 = param_1[5];
      uVar4 = (undefined3)((uint)iVar1 >> 8);
      if (iVar1 == 0) {
        param_1[5] = iVar5;
      }
      else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) == 0)) {
        if (*(int *)(iVar1 + 8) != 0) {
          *(int *)(*(int *)(iVar1 + 8) + 4) = iVar5;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 8);
        }
        *(int *)(iVar1 + 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar1;
        ExceptionList = local_10;
        return CONCAT31(uVar4,1);
      }
      ExceptionList = local_10;
      return CONCAT31(uVar4,1);
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00b1f750 @ 00b1f750 (376 bytes) ---

void __thiscall FUN_00b1f750(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ca6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00401370(0x28);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00b23010();
  }
  local_8 = 0xffffffff;
  iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (iVar5 != 0) {
    cVar2 = FUN_00b1ebc0(piVar4,*(undefined4 *)(iVar5 + 4));
    if (cVar2 != '\0') {
      piVar6 = (int *)FUN_00b20010(&local_14);
      iVar5 = *piVar6;
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar1 = local_14[1] + -1;
        local_14[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_14 + 4))();
        }
      }
      *(undefined4 *)(iVar5 + 0x54) = *param_3;
      *(undefined4 *)(iVar5 + 0x58) = param_3[1];
      *(undefined4 *)(iVar5 + 0x5c) = param_3[2];
      FUN_0045b550(0,1);
      *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) & 0xfffb | 2;
      (**(code **)(*(int *)param_1[4] + 0x88))(iVar5,1);
      FUN_0045bbf0();
      if (param_4 == 0) {
        uVar3 = (**(code **)(*piVar4 + 8))();
      }
      else {
        uVar3 = param_4 == 1;
      }
      FUN_00b1ec20(piVar4,0,uVar3);
      iVar5 = param_1[5];
      if (iVar5 == 0) {
        param_1[5] = (int)piVar4;
      }
      else if ((piVar4[1] == 0) && (piVar4[2] == 0)) {
        if (*(int *)(iVar5 + 8) != 0) {
          *(int **)(*(int *)(iVar5 + 8) + 4) = piVar4;
          piVar4[2] = *(int *)(iVar5 + 8);
        }
        *(int **)(iVar5 + 8) = piVar4;
        piVar4[1] = iVar5;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1f8d0 @ 00b1f8d0 (520 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00b1f8d0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int *param_6,
            undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ccb;
  local_10 = ExceptionList;
  iVar5 = 0;
  if (param_5 == 0) {
    param_5 = param_1[3];
  }
  ExceptionList = &local_10;
  param_9 = FUN_00401370(0x28);
  local_8 = 0;
  if (param_9 != 0) {
    iVar5 = FUN_00b23010();
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (uVar2 != 0) {
    uVar2 = FUN_00b1ebc0(iVar5,*(undefined4 *)(uVar2 + 4));
    if ((char)uVar2 != '\0') {
      if (param_3 != 0) {
        iVar1 = *(int *)(iVar5 + 0x14);
        *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_3 + 0x88);
        *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_3 + 0x8c);
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_3 + 0x90);
      }
      puVar3 = (undefined4 *)FUN_00b20010(&param_2);
      local_8 = 1;
      (**(code **)(*DAT_00d7c484 + 0x88))(*puVar3,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*DAT_00d7c484 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      local_8 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      FUN_00b1df30(iVar5,param_5,param_4,&param_7);
      if ((char)param_6 != '\0') {
        puVar3 = (undefined4 *)FUN_00b20010(&param_6);
        local_20 = _DAT_00c8bde8;
        local_1c = _DAT_00c8bde8;
        local_18 = _DAT_00c60430;
        local_14 = _DAT_00c468a4;
        local_8 = 2;
        (**(code **)(*param_1 + 0x48))(*puVar3,&local_20);
        local_8 = 0xffffffff;
        if (param_6 != (int *)0x0) {
          LOCK();
          iVar1 = param_6[1] + -1;
          param_6[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*param_6 + 4))();
          }
        }
      }
      iVar1 = param_1[5];
      uVar4 = (undefined3)((uint)iVar1 >> 8);
      if (iVar1 == 0) {
        param_1[5] = iVar5;
      }
      else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) == 0)) {
        if (*(int *)(iVar1 + 8) != 0) {
          *(int *)(*(int *)(iVar1 + 8) + 4) = iVar5;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 8);
        }
        *(int *)(iVar1 + 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar1;
        ExceptionList = local_10;
        return CONCAT31(uVar4,1);
      }
      ExceptionList = local_10;
      return CONCAT31(uVar4,1);
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00b1fae0 @ 00b1fae0 (414 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00b1fae0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  int iVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ce8;
  local_10 = ExceptionList;
  iVar5 = 0;
  iVar6 = (int)param_3;
  if (param_3 == (int *)0x0) {
    iVar6 = *(int *)(param_1 + 0xc);
  }
  ExceptionList = &local_10;
  param_3 = (int *)FUN_00401370(0x28);
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    iVar5 = FUN_00b23010();
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_2);
  if (uVar2 != 0) {
    uVar2 = FUN_00b1ebc0(iVar5,*(undefined4 *)(uVar2 + 4));
    if ((char)uVar2 != '\0') {
      iVar1 = *(int *)(iVar5 + 0x14);
      *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar6 + 0x88);
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar6 + 0x8c);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar6 + 0x90);
      puVar3 = (undefined4 *)FUN_00b20010(&param_3);
      local_8 = 1;
      (**(code **)(*DAT_00d7c484 + 0x88))(*puVar3,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*DAT_00d7c484 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar6 = param_3[1] + -1;
        param_3[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      FUN_00b1dff0(iVar5,param_5,param_4);
      iVar6 = *(int *)(param_1 + 0x14);
      uVar4 = (undefined3)((uint)iVar6 >> 8);
      if (iVar6 == 0) {
        *(int *)(param_1 + 0x14) = iVar5;
      }
      else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) == 0)) {
        if (*(int *)(iVar6 + 8) != 0) {
          *(int *)(*(int *)(iVar6 + 8) + 4) = iVar5;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
        }
        *(int *)(iVar6 + 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar6;
        ExceptionList = local_10;
        return CONCAT31(uVar4,1);
      }
      ExceptionList = local_10;
      return CONCAT31(uVar4,1);
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_00b1fc80 @ 00b1fc80 (59 bytes) ---

void __thiscall FUN_00b1fc80(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = param_2;
  }
  else if ((*(int *)(param_2 + 4) == 0) && (*(int *)(param_2 + 8) == 0)) {
    if (*(int *)(iVar1 + 8) != 0) {
      *(int *)(*(int *)(iVar1 + 8) + 4) = param_2;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 8);
    }
    *(int *)(iVar1 + 8) = param_2;
    *(int *)(param_2 + 4) = iVar1;
    return;
  }
  return;
}



// --- FUN_00b1fcc0 @ 00b1fcc0 (44 bytes) ---

void __fastcall FUN_00b1fcc0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    *param_1 = *(int *)(*param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(1);
    }
    piVar1 = (int *)*param_1;
  }
  return;
}



// --- FUN_00b1fcf0 @ 00b1fcf0 (146 bytes) ---

undefined4 __thiscall FUN_00b1fcf0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  do {
    do {
      while( true ) {
        piVar2 = piVar1;
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = (**(code **)*piVar2)(param_2);
        if (iVar3 != 0) break;
        piVar1 = (int *)piVar2[2];
      }
      if (piVar2[1] == 0) {
        if ((int *)*param_1 == piVar2) {
          *param_1 = piVar2[2];
        }
      }
      else {
        *(int *)(piVar2[1] + 8) = piVar2[2];
      }
      if (piVar2[2] != 0) {
        *(int *)(piVar2[2] + 4) = piVar2[1];
      }
      piVar1 = (int *)piVar2[2];
      piVar2[1] = 0;
      piVar2[2] = 0;
    } while (iVar3 != 1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(1);
    }
  } while (*param_1 != 0);
  return 1;
}



// --- FUN_00b1fd90 @ 00b1fd90 (41 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1fd90(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    do {
      (**(code **)*param_1)(_DAT_00d7136c);
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}



// --- FUN_00b1fdc0 @ 00b1fdc0 (88 bytes) ---

void FUN_00b1fdc0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 8);
  return;
}



// --- FUN_00b1fe20 @ 00b1fe20 (183 bytes) ---

void __fastcall FUN_00b1fe20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c31d08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1170;
  local_8 = 0;
  if (*(int *)param_1[3] == 0) {
    FUN_004fe8f0(*(int *)param_1[3],"De CWeaopnEffectExtra Error!","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\effect\\WeaponEffect.h",0x51);
  }
  FUN_00b217f0(param_1[4]);
  piVar1 = (int *)param_1[3];
  if (*piVar1 != 0) {
    iVar2 = param_1[4];
    if (*(int *)(iVar2 + 4) == 0) {
      if (*piVar1 == iVar2) {
        *piVar1 = *(int *)(iVar2 + 8);
      }
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = *(undefined4 *)(iVar2 + 8);
    }
    if (*(int *)(iVar2 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(iVar2 + 4);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  local_8 = 0xffffffff;
  FUN_004622c0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1fee0 @ 00b1fee0 (35 bytes) ---

undefined4 __thiscall FUN_00b1fee0(undefined4 param_1,byte param_2)

{
  FUN_00b1fe20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00b1ff10 @ 00b1ff10 (24 bytes) ---

int FUN_00b1ff10(void)

{
  if (DAT_00d7c498 == 0) {
    return 0;
  }
  return DAT_00d7c49c - DAT_00d7c498 >> 3;
}



// --- FUN_00b1ff30 @ 00b1ff30 (69 bytes) ---

float10 __fastcall FUN_00b1ff30(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)**(uint **)(*(int *)(param_1 + 0x14) + 0x10);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fff4) {
        bVar2 = 1;
        goto LAB_00b1ff60;
      }
    }
    bVar2 = 0;
LAB_00b1ff60:
    if ((-(uint)bVar2 & (uint)piVar1) != 0) {
      return (float10)*(float *)((-(uint)bVar2 & (uint)piVar1) + 0xc);
    }
  }
  return (float10)0;
}



// --- FUN_00b1ff80 @ 00b1ff80 (137 bytes) ---

int * __thiscall FUN_00b1ff80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  piVar2 = *(int **)(param_1 + 0x14);
  local_8 = 0;
  piVar4 = (int *)ExceptionList;
  ppvVar3 = &local_10;
  if (piVar2 != param_2) {
    ExceptionList = &local_10;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      ExceptionList = &local_10;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = param_2;
    ppvVar3 = (void **)ExceptionList;
    if (param_2 != (int *)0x0) {
      piVar4 = param_2 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      ppvVar3 = (void **)ExceptionList;
    }
  }
  ExceptionList = ppvVar3;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
    LOCK();
    iVar1 = *piVar2;
    piVar4 = (int *)*piVar2;
    *piVar2 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar4 = (int *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_00b20010 @ 00b20010 (41 bytes) ---

void __thiscall FUN_00b20010(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00b20040 @ 00b20040 (30 bytes) ---

undefined4 __thiscall FUN_00b20040(undefined4 param_1,byte param_2)

{
  FUN_00b1e9f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b20070 @ 00b20070 (28 bytes) ---

void __thiscall FUN_00b20070(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR___purecall_00cc12b4;
  param_1[1] = param_2;
  param_1[2] = 0;
  return;
}



// --- FUN_00b20090 @ 00b20090 (34 bytes) ---

void __fastcall FUN_00b20090(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00cc12b4;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0xc))(1);
    param_1[2] = 0;
  }
  return;
}



// --- FUN_00b200c0 @ 00b200c0 (26 bytes) ---

void __thiscall FUN_00b200c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x14))(param_1[1],param_2,param_3);
  return;
}



// --- FUN_00b200e0 @ 00b200e0 (278 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b200e0(int param_1,float *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_7c [36];
  undefined1 local_58 [36];
  undefined4 local_34 [9];
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    fVar5 = (float10)*param_2 - (float10)*(float *)(iVar2 + 0x88);
    local_10 = (float)fVar5;
    fVar6 = (float10)param_2[1] - (float10)*(float *)(iVar2 + 0x8c);
    local_c = (float)fVar6;
    local_8 = param_2[2] - *(float *)(iVar2 + 0x90);
    fVar5 = (float10)fpatan(fVar6,fVar5);
    fVar5 = (float10)_DAT_00cc12b0 - (fVar5 + (float10)_DAT_00cc12ac);
    fVar1 = (float)fVar5;
    iVar2 = __isnan((double)fVar5);
    if ((iVar2 != 0) || (iVar2 = FUN_004f6309((double)fVar1), iVar2 == 0)) {
      fVar1 = 0.0;
    }
    FUN_00462520(fVar1);
    if (param_3 == '\0') {
      puVar3 = local_34;
    }
    else {
      fVar5 = (float10)fpatan(SQRT((float10)local_10 * (float10)local_10 +
                                   (float10)local_c * (float10)local_c),(float10)local_8);
      fVar5 = (float10)_DAT_00cc12a8 - (fVar5 + (float10)_DAT_00cc12ac);
      fVar1 = (float)fVar5;
      iVar2 = __isnan((double)fVar5);
      if ((iVar2 != 0) || (iVar2 = FUN_004f6309((double)fVar1), iVar2 == 0)) {
        fVar1 = 0.0;
      }
      FUN_00462480(fVar1);
      puVar3 = (undefined4 *)FUN_004627f0(local_7c,local_58);
    }
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



// --- FUN_00b20200 @ 00b20200 (60 bytes) ---

int FUN_00b20200(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)FUN_00b20010(&local_8);
  iVar1 = *piVar3;
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar2 = local_8[1] + -1;
    local_8[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return iVar1 + 0x88;
}



// --- FUN_00b20240 @ 00b20240 (54 bytes) ---

undefined4 * __thiscall FUN_00b20240(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR___purecall_00cc12b4;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0xc))(1);
    param_1[2] = 0;
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b20280 @ 00b20280 (45 bytes) ---

undefined4 * __thiscall FUN_00b20280(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_00b20070(param_2);
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00cc1140;
  param_1[6] = param_3 + 0x88;
  return param_1;
}



// --- FUN_00b202b0 @ 00b202b0 (39 bytes) ---

undefined4 * __thiscall FUN_00b202b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b20070(param_2);
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00cc1140;
  param_1[6] = param_3;
  return param_1;
}



