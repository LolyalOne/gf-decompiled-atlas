// === GrandFantasia.exe FULL DECOMPILE batch_0281.c (funcs 11201..11240 / 52225) ===

// --- FUN_00676f40 @ 00676f40 (78 bytes) ---

undefined4 FUN_00676f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar3 = param_3;
  uVar4 = param_4;
  uVar1 = FUN_00a02730(9);
  FUN_009f66c0(uVar1,uVar2,uVar3,uVar4);
  uVar2 = FUN_00a02730(10);
  FUN_009f66c0(uVar2,param_2,param_3,param_4);
  return 1;
}



// --- FUN_00676fc0 @ 00676fc0 (60 bytes) ---

void __thiscall FUN_00676fc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined1 *)(param_1 + 0xae) = 1;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  *(undefined4 *)(param_1 + 0x94) = param_4;
  FUN_006780b0();
  FUN_00a02230(0);
  return;
}



// --- FUN_00677000 @ 00677000 (54 bytes) ---

undefined1 FUN_00677000(undefined4 param_1)

{
  char cVar1;
  
  FUN_006780b0();
  cVar1 = FUN_00a04be0(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00a02230(0);
  return 1;
}



// --- FUN_00677040 @ 00677040 (16 bytes) ---

void __thiscall FUN_00677040(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return;
}



// --- FUN_00677050 @ 00677050 (219 bytes) ---

int FUN_00677050(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd29c;
  local_10 = ExceptionList;
  iVar3 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  if ((DAT_00d3d7ad != '\0') && (ExceptionList = &local_10, *(char *)(param_1 + 8) != '\0')) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_00a018a0(1,param_1);
    FUN_00a018a0(2,param_1);
    FUN_00a018a0(3,param_1);
    iVar3 = FUN_00a1d320(param_1 + 0x144);
  }
  if (DAT_00d3d7ae != '\0') {
    *(undefined4 *)(param_1 + 0x148) = 0;
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_00a018a0(6,param_1);
      FUN_00a018a0(0xb,param_1);
    }
    iVar3 = FUN_00a1d320(param_1 + 0x144);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar3 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar3 = (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar3;
}



// --- FUN_00677130 @ 00677130 (43 bytes) ---

void FUN_00677130(undefined4 param_1)

{
  if (DAT_00d3d7ad != '\0') {
    FUN_006780b0();
  }
  FUN_00a02230(param_1);
  return;
}



// --- FUN_00677160 @ 00677160 (35 bytes) ---

void __thiscall FUN_00677160(int param_1,char param_2)

{
  *(char *)(param_1 + 0xb4) = param_2;
  *(bool *)(param_1 + 0xb5) = param_2 == '\0';
  *(undefined1 *)(param_1 + 0xaf) = 1;
  return;
}



// --- FUN_00677190 @ 00677190 (171 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00677190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = _DAT_00c8bae4;
  uVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  uVar3 = FUN_00a02730(8);
  cVar1 = FUN_009f5ae0(uVar3,uVar4,uVar5,uVar6);
  if (cVar1 != '\0') {
    local_10 = *(undefined4 *)(param_1 + 0x30);
    local_c = *(undefined4 *)(param_1 + 0x34);
    local_8 = *(float *)(param_1 + 0x38);
  }
  uVar4 = FUN_00a02730(0);
  cVar2 = FUN_009f5ae0(uVar4,param_2,param_3,param_4);
  if (cVar2 != '\0') {
    if (*(float *)(param_1 + 0x38) < local_8 != (NAN(*(float *)(param_1 + 0x38)) || NAN(local_8))) {
      *(undefined4 *)(param_1 + 0x30) = local_10;
      *(undefined4 *)(param_1 + 0x34) = local_c;
      *(float *)(param_1 + 0x38) = local_8;
    }
    return true;
  }
  return cVar1 != '\0';
}



// --- FUN_00677240 @ 00677240 (197 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00677240(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = _DAT_00c5fb14;
  local_1c = 0;
  local_18 = 0;
  local_14 = _DAT_00c8e2ec;
  if ((char)param_4 != '\0') {
    puVar4 = &local_1c;
    puVar3 = &local_10;
    uVar2 = FUN_00a02730(8);
    cVar1 = FUN_009f57d0(uVar2,puVar3,puVar4,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  cVar1 = FUN_00a00710(0,local_10,local_c,&param_4);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x30) = local_10;
    *(undefined4 *)(param_1 + 0x34) = local_c;
    *(undefined4 *)(param_1 + 0x38) = param_4;
    return 1;
  }
  return 0;
}



