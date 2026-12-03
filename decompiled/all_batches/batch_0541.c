// === GrandFantasia.exe FULL DECOMPILE batch_0541.c (funcs 21601..21640 / 52225) ===

// --- FUN_009e9980 @ 009e9980 (96 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_009e9980(float param_1)

{
  DWORD DVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  DVar1 = GetTickCount();
  fVar3 = (float10)_DAT_00c60330;
  fVar4 = (float10)(int)(DVar1 - _DAT_00d77ae4) * (float10)_DAT_00c47a2c + fVar3;
  fVar5 = fVar4 - (float10)param_1;
  if (fVar5 < fVar3 != (NAN(fVar5) || NAN(fVar3))) {
    return (float10)param_1;
  }
  param_1 = (float)(DAT_00d77b54 + 1);
  piVar2 = (int *)&param_1;
  if (DAT_00d77b54 + 1 < 0x10) {
    piVar2 = &DAT_00cb3a20;
  }
  return fVar3 / (float10)*piVar2 + fVar4;
}



// --- FUN_009e99e0 @ 009e99e0 (199 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009e99e0(char param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((param_1 == DAT_00d71fb8) && (param_2 == DAT_00d3b38c)) {
    return 0;
  }
  DAT_00d71fb8 = param_1;
  DAT_00d3b38c = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  _DAT_00d6fb0c = GetCurrentThreadId();
  _DAT_00d6fb10 = _DAT_00d6fb10 + 1;
  for (piVar2 = DAT_00d6fae0; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    if ((puVar3 == &DAT_00d6fb84) && (piVar2[0xe] != 0)) {
      (**(code **)(*piVar2 + 0x54))();
      (**(code **)(*piVar2 + 0x50))();
      if (piVar2[0x11] != 0) {
        piVar1 = (int *)(piVar2[0x11] + 0x68);
        *piVar1 = *piVar1 + 1;
        (**(code **)(*DAT_00d6fcd8 + 0xcc))(piVar2);
      }
    }
  }
  _DAT_00d6fb10 = _DAT_00d6fb10 + -1;
  if (_DAT_00d6fb10 == 0) {
    _DAT_00d6fb0c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  return 1;
}



// --- FUN_009e9ab0 @ 009e9ab0 (57 bytes) ---

int FUN_009e9ab0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*DAT_00d77ae8 + 0xc))(*param_1);
  if (((cVar1 == '\0') || (iVar2 = *(int *)DAT_00d77ae8[0x57], iVar2 == 0)) ||
     ((*(byte *)(iVar2 + 0xad) & 1) == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_009e9af0 @ 009e9af0 (198 bytes) ---

int FUN_009e9af0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c5fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00456b50(param_1,0);
  if (iVar5 == 0) {
    local_14 = FUN_00455150(param_1);
    local_8 = 0;
    iVar5 = FUN_0046a960(&local_14,&DAT_00d384b8,0,0);
    iVar4 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar3 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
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
    if (iVar5 != 0) {
      FUN_00456b30(param_1,iVar5);
    }
  }
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_009e9bc0 @ 009e9bc0 (326 bytes) ---

void __fastcall FUN_009e9bc0(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  void **ppvVar4;
  uint uVar5;
  int *piVar6;
  DWORD DVar7;
  DWORD DVar8;
  int *piVar9;
  uint *puVar10;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1c614;
  uVar5 = 0;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0xc) != 0) {
    piVar9 = *(int **)(param_1 + 0x10);
    do {
      if (*piVar9 != 0) {
        local_1c = (*(int **)(param_1 + 0x10))[uVar5];
        goto joined_r0x009e9c06;
      }
      uVar5 = uVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xc));
  }
  local_1c = 0;
joined_r0x009e9c06:
  do {
    ExceptionList = ppvVar4;
    if (local_1c == 0) {
      ExceptionList = local_10;
      return;
    }
    local_18 = 0;
    local_14 = (int *)0x0;
    local_8 = 1;
    FUN_00605030(&local_1c,&local_18,&local_14);
    uVar5 = local_18;
    puVar10 = (uint *)(local_14 + 1);
    if (*puVar10 < 3) {
      piVar9 = (int *)(*(int *)(param_1 + 0x10) + (local_18 % *(uint *)(param_1 + 0xc)) * 4);
      piVar6 = (int *)*piVar9;
      if (piVar6 != (int *)0x0) {
        if (local_18 == piVar6[1]) {
LAB_009e9c72:
          *piVar9 = *piVar6;
          (**(code **)(*(int *)(param_1 + 8) + 8))(piVar6);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        }
        else {
          piVar9 = piVar6;
          for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
            if (local_18 == piVar6[1]) goto LAB_009e9c72;
            piVar9 = piVar6;
          }
        }
      }
    }
    local_8 = local_8 & 0xffffff00;
    LOCK();
    uVar1 = *puVar10;
    *puVar10 = uVar1 - 1;
    UNLOCK();
    if (uVar1 - 1 == 0) {
      (**(code **)(*local_14 + 4))();
    }
    local_8 = 0xffffffff;
    ppvVar4 = (void **)ExceptionList;
    if (uVar5 != 0) {
      local_18 = (uint)*(ushort *)(uVar5 - 2);
      piVar9 = (int *)(uVar5 - 8);
      LOCK();
      iVar2 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      ppvVar4 = (void **)ExceptionList;
      if (iVar2 == 2) {
        DVar7 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar3 = DVar7;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(uVar5,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        ppvVar4 = (void **)ExceptionList;
      }
    }
  } while( true );
}