// --- FUN_00677310 @ 00677310 (106 bytes) ---

undefined4 FUN_00677310(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar2 = param_2;
  cVar3 = FUN_00a00710(0,*param_2,param_2[1],&param_2);
  if (cVar3 != '\0') {
    uVar1 = puVar2[1];
    *(undefined4 *)(param_1 + 0x30) = *puVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 **)(param_1 + 0x38) = param_2;
    return 1;
  }
  return 0;
}



// --- FUN_00677380 @ 00677380 (98 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00677380(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  puVar4 = &local_10;
  puVar3 = &local_1c;
  local_14 = _DAT_00c4d7f8;
  local_10 = 0;
  local_c = 0;
  local_8 = _DAT_00c8bae4;
  uVar2 = FUN_00a02730(8);
  cVar1 = FUN_009f5ae0(uVar2,puVar3,puVar4,param_3);
  return cVar1 != '\0';
}



// --- FUN_006773f0 @ 006773f0 (106 bytes) ---

undefined4 FUN_006773f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar2 = param_2;
  cVar3 = FUN_00a00710(1,*param_2,param_2[1],&param_2);
  if (cVar3 != '\0') {
    uVar1 = puVar2[1];
    *(undefined4 *)(param_1 + 0x30) = *puVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined4 **)(param_1 + 0x38) = param_2;
    *(undefined4 *)(param_1 + 8) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_00677460 @ 00677460 (214 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00677460(int param_1,undefined4 *param_2,float param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined1 local_5;
  
  local_14 = 0;
  local_10 = 0;
  local_c = _DAT_00c8bae4;
  puVar4 = &local_14;
  local_5 = 0;
  puVar3 = param_2;
  fVar5 = param_3;
  uVar2 = FUN_00a02730(8);
  cVar1 = FUN_009f5ae0(uVar2,puVar3,puVar4,fVar5);
  if (cVar1 != '\0') {
    local_5 = 1;
  }
  cVar1 = FUN_00a006d0(0,*param_2,param_2[1],&param_3,&local_20);
  if (cVar1 != '\0') {
    if (_DAT_00c8bae4 < param_3) {
      uVar2 = param_2[1];
      *(undefined4 *)(param_1 + 0x30) = *param_2;
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      *(undefined4 *)(param_1 + 0x14) = local_20;
      *(float *)(param_1 + 0x38) = param_3;
      *(undefined4 *)(param_1 + 0x18) = local_1c;
      *(undefined4 *)(param_1 + 0x1c) = local_18;
      return 1;
    }
    return 1;
  }
  return local_5;
}



// --- FUN_00677540 @ 00677540 (130 bytes) ---

undefined4 FUN_00677540(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  cVar1 = FUN_00a006d0(0,local_1c,local_18,&param_2,&local_28);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x30) = local_1c;
    *(undefined4 *)(param_1 + 0x34) = local_18;
    *(undefined4 *)(param_1 + 0x14) = local_28;
    *(undefined4 **)(param_1 + 0x38) = param_2;
    *(undefined4 *)(param_1 + 0x18) = local_24;
    *(undefined4 *)(param_1 + 0x1c) = local_20;
    return 1;
  }
  return 0;
}



// --- FUN_006775d0 @ 006775d0 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006775d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = _DAT_00c4d7f8;
  puVar5 = &local_1c;
  puVar4 = &local_10;
  local_1c = 0;
  local_18 = 0;
  local_14 = _DAT_00c8bae4;
  uVar6 = param_3;
  uVar3 = FUN_00a02730(8);
  cVar1 = FUN_009f5ae0(uVar3,puVar4,puVar5,uVar6);
  cVar2 = FUN_00a00710(0,local_10,local_c,&param_2);
  if (cVar2 != '\0') {
    local_28 = local_10;
    local_24 = local_c;
    local_20 = param_2;
    FUN_009f6890(0,&local_28);
    return true;
  }
  return cVar1 != '\0';
}



// --- FUN_00677690 @ 00677690 (132 bytes) ---

undefined4
FUN_00677690(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = param_2;
  uVar2 = FUN_00a02730(9);
  cVar1 = FUN_009f5ae0(uVar2,puVar3,param_3,param_4);
  if (cVar1 == '\0') {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    cVar1 = FUN_00a00750(0,*param_2,param_2[1],&local_14);
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_009f6a40(0,&local_14);
  }
  return 1;
}



// --- FUN_00677720 @ 00677720 (157 bytes) ---

undefined4
FUN_00677720(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = param_2;
  uVar4 = param_4;
  uVar2 = FUN_00a02730(9);
  cVar1 = FUN_009f5ae0(uVar2,puVar3,param_3,uVar4);
  if (cVar1 == '\0') {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    cVar1 = FUN_00a00790(0,*param_2,param_2[1],&param_4,&local_20);
    if (cVar1 == '\0') {
      return 0;
    }
    local_10 = *param_2;
    local_c = param_2[1];
    local_8 = param_4;
    FUN_009f69a0(0,&local_10,&local_20);
  }
  return 1;
}



// --- FUN_006777c0 @ 006777c0 (763 bytes) ---

undefined4 FUN_006777c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd2ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a00a80(&local_14,1);
  piVar2 = param_1;
  local_8 = 0;
  cVar3 = FUN_009f5340(local_14,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    FUN_009f6890(piVar2[2],piVar2 + 0xc);
  }
  piVar4 = (int *)FUN_00a00a80(&param_1,0);
  local_8._0_1_ = 1;
  if (local_14 != (int *)*piVar4) {
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_14 = (int *)*piVar4;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  cVar3 = FUN_009f5340(local_14,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    FUN_009f6890(piVar2[2],piVar2 + 0xc);
  }
  piVar4 = (int *)FUN_00a00a80(&param_1,8);
  local_8._0_1_ = 2;
  if (local_14 != (int *)*piVar4) {
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_14 = (int *)*piVar4;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  cVar3 = FUN_009f5340(local_14,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    FUN_009f6890(piVar2[2],piVar2 + 0xc);
  }
  piVar4 = (int *)FUN_00a00a80(&param_1,7);
  local_8._0_1_ = 3;
  if (local_14 != (int *)*piVar4) {
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_14 = (int *)*piVar4;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  cVar3 = FUN_009f54a0(local_14,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    FUN_009f6900(piVar2[2],piVar2 + 0xc,piVar2 + 5);
  }
  piVar4 = (int *)FUN_00a00b00(&param_1,7);
  local_8._0_1_ = 4;
  if (local_14 != (int *)*piVar4) {
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_14 = (int *)*piVar4;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  cVar3 = FUN_009f54a0(local_14,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    FUN_009f6900(piVar2[2],piVar2 + 0xc,piVar2 + 5);
  }
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar1 = local_14[1] + -1;
    local_14[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00677ac0 @ 00677ac0 (243 bytes) ---

bool FUN_00677ac0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd2e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar5 = (undefined4 *)FUN_00a00a80(&local_14,0);
  uVar2 = param_3;
  local_8 = 0;
  uVar3 = FUN_009f5340(*puVar5,param_2,param_3,param_4);
  param_3 = (int *)CONCAT13(uVar3,param_3._0_3_);
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar1 = local_14[1] + -1;
    local_14[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  if (param_3._3_1_ != '\0') {
    ExceptionList = local_10;
    return true;
  }
  puVar5 = (undefined4 *)FUN_00a00a80(&param_3,7);
  local_8 = 1;
  cVar4 = FUN_009f5340(*puVar5,param_2,uVar2,param_4);
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return cVar4 != '\0';
}



// --- FUN_00677bc0 @ 00677bc0 (149 bytes) ---

undefined4 FUN_00677bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd2fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a00a80(&local_14,0);
  local_8 = 0;
  cVar2 = FUN_009f5340(local_14,param_2,param_3,param_4);
  if (cVar2 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar1 = local_14[1] + -1;
    local_14[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00677ca0 @ 00677ca0 (65 bytes) ---

void __thiscall FUN_00677ca0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x54);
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
    *(int **)(param_1 + 0x54) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00677d10 @ 00677d10 (254 bytes) ---

void * FUN_00677d10(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  void *pvVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd30c;
  local_10 = ExceptionList;
  local_8 = 0;
  pvVar4 = ExceptionList;
  ppvVar3 = &local_10;
  if ((DAT_00d3d7ad != '\0') && (ppvVar3 = &local_10, *(char *)(param_1 + 8) != '\0')) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_00a018a0(0,param_1);
    pvVar4 = (void *)FUN_00a1d320(param_1 + 0x144);
    ppvVar3 = (void **)ExceptionList;
  }
  ExceptionList = ppvVar3;
  if (DAT_00d3d7ae != '\0') {
    *(undefined4 *)(param_1 + 0x148) = 0;
    if (*(char *)(param_1 + 6) != '\0') {
      FUN_00a018a0(9,param_1);
      FUN_00a018a0(10,param_1);
    }
    FUN_00a018a0(5,param_1);
    if (*(char *)(param_1 + 7) != '\0') {
      FUN_00a018a0(8,param_1);
    }
    *(ushort *)((int)DAT_00d6fff0 + 0x1c) = *(ushort *)((int)DAT_00d6fff0 + 0x1c) & 0xfffb | 2;
    FUN_00a1d320(param_1 + 0x144);
    pvVar4 = DAT_00d6fff0;
    *(ushort *)((int)DAT_00d6fff0 + 0x1c) = *(ushort *)((int)DAT_00d6fff0 + 0x1c) & 0xfff9;
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    iVar2 = *piVar1;
    pvVar4 = (void *)*piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      pvVar4 = (void *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return pvVar4;
}



// --- FUN_00677e10 @ 00677e10 (283 bytes) ---

int * FUN_00677e10(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void **ppvVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar2 = param_1;
  puStack_c = &LAB_00bfd326;
  local_10 = ExceptionList;
  local_8 = 0;
  piVar5 = (int *)ExceptionList;
  ppvVar4 = &local_10;
  if ((DAT_00d3d7ae != '\0') &&
     (((char)param_1[1] != '\0' || (ppvVar4 = &local_10, *(char *)((int)param_1 + 5) != '\0')))) {
    ExceptionList = &local_10;
    piVar5 = (int *)FUN_005f3030(&param_1);
    piVar3 = param_1;
    local_8._0_1_ = 1;
    if (param_1 != (int *)0x0) {
      FUN_005ef6d0(param_1);
      (**(code **)(*piVar3 + 0x48))(param_2);
      piVar2[0x52] = 0;
      FUN_00a018a0(7,piVar2);
      FUN_00a1d320(piVar2 + 0x51);
      piVar5 = (int *)(**(code **)(*piVar3 + 0x4c))();
      piVar2 = *(int **)(DAT_00d6fcd8 + 8);
      puVar6 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar5 = (int *)(**(code **)(*piVar2 + 4))();
        }
        *puVar6 = 0;
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    ppvVar4 = (void **)ExceptionList;
    if (piVar3 != (int *)0x0) {
      piVar5 = piVar3 + 1;
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = iVar1 + -1;
      UNLOCK();
      ppvVar4 = (void **)ExceptionList;
      if (iVar1 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 4))();
        ppvVar4 = (void **)ExceptionList;
      }
    }
  }
  ExceptionList = ppvVar4;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
    LOCK();
    iVar1 = *piVar2;
    piVar5 = (int *)*piVar2;
    *piVar2 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar5 = (int *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_00677f30 @ 00677f30 (57 bytes) ---

undefined4
FUN_00677f30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_00678160(param_1,param_2,param_3,param_4,param_5);
  return param_1;
}



// --- FUN_00677f70 @ 00677f70 (140 bytes) ---

void FUN_00677f70(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd338;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (param_2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  FUN_006781b0(param_1);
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00678000 @ 00678000 (151 bytes) ---

void FUN_00678000(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd34a;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (param_2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  FUN_00678280(param_1);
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
  ExceptionList = local_10;
  return;
}



// --- FUN_006780a0 @ 006780a0 (12 bytes) ---

void FUN_006780a0(void)

{
  FUN_00a006b0();
  return;
}



// --- FUN_006780b0 @ 006780b0 (123 bytes) ---

void __fastcall FUN_006780b0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00d75940;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(DAT_00d75940 + 0x14);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x1c);
  *(float *)(param_1 + 0x1c0) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x1c8) = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 100) + *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x1d0) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x1d4) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x1d8) = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x1dc) = *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x2c);
  return;
}