// --- FUN_009e9d10 @ 009e9d10 (104 bytes) ---

undefined4 * FUN_009e9d10(undefined4 *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char local_10c [260];
  undefined4 local_8;
  
  cVar2 = *param_2;
  iVar4 = 0;
  local_8 = 0;
  if (cVar2 != '\0') {
    iVar1 = -(int)param_2;
    do {
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      param_2[(int)(local_10c + iVar1)] = cVar2;
      cVar2 = param_2[1];
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 1;
    } while (cVar2 != '\0');
  }
  local_10c[iVar4] = '\0';
  uVar3 = FUN_00455150(local_10c);
  *param_1 = uVar3;
  return param_1;
}



// --- FUN_009e9d80 @ 009e9d80 (274 bytes) ---

int * FUN_009e9d80(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c636;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = FUN_004fe3a0(param_1);
  FUN_009e9d10(&local_18,uVar6);
  param_1 = (int *)0x0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar7 = FUN_00455150(uVar5);
  local_8._0_1_ = 2;
  local_14 = iVar7;
  FUN_0061a7b0(&local_14,&param_1);
  local_8._0_1_ = 1;
  if (iVar7 != 0) {
    uVar4 = *(undefined2 *)(iVar7 + -2);
    piVar1 = (int *)(iVar7 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar7,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = param_1;
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar7 = param_1[1] + -1;
    param_1[1] = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar2 = (int *)(local_18 + -8);
    LOCK();
    iVar7 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return piVar1;
}



// --- FUN_009e9ea0 @ 009e9ea0 (265 bytes) ---

void FUN_009e9ea0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c650;
  local_10 = ExceptionList;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fb84) {
        bVar4 = 1;
        goto LAB_009e9ef4;
      }
    }
    bVar4 = 0;