// --- FUN_00678130 @ 00678130 (30 bytes) ---

undefined4 __thiscall FUN_00678130(undefined4 param_1,byte param_2)

{
  FUN_00676e10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00678160 @ 00678160 (72 bytes) ---

undefined4 * __thiscall
FUN_00678160(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    *param_2 = 0;
    return param_2;
  }
  FUN_00a05e20(param_2,param_3,param_4,param_5,param_6);
  return param_2;
}



// --- FUN_006781b0 @ 006781b0 (196 bytes) ---

void __thiscall FUN_006781b0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e428;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    local_8 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar1 = param_3[1] + -1;
      ExceptionList = &local_10;
      param_3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_3 + 4))();
        ExceptionList = local_10;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_10;
    if (param_3 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    FUN_00a07720(param_2);
    local_8 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar1 = param_3[1] + -1;
      param_3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00678280 @ 00678280 (187 bytes) ---

void __thiscall FUN_00678280(int param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00c1e428;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    if (param_3 == (int *)0x0) {
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    ExceptionList = &local_10;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = pvVar1;
      return;
    }
    iVar2 = *param_3;
  }
  else {
    ExceptionList = &local_10;
    if (param_3 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    FUN_00a06fe0(param_2);
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *param_3;
  }
  local_8 = 0xffffffff;
  (**(code **)(iVar2 + 4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00678340 @ 00678340 (61 bytes) ---

void FUN_00678340(void)

{
  if (DAT_00d765ec != (int *)0x0) {
    (**(code **)(*DAT_00d765ec + 4))(1);
    DAT_00d765ec = (int *)0x0;
  }
  if (DAT_00d765f0 != (int *)0x0) {
    (**(code **)(*DAT_00d765f0 + 4))(1);
    DAT_00d765f0 = (int *)0x0;
  }
  DAT_00d765e8 = 0;
  return;
}



// --- FUN_00678380 @ 00678380 (25 bytes) ---

undefined4 FUN_00678380(void)

{
  if ((DAT_00d765e8 != 0) && (DAT_00d765f4 != '\0')) {
    return *(undefined4 *)(DAT_00d765e8 + 8);
  }
  return 0;
}



// --- FUN_006783a0 @ 006783a0 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006783a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    goto LAB_0067844b;
  }
  puVar3 = (undefined4 *)FUN_0062ed40();
  local_10 = *puVar3;
  iVar1 = *(int *)(param_1 + 0xc);
  local_c = puVar3[1];
  local_8 = 0;
  if (iVar1 == 0) goto LAB_0067844b;
  iVar2 = *(int *)(iVar1 + 0x28);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xac) & 1) != 0)) {
LAB_0067843a:
    if (*(int *)(iVar1 + 0x10) != 0) {
      local_8 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x90);
    }
  }
  else {
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    iVar4 = FUN_0061e160(iVar2,5);
    if (iVar4 == 0) {
      FUN_005f2fb0();
      iVar4 = FUN_0061e160(iVar2,4);
      if (iVar4 == 0) {
        FUN_005f2fb0();
        iVar4 = FUN_0061e160(iVar2,3);
        if (iVar4 == 0) goto LAB_0067843a;
      }
    }
    local_8 = *(undefined4 *)(iVar4 + 0x90);
  }