LAB_009e9ef4:
    if ((-(uint)bVar4 & (uint)piVar5) != 0) {
      FUN_009e9d10(&param_2,*(undefined4 *)((-(uint)bVar4 & (uint)piVar5) + 0x38));
      piVar1 = piVar5 + 1;
      local_14 = piVar5;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      FUN_0061a940(&param_2,&local_14);
      local_8 = (uint)local_8._1_3_ << 8;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
      piVar5 = param_2;
      local_8 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        uVar3 = *(undefined2 *)((int)param_2 + -2);
        piVar1 = param_2 + -2;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(piVar5,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e9fb0 @ 009e9fb0 (148 bytes) ---

void FUN_009e9fb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c662;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e9d10(&param_1,*param_1);
  local_8 = 0;
  FUN_00604fd0(&param_1);
  puVar4 = param_1;
  local_8 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_1 + -2);
    piVar1 = param_1 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(puVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009ea050 @ 009ea050 (507 bytes) ---

int FUN_009ea050(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 ***pppuVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c694;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00456b20();
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_004d95b0(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = NiRefObject::vftable;
    puVar4[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar4 = &PTR_FUN_00cb3a10;
  }
  FUN_00456a90(puVar4);
  FUN_009ed1d0(local_38,&DAT_00c56a38,param_1);
  local_8._0_1_ = 1;
  pppuVar6 = (undefined4 ***)local_34[0];
  if (local_20 < 0x10) {
    pppuVar6 = local_34;
  }
  local_14 = FUN_00455150(pppuVar6);
  local_8._0_1_ = 2;
  FUN_009ee260(&local_14,1,1);
  iVar8 = local_14;
  local_8._0_1_ = 1;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  pppuVar6 = (undefined4 ***)local_34[0];
  if (local_20 < 0x10) {
    pppuVar6 = local_34;
  }
  local_14 = FUN_00455150(pppuVar6);
  local_8._0_1_ = 3;
  piVar5 = (int *)FUN_009ee780(&local_14,1);
  iVar8 = local_14;
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 5;
  local_1c = piVar5;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar7 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar7 = local_18;
  iVar8 = FUN_00456a90(local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar5 != (int *)0x0) {
    piVar1 = piVar5 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar8 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar8 = (**(code **)(*piVar5 + 4))();
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  local_8 = 0xffffffff;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    LOCK();
    iVar2 = *piVar5;
    iVar8 = *piVar5;
    *piVar5 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar8 = (**(code **)(*piVar7 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar8;
}



// --- FUN_009ea250 @ 009ea250 (238 bytes) ---

undefined4 * __fastcall FUN_009ea250(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c6c7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004599e0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cb39b0;
  if ((undefined4 *)param_1[0x49] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x49])(1);
    param_1[0x49] = 0;
  }
  puVar2 = (undefined4 *)FUN_004d95b0(0x210);
  local_8._0_1_ = 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004dad80();
    *puVar2 = &PTR_FUN_00cb39a0;
  }
  local_8._0_1_ = 0;
  param_1[0x49] = puVar2;
  iVar3 = FUN_004d95b0(0x18);
  local_8._0_1_ = 2;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_009eb870();
  }
  piVar1 = (int *)param_1[0x70];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x70] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ea340 @ 009ea340 (264 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009ea340(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c6e3;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  FUN_004fe9a0(&local_11,"Stream Init");
  iVar2 = FUN_004d95b0(0x40c);
  local_8 = 0;
  if (iVar2 == 0) {
    DAT_00d77ae8 = 0;
  }
  else {
    DAT_00d77ae8 = FUN_009ea250(iVar2);
  }
  local_8 = 0xffffffff;
  _DAT_00d77ae4 = GetTickCount();
  _DAT_00d77ae0 = 0;
  iVar2 = FUN_00470ac0(1,1,&DAT_00d390f8,1,1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0046fec0(0,0,0,0);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
    }
    piVar4 = (int *)FUN_0046aa30(iVar2,&DAT_00d384b8,1);
    piVar1 = DAT_00d77b58;
    if (DAT_00d77b58 != piVar4) {
      if (DAT_00d77b58 != (int *)0x0) {
        LOCK();
        iVar2 = DAT_00d77b58[1] + -1;
        DAT_00d77b58[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      DAT_00d77b58 = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009ea450 @ 009ea450 (165 bytes) ---

int FUN_009ea450(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c706;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  local_14 = 1;
  local_18 = DAT_00d77b54;
  FUN_00ba9d20(&local_18);
  local_18 = DAT_00d77af8;
  FUN_00ba9d20(&local_18);
  local_18 = DAT_00d77b24;
  FUN_00ba9d20(&local_18);
  if (DAT_00d77ae8 != 0) {
    iVar1 = FUN_00456b20();
    local_18 = *(undefined4 *)(iVar1 + 0x14);
    FUN_00ba9d20(&local_18);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ea500 @ 009ea500 (617 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ea500(void)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  undefined *puVar4;
  char cVar5;
  DWORD DVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c718;
  local_10 = ExceptionList;
  if (DAT_00d77b54 == 0) {
    return;
  }
  ExceptionList = &local_10;
  DVar6 = GetTickCount();
  local_14 = (int *)(DVar6 - _DAT_00d77ae4);
  local_18 = (int *)((float)(int)local_14 * _DAT_00c47a2c);
  piVar7 = (int *)FUN_007549a0();
  piVar7 = (int *)*piVar7;
  fVar2 = (float)piVar7[6];
  if ((float)local_18 < fVar2 != (NAN((float)local_18) || NAN(fVar2))) {
    ExceptionList = local_10;
    return;
  }
  piVar1 = piVar7 + 1;
  bVar3 = (uint)piVar7[1] < 3;
  local_14 = piVar7;
  if (!bVar3) {
    fVar10 = (float10)FUN_009e9980(fVar2);
    piVar7[6] = (int)(float)fVar10;
  }
  iVar8 = FUN_009e9880();
  if (iVar8 == 1) {
    if ((bVar3) && ((iVar8 = FUN_0045b650(1), iVar8 == 0 || (*(uint *)(iVar8 + 4) < 2)))) {
      local_18 = (int *)*DAT_00d77af4;
      local_1c = &DAT_00d77af0;
      while( true ) {
        piVar1 = local_18;
        puVar4 = local_1c;
        piVar7 = DAT_00d77af4;
        if ((local_1c == (undefined *)0x0) || (local_1c != &DAT_00d77af0)) {
          FUN_004dd294();
        }
        if (piVar1 == piVar7) break;
        if (puVar4 == (undefined *)0x0) {
          FUN_004dd294();
        }
        if (piVar1 == *(int **)(puVar4 + 4)) {
          FUN_004dd294();
        }
        if ((int *)piVar1[3] == local_14) {
          puVar9 = (undefined4 *)FUN_009ebe90(local_24,puVar4,piVar1);
          local_1c = (undefined *)*puVar9;
          local_18 = (int *)puVar9[1];
        }
        else {
          FUN_009eb1d0();
        }
      }
      local_18 = (int *)*DAT_00d77b20;
      local_1c = &DAT_00d77b1c;
      while( true ) {
        piVar1 = local_18;
        puVar4 = local_1c;
        piVar7 = DAT_00d77b20;
        if ((local_1c == (undefined *)0x0) || (local_1c != &DAT_00d77b1c)) {
          FUN_004dd294();
        }
        if (piVar1 == piVar7) break;
        if (puVar4 == (undefined *)0x0) {
          FUN_004dd294();
        }
        if (piVar1 == *(int **)(puVar4 + 4)) {
          FUN_004dd294();
        }
        if ((int *)piVar1[3] == local_14) {
          puVar9 = (undefined4 *)FUN_009ebe90(local_2c,puVar4,piVar1);
          local_1c = (undefined *)*puVar9;
          local_18 = (int *)puVar9[1];
        }
        else {
          FUN_009eb1d0();
        }
      }
      goto LAB_009ea731;
    }
  }
  else if (iVar8 == 2) {
    FUN_00456b20();
    if (bVar3) {
      FUN_009e9fb0(piVar7 + 0xe);
      goto LAB_009ea731;
    }
  }
  else if (iVar8 == 3) {
    if ((bVar3) && (cVar5 = FUN_009ee8d0(piVar7 + 2), cVar5 != '\0')) goto LAB_009ea731;
  }
  else if (bVar3) goto LAB_009ea731;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  local_8 = 0;
  local_18 = piVar7;
  FUN_009ec110(&local_18);
  local_8 = 0xffffffff;
  LOCK();
  iVar8 = *piVar1;
  *piVar1 = iVar8 + -1;
  UNLOCK();
  if (iVar8 + -1 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_009ea731:
  FUN_009eb6f0();
  _DAT_00d75950 = DAT_00d77b54;
  ExceptionList = local_10;
  return;
}



// --- FUN_009ea770 @ 009ea770 (112 bytes) ---

void * FUN_009ea770(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  puStack_c = &LAB_00c1c72a;
  local_10 = ExceptionList;
  pvVar4 = ExceptionList;
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 1;
    LOCK();
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    local_8 = 0;
    FUN_009ec110(&param_1);
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = *piVar1;
    pvVar4 = (void *)*piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      pvVar4 = (void *)(**(code **)(*piVar3 + 4))();
    }
  }
  ExceptionList = local_10;
  return pvVar4;
}



// --- FUN_009ea7e0 @ 009ea7e0 (353 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ea7e0(void)

{
  int *piVar1;
  int iVar2;
  undefined *local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Stream Destory");
  if (DAT_00d77ae8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d77ae8)(1);
    DAT_00d77ae8 = (undefined4 *)0x0;
  }
  FUN_009ebe50();
  local_c = DAT_00d77af4;
  local_10 = &DAT_00d77af0;
  FUN_009f1430(0x10,&local_10);
  _DAT_00d77b0c = 7;
  _DAT_00d77b10 = 8;
  FUN_009ebe50();
  local_c = DAT_00d77b20;
  local_10 = &DAT_00d77b1c;
  FUN_009f1430(0x10,&local_10);
  _DAT_00d77b38 = 7;
  _DAT_00d77b3c = 8;
  if (DAT_00d77b54 != 0) {
    do {
      if (DAT_00d77b54 == 0) goto LAB_009ea914;
      piVar1 = *(int **)(*(int *)(DAT_00d77b48 + (DAT_00d77b50 & 0xfffffffc)) +
                        (DAT_00d77b50 & 3) * 4);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      DAT_00d77b50 = DAT_00d77b50 + 1;
      if ((uint)(DAT_00d77b4c * 4) < DAT_00d77b50 || DAT_00d77b4c * 4 - DAT_00d77b50 == 0) {
        DAT_00d77b50 = 0;
      }
      DAT_00d77b54 = DAT_00d77b54 + -1;
    } while (DAT_00d77b54 != 0);
    DAT_00d77b50 = 0;
  }
LAB_009ea914:
  piVar1 = DAT_00d77b58;
  if (DAT_00d77b58 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d77b58[1] + -1;
    DAT_00d77b58[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    DAT_00d77b58 = (int *)0x0;
  }
  return;
}



// --- FUN_009ea950 @ 009ea950 (469 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ea950(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c73c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00456b20();
  FUN_009e9bc0();
  FUN_009ebe50();
  local_14 = DAT_00d77af4;
  local_18 = &DAT_00d77af0;
  FUN_009f1430(0x10,&local_18);
  _DAT_00d77b0c = 7;
  _DAT_00d77b10 = 8;
  FUN_009ebe50();
  local_14 = DAT_00d77b20;
  local_18 = &DAT_00d77b1c;
  FUN_009f1430(0x10,&local_18);
  _DAT_00d77b38 = 7;
  _DAT_00d77b3c = 8;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  if (DAT_00d77b54 != 0) {
    do {
      uVar3 = DAT_00d77b50;
      if (DAT_00d77b50 + DAT_00d77b54 < DAT_00d77b50) {
        FUN_004dd294();
      }
      uVar4 = uVar3 >> 2;
      if (DAT_00d77b50 + DAT_00d77b54 <= uVar3) {
        FUN_004dd294();
      }
      if (DAT_00d77b4c <= uVar4) {
        uVar4 = uVar4 - DAT_00d77b4c;
      }
      piVar1 = (int *)(*(int *)(DAT_00d77b48 + uVar4 * 4) + (uVar3 & 3) * 4);
      if (1 < *(uint *)(*piVar1 + 4)) {
        FUN_009ec110(piVar1);
      }
      if (DAT_00d77b54 == 0) goto LAB_009eaaff;
      piVar1 = *(int **)(*(int *)(DAT_00d77b48 + (DAT_00d77b50 & 0xfffffffc)) +
                        (DAT_00d77b50 & 3) * 4);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      DAT_00d77b50 = DAT_00d77b50 + 1;
      if (DAT_00d77b4c * 4 < DAT_00d77b50 || DAT_00d77b4c * 4 - DAT_00d77b50 == 0) {
        DAT_00d77b50 = 0;
      }
      DAT_00d77b54 = DAT_00d77b54 + -1;
    } while (DAT_00d77b54 != 0);
    DAT_00d77b50 = 0;
  }
LAB_009eaaff:
  FUN_009ec990(local_2c);
  local_8 = 0xffffffff;
  FUN_009eb990();
  ExceptionList = local_10;
  return;
}



// --- FUN_009eab30 @ 009eab30 (701 bytes) ---

int FUN_009eab30(undefined4 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float10 fVar11;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  char *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c76d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = FUN_004fe3a0(param_1);
  iVar6 = FUN_00455150(uVar5);
  local_8 = 0;
  local_14 = iVar6;
  FUN_009efb50(&local_1c,&local_14);
  puVar9 = DAT_00d77af4;
  if ((local_1c == (char *)0x0) || (local_1c != &DAT_00d77af0)) {
    FUN_004dd294();
  }
  puVar3 = local_18;
  if (local_18 == puVar9) {
    iVar7 = FUN_00455150(param_1);
    local_8._0_1_ = 1;
    local_18 = (undefined4 *)iVar7;
    cVar4 = (**(code **)(*DAT_00d77ae8 + 0xc))(iVar7);
    if (cVar4 == '\0') {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)DAT_00d77ae8[0x57];
      if ((iVar8 == 0) || ((*(byte *)(iVar8 + 0xad) & 1) == 0)) {
        iVar8 = 0;
      }
    }
    local_8._0_1_ = 0;
    if (iVar7 != 0) {
      uVar2 = *(undefined2 *)(iVar7 + -2);
      piVar1 = (int *)(iVar7 + -8);
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar6 = local_14;
      if (iVar10 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        iVar6 = local_14;
      }
    }
    if (iVar8 == 0) {
      local_1c = "..\\Stream.cpp";
      local_18 = (undefined4 *)0x18c;
      FUN_004feca0(&local_1c,0,"[LOST] Load NIF %s Failed!!",iVar6);
      local_8 = 0xffffffff;
      if (iVar6 != 0) {
        uVar2 = *(undefined2 *)(iVar6 + -2);
        piVar1 = (int *)(iVar6 + -8);
        LOCK();
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(iVar6,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
    iVar7 = iVar8;
    FUN_009f1dc0(&local_14);
    FUN_0045c950(iVar7);
    puVar9 = (undefined4 *)FUN_004d95b0(0x20);
    local_8._0_1_ = 2;
    local_18 = puVar9;
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar9 = &PTR__scalar_deleting_destructor__00c4d668;
      *(undefined2 *)(puVar9 + 7) = 0;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0045c070(puVar9);
    FUN_009ea770(iVar8);
  }
  else {
    if (local_1c == (char *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(local_1c + 4)) {
      FUN_004dd294();
    }
    iVar7 = puVar3[3];
    fVar11 = (float10)FUN_009e9980(*(undefined4 *)(iVar7 + 0x18));
    *(float *)(iVar7 + 0x18) = (float)fVar11;
  }
  FUN_00413de0(0x25);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_2c = 1;
  iVar7 = FUN_00459ed0(&local_34);
  if (iVar7 != 0) {
    iVar8 = FUN_0045b650(1);
    iVar10 = FUN_0045b650(1);
    if ((iVar8 != 0) && (iVar10 != 0)) {
      FUN_0060d7b0(iVar10);
      FUN_0045c070(iVar8);
    }
  }
  local_8 = local_8 & 0xffffff00;
  if (local_34 != (undefined4 *)0x0) {
    (**(code **)*local_34)(1);
  }
  if (local_30 != (undefined4 *)0x0) {
    (**(code **)*local_30)(1);
  }
  local_8 = 0xffffffff;
  if (iVar6 != 0) {
    uVar2 = *(undefined2 *)(iVar6 + -2);
    piVar1 = (int *)(iVar6 + -8);
    LOCK();
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return iVar7;
}



// --- FUN_009eadf0 @ 009eadf0 (816 bytes) ---

undefined4 FUN_009eadf0(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  int iVar10;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  char *local_20;
  int *local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c7bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = FUN_004fe3a0(param_1);
  local_14 = FUN_00455150(uVar4);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  FUN_009efb50(&local_20,&local_14);
  piVar8 = DAT_00d77b20;
  if ((local_20 == (char *)0x0) || (local_20 != &DAT_00d77b1c)) {
    FUN_004dd294();
  }
  piVar2 = local_1c;
  if (local_1c == piVar8) {
    fVar5 = (float)FUN_00455150(param_1);
    local_8._0_1_ = 1;
    local_18 = fVar5;
    cVar3 = (**(code **)(*DAT_00d77ae8 + 0xc))(fVar5);
    if (cVar3 == '\0') {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)DAT_00d77ae8[0x57];
      if ((iVar6 == 0) || ((*(byte *)(iVar6 + 0xad) & 1) == 0)) {
        iVar6 = 0;
      }
    }
    local_8._0_1_ = 0;
    if (fVar5 != 0.0) {
      uVar1 = *(undefined2 *)((int)fVar5 + -2);
      piVar8 = (int *)((int)fVar5 + -8);
      LOCK();
      iVar10 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar10 == 2) {
        FUN_00401000();
        FUN_00455030(fVar5,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar10 = local_14;
    if (iVar6 == 0) {
      local_20 = "..\\Stream.cpp";
      local_1c = (int *)0x1b5;
      FUN_004feca0(&local_20,0,"[LOST] Load Effect NIF %s Failed!!",local_14);
      local_8 = 0xffffffff;
      if (iVar10 != 0) {
        uVar1 = *(undefined2 *)(iVar10 + -2);
        piVar8 = (int *)(iVar10 + -8);
        LOCK();
        iVar6 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar6 == 2) {
          FUN_00401000();
          FUN_00455030(iVar10,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
    local_18 = (float)FUN_00455150(&DAT_00c8a5ec);
    local_8._0_1_ = 2;
    FUN_004b8140(&local_18);
    local_8._0_1_ = 0;
    FUN_00401710();
    puVar7 = (undefined4 *)FUN_004d95b0(0x10);
    local_8._0_1_ = 3;
    local_1c = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      fVar9 = (float10)FUN_009f4f40(iVar6);
      local_18 = (float)fVar9;
      FUN_00462290();
      puVar7[3] = local_18;
      *puVar7 = &PTR_FUN_00c4d608;
    }
    local_8._0_1_ = 0;
    FUN_0045af40(puVar7);
    iVar10 = iVar6;
    FUN_009f1dc0(&local_14);
    FUN_0045c950(iVar10);
    piVar8 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 4;
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      local_1c = piVar8;
      FUN_0045ab60();
      *piVar8 = (int)&PTR__scalar_deleting_destructor__00c4d668;
      *(undefined2 *)(piVar8 + 7) = 0;
    }
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 5;
    local_1c = piVar8;
    FUN_0045c070(piVar8);
    FUN_009ea770(iVar6);
    local_8._0_1_ = 0;
    if (piVar8 != (int *)0x0) {
      LOCK();
      iVar6 = piVar8[1] + -1;
      piVar8[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
  }
  else {
    if (local_20 == (char *)0x0) {
      FUN_004dd294();
    }
    if (piVar2 == *(int **)(local_20 + 4)) {
      FUN_004dd294();
    }
    iVar6 = piVar2[3];
    fVar9 = (float10)FUN_009e9980(*(undefined4 *)(iVar6 + 0x18));
    *(float *)(iVar6 + 0x18) = (float)fVar9;
  }
  FUN_00413de0(0x25);
  local_8._0_1_ = 6;
  local_30 = 1;
  uVar4 = FUN_00459ed0(&local_38);
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_38 != (undefined4 *)0x0) {
    (**(code **)*local_38)(1);
  }
  if (local_34 != (undefined4 *)0x0) {
    (**(code **)*local_34)(1);
  }
  iVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar1 = *(undefined2 *)(local_14 + -2);
    piVar8 = (int *)(local_14 + -8);
    LOCK();
    iVar10 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar10 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_009eb120 @ 009eb120 (72 bytes) ---

undefined4 __thiscall FUN_009eb120(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  if (iVar1 == 0) {
    FUN_004d98f0(param_1 + 8);
    FUN_004d9b10(param_2,param_3);
    return 1;
  }
  return 0;
}



// --- FUN_009eb170 @ 009eb170 (38 bytes) ---

undefined4 __thiscall FUN_009eb170(undefined4 param_1,byte param_2)

{
  FUN_009e9820();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40c);
  }
  return param_1;
}



// --- FUN_009eb1a0 @ 009eb1a0 (38 bytes) ---

undefined4 __thiscall FUN_009eb1a0(undefined4 param_1,byte param_2)

{
  FUN_004dada0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x210);
  }
  return param_1;
}



// --- FUN_009eb1d0 @ 009eb1d0 (40 bytes) ---

int * __fastcall FUN_009eb1d0(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  param_1[1] = *(int *)param_1[1];
  return param_1;
}



// --- FUN_009eb200 @ 009eb200 (145 bytes) ---

void __fastcall FUN_009eb200(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca58;
  local_10 = ExceptionList;
  piVar3 = (int *)param_1[1];
  local_8 = 0;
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
  iVar4 = *param_1;
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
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
  ExceptionList = local_10;
  return;
}



// --- FUN_009eb2a0 @ 009eb2a0 (103 bytes) ---

int __thiscall FUN_009eb2a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  uVar4 = iVar2 + param_2;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar4) || (uVar4 < *(uint *)(iVar1 + 0xc)))
  {
    FUN_004dd294();
  }
  uVar3 = uVar4 >> 2;
  if ((uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)) <= uVar4) {
    FUN_004dd294();
  }
  if (*(uint *)(iVar1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(iVar1 + 8);
  }
  return *(int *)(*(int *)(iVar1 + 4) + uVar3 * 4) + (uVar4 & 3) * 4;
}



// --- FUN_009eb310 @ 009eb310 (233 bytes) ---

void FUN_009eb310(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    uVar5 = param_4 >> 2;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_3 + 8);
    }
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + uVar5 * 4) + (param_4 & 3) * 4);
    uVar5 = param_10 >> 2;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar5 * 4);
    piVar3 = *(int **)(iVar2 + (param_10 & 3) * 4);
    if (piVar3 != (int *)*piVar1) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      iVar4 = *piVar1;
      *(int *)(iVar2 + (param_10 & 3) * 4) = iVar4;
      if (iVar4 != 0) {
        LOCK();
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        UNLOCK();
      }
    }
    param_10 = param_10 + 1;
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}



// --- FUN_009eb410 @ 009eb410 (259 bytes) ---

void FUN_009eb410(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar5 = param_7 >> 2;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_6 + 8);
    }
    param_10 = param_10 - 1;
    piVar1 = (int *)(*(int *)(*(int *)(param_6 + 4) + uVar5 * 4) + (param_7 & 3) * 4);
    uVar5 = param_10 >> 2;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar5 * 4);
    piVar3 = *(int **)(iVar2 + (param_10 & 3) * 4);
    if (piVar3 != (int *)*piVar1) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      iVar4 = *piVar1;
      *(int *)(iVar2 + (param_10 & 3) * 4) = iVar4;
      if (iVar4 != 0) {
        LOCK();
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        UNLOCK();
      }
    }
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_009eb520 @ 009eb520 (452 bytes) ---

void __thiscall FUN_009eb520(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = param_4 * 2;
  uVar1 = uVar6 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + uVar1 * 8);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (iVar3 != param_2)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if ((undefined4 *)piVar2[1] != param_3) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(iVar3 + param_4 * 0x10);
    if ((iVar4 == 0) || (iVar4 != param_2)) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar3 + param_4 * 0x10 + 4) == param_3) {
      if (param_2 == 0) {
        FUN_004dd294();
      }
      if (param_3 == *(undefined4 **)(param_2 + 4)) {
        FUN_004dd294();
      }
      uVar5 = *param_3;
      if ((*(int *)(param_1 + 0x14) == 0) ||
         ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar6)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_1 + 0x14);
      *(int *)(iVar3 + param_4 * 0x10) = param_2;
      *(undefined4 *)(iVar3 + 4 + param_4 * 0x10) = uVar5;
    }
    return;
  }
  if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar6)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(iVar3 + param_4 * 0x10);
  if ((iVar4 == 0) || (iVar4 != param_2)) {
    FUN_004dd294();
  }
  if (*(undefined4 **)(iVar3 + param_4 * 0x10 + 4) == param_3) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + param_4 * 0x10) = param_1 + 4;
    *(undefined4 *)(iVar3 + 4 + param_4 * 0x10) = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + uVar1 * 8) = param_1 + 4;
    *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = uVar5;
    return;
  }
  if (param_2 == 0) {
    FUN_004dd294();
  }
  iVar3 = param_3[1];
  if (iVar3 == *(int *)(param_2 + 4)) {
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(iVar4 + uVar1 * 8) = param_2;
  *(int *)(iVar4 + 4 + uVar1 * 8) = iVar3;
  return;
}