LAB_0067844b:
  _DAT_00d765f8 = local_10;
  _DAT_00d76600 = local_8;
  _DAT_00d765fc = local_c;
  return &DAT_00d765f8;
}



// --- FUN_00678470 @ 00678470 (83 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00678470(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((DAT_00d765e8 != (int *)0x0) && (DAT_00d765f4 != '\0')) {
    (**(code **)(*DAT_00d765e8 + 8))(_DAT_00d7136c);
    if (DAT_00d7618c != 0) {
      puVar2 = (undefined4 *)FUN_006783a0(DAT_00d7618c);
      iVar1 = DAT_00d765e8[2];
      *(undefined4 *)(iVar1 + 0x54) = *puVar2;
      *(undefined4 *)(iVar1 + 0x58) = puVar2[1];
      *(undefined4 *)(iVar1 + 0x5c) = puVar2[2];
    }
  }
  return;
}



// --- FUN_006784d0 @ 006784d0 (156 bytes) ---

void FUN_006784d0(int *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    DAT_00d765f4 = 0;
    return;
  }
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 != 0x33) {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 != 0x207) {
      if (param_2 == '\0') {
        DAT_00d765e8 = DAT_00d765f0;
      }
      else {
        DAT_00d765e8 = DAT_00d765ec;
      }
      puVar2 = (undefined4 *)FUN_006783a0(param_1);
      if (DAT_00d765e8 != 0) {
        DAT_00d765f4 = 1;
        iVar1 = *(int *)(DAT_00d765e8 + 8);
        *(undefined4 *)(iVar1 + 0x54) = *puVar2;
        *(undefined4 *)(iVar1 + 0x58) = puVar2[1];
        *(undefined4 *)(iVar1 + 0x5c) = puVar2[2];
        FUN_0045e950(*(undefined4 *)(DAT_00d765e8 + 8),0);
      }
    }
  }
  return;
}



// --- FUN_00678570 @ 00678570 (215 bytes) ---

void FUN_00678570(int *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd36f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_0045b650(0);
  if (piVar2 == (int *)0x0) {
LAB_006785ca:
    puVar3 = (undefined4 *)FUN_004d95b0(0x24);
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar3 = NiAlphaProperty::vftable;
      *(undefined1 *)(puVar3 + 8) = 0;
      puVar3[7] = 0x10000ec;
    }
    local_8 = 0xffffffff;
    FUN_0045c070(puVar3);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00678627;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d70050) {
        bVar1 = 1;
        goto LAB_006785c0;
      }
    }
    bVar1 = 0;
LAB_006785c0:
    puVar3 = (undefined4 *)(-(uint)bVar1 & (uint)piVar2);
    if (puVar3 == (undefined4 *)0x0) goto LAB_006785ca;
  }
  puVar3[7] = puVar3[7] & 0xfffffeed | 0xed;
LAB_00678627:
  (**(code **)(*param_1 + 0x4c))();
  FUN_0045b9f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00678650 @ 00678650 (668 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00678650(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int local_1c;
  float local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd3af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = FUN_00401370(0xbc);
  local_8 = 0;
  if (local_1c == 0) {
    DAT_00d765ec = (int *)0x0;
  }
  else {
    DAT_00d765ec = (int *)FUN_00690460(10,1);
  }
  local_8 = 0xffffffff;
  local_1c = FUN_00401370(0xbc);
  local_8 = 1;
  if (local_1c == 0) {
    DAT_00d765f0 = (int *)0x0;
  }
  else {
    DAT_00d765f0 = (int *)FUN_00690460(10,1);
  }
  local_8 = 0xffffffff;
  cVar2 = (**(code **)(*DAT_00d765ec + 0xc))("indicator_friend");
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*DAT_00d765f0 + 0xc))("indicator_enemy");
    if (cVar2 != '\0') {
      DAT_00d765f4 = 0;
      FUN_00678570(DAT_00d765f0[2]);
      FUN_00678570(DAT_00d765ec[2]);
      piVar1 = (int *)DAT_00d765f0[2];
      if (piVar1 != (int *)0x0) {
        local_14 = FUN_00455150("Editable Mesh");
        local_8 = 2;
        iVar3 = (**(code **)(*piVar1 + 0x5c))(&local_14);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar3 != 0) {
          local_18 = (float)FUN_00455150("@indicator_enemy");
          local_8 = 3;
          FUN_004b8140(&local_18);
          local_8 = 0xffffffff;
          FUN_00401710();
        }
      }
      piVar1 = (int *)DAT_00d765ec[2];
      if (piVar1 != (int *)0x0) {
        local_18 = (float)FUN_00455150("Editable Mesh");
        local_8 = 4;
        iVar3 = (**(code **)(*piVar1 + 0x5c))(&local_18);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar3 != 0) {
          local_1c = FUN_00455150("@indicator_friend");
          local_8 = 5;
          FUN_004b8140(&local_1c);
          local_8 = 0xffffffff;
          FUN_00401710();
        }
      }
      local_18 = ABS((float)_DAT_00c91ba0);
      *(float *)(DAT_00d765f0[2] + 0x60) = local_18;
      if (DAT_00d765f0[10] != 0) {
        *(float *)(*(int *)(DAT_00d765f0[10] + 0x1c) + 0x60) = ABS((float)_DAT_00c91b98);
      }
      (**(code **)(*DAT_00d765f0 + 0x14))(_DAT_00c60428);
      *(float *)(DAT_00d765ec[2] + 0x60) = local_18;
      if (DAT_00d765ec[10] != 0) {
        *(float *)(*(int *)(DAT_00d765ec[10] + 0x1c) + 0x60) = ABS((float)_DAT_00c91b98);
      }
      (**(code **)(*DAT_00d765ec + 0x14))(_DAT_00c60428);
      ExceptionList = local_10;
      return 1;
    }
  }
  if (DAT_00d765ec != (int *)0x0) {
    (**(code **)(*DAT_00d765ec + 4))(1);
    DAT_00d765ec = (int *)0x0;
  }
  if (DAT_00d765f0 != (int *)0x0) {
    (**(code **)(*DAT_00d765f0 + 4))(1);
    DAT_00d765f0 = (int *)0x0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006788f0 @ 006788f0 (19 bytes) ---

void __fastcall FUN_006788f0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(0xfffffffe);
  }
  return;
}