// --- FUN_009eb6f0 @ 009eb6f0 (94 bytes) ---

void __fastcall FUN_009eb6f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + (*(uint *)(param_1 + 0xc) & 0xfffffffc)) +
                      (*(uint *)(param_1 + 0xc) & 3) * 4);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((uint)(*(int *)(param_1 + 8) * 4) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



// --- FUN_009eb750 @ 009eb750 (83 bytes) ---

int * __fastcall FUN_009eb750(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = *(int **)(param_1 + 0x10);
  if (piVar5 != (int *)0x0) {
    uVar2 = (int)piVar5 + *(int *)(param_1 + 0xc) + -1;
    uVar6 = uVar2 >> 2;
    if (*(uint *)(param_1 + 8) <= uVar6) {
      uVar6 = uVar6 - *(uint *)(param_1 + 8);
    }
    piVar5 = (int *)(*(int *)(*(int *)(param_1 + 4) + uVar6 * 4) + (uVar2 & 3) * 4);
    piVar4 = (int *)*piVar5;
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))();
      }
    }
    piVar4 = (int *)(param_1 + 0x10);
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return piVar5;
}



// --- FUN_009eb7b0 @ 009eb7b0 (180 bytes) ---

undefined4 *
FUN_009eb7b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_009eb410(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_009eb870 @ 009eb870 (148 bytes) ---

undefined4 * __fastcall FUN_009eb870(undefined4 *param_1)

{
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c7d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00cb3a24;
  local_8 = 0;
  param_1[2] = &PTR_FUN_00c8dc70;
  param_1[3] = 0x25;
  param_1[5] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[4] = _Dst;
  _memset(_Dst,0,param_1[3] * 4);
  param_1[2] = &PTR_FUN_00c8dd6c;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009eb910 @ 009eb910 (79 bytes) ---

void __fastcall FUN_009eb910(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c7d8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0061a9c0();
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  ExceptionList = local_10;
  return;
}



// --- FUN_009eb960 @ 009eb960 (35 bytes) ---

undefined4 __thiscall FUN_009eb960(undefined4 param_1,byte param_2)

{
  FUN_009eb910();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_009eb990 @ 009eb990 (149 bytes) ---

void __fastcall FUN_009eb990(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  while (iVar4 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
      uVar3 = uVar1 >> 2;
      if (*(uint *)(param_1 + 8) <= uVar3) {
        uVar3 = uVar3 - *(uint *)(param_1 + 8);
      }
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + (uVar1 & 3) * 4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = piVar2[1] + -1;
        piVar2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar2 = (int *)(param_1 + 0x10);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar4 = *(int *)(param_1 + 8);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar4 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_009eba30 @ 009eba30 (50 bytes) ---

int __thiscall FUN_009eba30(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0070b660(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 8;
}



// --- FUN_009eba70 @ 009eba70 (109 bytes) ---

undefined4
FUN_009eba70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_009eb7b0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_009ebae0 @ 009ebae0 (176 bytes) ---

undefined4 *
FUN_009ebae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_009eb310(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_009ebb90 @ 009ebb90 (564 bytes) ---

void __thiscall
FUN_009ebb90(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar2 = param_5 - uVar2;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar3 = param_8 - param_5;
  uVar5 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar5 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar8 = 0;
  if (uVar2 < uVar5 - param_8) {
    uVar7 = 0;
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar6 = 0;
    iVar9 = param_7;
    iVar10 = param_8;
    if ((uVar5 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5)) {
      FUN_004dd294(0);
    }
    FUN_009eba70(&param_6,uVar6,param_1,uVar5,uVar7,param_4,param_5,uVar8,iVar9,iVar10);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + (*(uint *)(param_1 + 0xc) & 0xfffffffc))
                          + (*(uint *)(param_1 + 0xc) & 3) * 4);
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar9 = piVar1[1] + -1;
          piVar1[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        if ((uint)(*(int *)(param_1 + 8) * 4) <= *(uint *)(param_1 + 0xc)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  else {
    uVar5 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar6 = 0;
    if ((uVar5 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5)) {
      FUN_004dd294(0);
    }
    FUN_009ebdd0(&param_6,0,param_7,param_8,uVar6,param_1,uVar5,uVar8,param_4,param_5);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar5 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
        uVar4 = uVar5 >> 2;
        if (*(uint *)(param_1 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(param_1 + 8);
        }
        piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar5 & 3) * 4);
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar9 = piVar1[1] + -1;
          piVar1[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar5 < uVar5) {
    FUN_004dd294();
  }
  uVar5 = uVar5 + uVar2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
     (uVar5 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar5;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_009ebdd0 @ 009ebdd0 (109 bytes) ---

undefined4
FUN_009ebdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_009ebae0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



