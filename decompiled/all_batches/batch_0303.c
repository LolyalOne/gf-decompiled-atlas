// === GrandFantasia.exe FULL DECOMPILE batch_0303.c (funcs 12081..12120 / 52225) ===

// --- FUN_006b0560 @ 006b0560 (142 bytes) ---

void __fastcall FUN_006b0560(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff135;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c929c0;
  piVar1 = (int *)param_1[3];
  local_8 = 1;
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
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b05f0 @ 006b05f0 (201 bytes) ---

void __thiscall FUN_006b05f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 8) != 0) && (iVar1 = FUN_0060aa80(), (*(byte *)(iVar1 + 0xd4) & 8) != 0))
  {
    iVar1 = **(int **)(*(int *)(param_1 + 8) + 0x24);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
      iVar1 = FUN_004d95b0();
      if (iVar1 != 0) {
        FUN_0045f5f0();
      }
      FUN_006b45f0();
    }
    iVar1 = **(int **)(*(int *)(param_1 + 8) + 0x24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      FUN_004de45a();
      FUN_00419360();
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 4);
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  (**(code **)(*param_2 + 0x98))(0);
  return;
}



// --- FUN_006b06c0 @ 006b06c0 (1212 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b06c0(undefined4 param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_84 [9];
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = DAT_00d6fcd8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff1b8;
  local_10 = ExceptionList;
  piVar5 = (int *)0x0;
  if (DAT_00d6fcd8 != (int *)0x0) {
    ExceptionList = &local_10;
    piVar2 = (int *)(**(code **)(*DAT_00d6fcd8 + 0x74))();
    iVar3 = (**(code **)(*piVar2 + 0x58))(0);
    if ((iVar3 == 0) || (local_44 = 1, *(char *)(iVar3 + 1) != '\x10')) {
      local_44 = 2;
    }
    local_18 = (int *)FUN_004d95b0(0xe0);
    local_8 = 0;
    if (local_18 != (int *)0x0) {
      piVar5 = (int *)FUN_0045e360(0);
    }
    piVar2 = DAT_00d76aa4;
    local_8 = 0xffffffff;
    if (DAT_00d76aa4 != piVar5) {
      if (DAT_00d76aa4 != (int *)0x0) {
        LOCK();
        iVar3 = DAT_00d76aa4[1] + -1;
        DAT_00d76aa4[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      DAT_00d76aa4 = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_006afe80(8,piVar4,local_44,3,2,param_1);
    local_18 = (int *)FUN_004d95b0(0x128);
    local_8 = 1;
    if (local_18 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_004829c0();
    }
    piVar5 = DAT_00d76aa0;
    local_8 = 0xffffffff;
    if (DAT_00d76aa0 != piVar4) {
      if (DAT_00d76aa0 != (int *)0x0) {
        LOCK();
        iVar3 = DAT_00d76aa0[1] + -1;
        DAT_00d76aa0[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      DAT_00d76aa0 = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = DAT_00d76aa0;
    FUN_00603a70();
    local_14 = (int *)FUN_0062ed40();
    local_14 = (int *)*local_14;
    FUN_00603a70();
    iVar3 = FUN_0062ed40();
    local_18 = *(int **)(iVar3 + 4);
    FUN_00603a70();
    iVar3 = FUN_0062ed40();
    fVar1 = *(float *)(iVar3 + 8) - _DAT_00c5518c;
    piVar4[0x15] = (int)local_14;
    piVar4[0x16] = (int)local_18;
    local_2c = 0x3f800000;
    piVar4[0x17] = (int)fVar1;
    local_28 = 0;
    local_24 = 0;
    local_38 = 0;
    local_34 = _DAT_00c468a0;
    local_30 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x3f800000;
    FUN_004627a0(&local_44,&local_38,&local_2c);
    piVar4 = local_84;
    piVar5 = DAT_00d76aa0 + 0xc;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_0045b550(0,1);
    piVar4 = DAT_00d76aa0 + 0x3c;
    piVar5 = local_60;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    local_4c = _DAT_00c5fb14;
    local_50 = _DAT_00c49f78;
    local_60[0] = _DAT_00c929d8;
    local_60[1] = _DAT_00c8b61c;
    local_60[2] = _DAT_00c8b61c;
    local_60[3] = _DAT_00c929d8;
    local_48 = 1;
    FUN_00481890(local_60);
    piVar4 = (int *)FUN_004d95b0(0x24);
    local_8 = 2;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      local_18 = piVar4;
      FUN_0045ab60();
      *piVar4 = (int)NiAlphaProperty::vftable;
      *(undefined1 *)(piVar4 + 8) = 0;
      piVar4[7] = 0x10000ec;
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    piVar4[7] = piVar4[7] & 0xfffffdff;
    piVar4[7] = piVar4[7] | 1;
    piVar5 = piVar4 + 1;
    piVar4[7] = piVar4[7] & 0xfffffeedU | 0xec;
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
    local_8._0_1_ = 4;
    local_8._1_3_ = 0;
    local_18 = piVar4;
    local_14 = piVar4;
    FUN_00a1d7c0(&local_18);
    local_8._0_1_ = 3;
    LOCK();
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    piVar5 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 5;
    local_18 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar5 = (int)NiVertexColorProperty::vftable;
      *(undefined2 *)(piVar5 + 7) = 8;
    }
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    *(ushort *)(piVar5 + 7) = *(ushort *)(piVar5 + 7) & 0xffdf | 0x10;
    *(ushort *)(piVar5 + 7) = *(ushort *)(piVar5 + 7) & 0xfff7;
    local_8._0_1_ = 6;
    local_1c = piVar5;
    local_18 = (int *)FUN_004d95b0(0x60);
    local_8._0_1_ = 7;
    if (local_18 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00463650();
    }
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    piVar2[8] = DAT_00d38388;
    piVar2[9] = DAT_00d3838c;
    iVar3 = DAT_00d38390;
    piVar2[0x16] = piVar2[0x16] + 1;
    piVar2[10] = iVar3;
    piVar2[0xb] = DAT_00d38388;
    piVar2[0xc] = DAT_00d3838c;
    iVar3 = DAT_00d38390;
    piVar2[0x16] = piVar2[0x16] + 1;
    piVar2[0xd] = iVar3;
    piVar2[0x11] = DAT_00d38388;
    piVar2[0x12] = DAT_00d3838c;
    iVar3 = DAT_00d38390;
    piVar2[0x16] = piVar2[0x16] + 1;
    piVar2[0x13] = iVar3;
    piVar2[0x15] = 0x3f800000;
    piVar2[0x16] = piVar2[0x16] + 1;
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
    local_8._0_1_ = 9;
    local_20 = piVar2;
    local_18 = piVar2;
    FUN_00a1d7c0(&local_18);
    local_8._0_1_ = 8;
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    local_8._0_1_ = 6;
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    LOCK();
    iVar3 = piVar5[1] + -1;
    piVar5[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b0b80 @ 006b0b80 (14 bytes) ---

void FUN_006b0b80(void)

{
  FUN_006afdf0();
  FUN_006b06c0();
  return;
}



// --- FUN_006b0b90 @ 006b0b90 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b0b90(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  *param_1 = &PTR_FUN_00c929dc;
  param_1[3] = 0;
  return;
}



// --- FUN_006b0bb0 @ 006b0bb0 (142 bytes) ---

void __fastcall FUN_006b0bb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff1d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c929dc;
  piVar1 = (int *)param_1[3];
  local_8 = 1;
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
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b0c40 @ 006b0c40 (579 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b0c40(void)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_58 [9];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d76a8c = 0;
  if ((DAT_00d76a88 != 0) && (DAT_00d76aa0 != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = DAT_00d76aa0;
    FUN_00603a70();
    puVar4 = (undefined4 *)FUN_0062ed40();
    local_10 = *puVar4;
    FUN_00603a70();
    iVar5 = FUN_0062ed40();
    local_c = *(undefined4 *)(iVar5 + 4);
    FUN_00603a70();
    iVar5 = FUN_0062ed40();
    fVar2 = *(float *)(iVar5 + 8) - _DAT_00c5518c;
    *(undefined4 *)(iVar6 + 0x54) = local_10;
    *(undefined4 *)(iVar6 + 0x58) = local_c;
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    *(float *)(iVar6 + 0x5c) = fVar2;
    local_1c = 0;
    local_18 = _DAT_00c468a0;
    local_14 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    FUN_004627a0(&local_28,&local_1c,&local_10);
    puVar4 = local_58;
    puVar7 = (undefined4 *)(DAT_00d76aa0 + 0x30);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0045b550(_DAT_00d71370,1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = DAT_00d76aa4;
    FUN_00603a70();
    puVar4 = (undefined4 *)FUN_0062ed40();
    *(undefined4 *)(iVar6 + 0x54) = *puVar4;
    *(undefined4 *)(iVar6 + 0x58) = puVar4[1];
    *(undefined4 *)(iVar6 + 0x5c) = puVar4[2];
    FUN_0045b550(_DAT_00d71370,1);
    if (DAT_00d76a84 != 0) {
      FUN_006c6420(_DAT_00d71370,0);
    }
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    (**(code **)(**(int **)(DAT_00d76a88 + 8) + 0x5c))(&local_34);
    *(undefined4 *)(DAT_00d76a88 + 0x18) = 0;
    piVar1 = *(int **)(DAT_00d76a88 + 8);
    if (piVar1[0x27] == 0) {
      cVar3 = (**(code **)(*piVar1 + 0x140))();
      if (cVar3 != '\0') {
        DAT_00d384b4 = DAT_00d384b0;
        piVar1[0x27] = 2;
        DAT_00d76a8c = 1;
        cVar3 = FUN_004fb8a0(*(undefined4 *)(DAT_00d76a88 + 0xc),7);
        if (cVar3 != '\0') {
          DAT_00d76a8c = 2;
          FUN_0046d370(DAT_00d76aa0);
          *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
          return 1;
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_006b0e90 @ 006b0e90 (114 bytes) ---

void FUN_006b0e90(void)

{
  int *piVar1;
  
  if (DAT_00d76a88 != 0) {
    if (DAT_00d76a8c != 0) {
      FUN_004fb9a0();
    }
    piVar1 = *(int **)(DAT_00d76a88 + 8);
    if (piVar1[0x27] == 2) {
      (**(code **)(*piVar1 + 0x144))();
      piVar1[0x27] = 0;
    }
    (**(code **)(**(int **)(DAT_00d76a88 + 8) + 0x5c))(&DAT_00d6f92c);
    if (DAT_00d3d85c != '\0') {
      *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) | 1;
      return;
    }
    *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
  }
  return;
}



// --- FUN_006b0f10 @ 006b0f10 (249 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b0f10(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  
  if (((DAT_00d76a88 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (cVar2 = FUN_006c6490(), cVar2 != '\0')) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    fVar1 = *param_2;
    FUN_00603a70();
    pfVar3 = (float *)FUN_0062ed40();
    if (_DAT_00c8a20c - *param_3 < ABS(fVar1 - *pfVar3) ==
        (_DAT_00c8a20c - *param_3 == ABS(fVar1 - *pfVar3))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      fVar1 = param_2[1];
      FUN_00603a70();
      iVar4 = FUN_0062ed40();
      fVar1 = ABS(fVar1 - *(float *)(iVar4 + 4));
      if (_DAT_00c8a20c - *param_3 < fVar1 == (_DAT_00c8a20c - *param_3 == fVar1)) {
        FUN_00620c80(*param_2,param_2[1],0);
        (**(code **)(**(int **)(param_1 + 0xc) + 0x78))();
        (**(code **)(**(int **)(param_1 + 0xc) + 0x88))(*(undefined4 *)(DAT_00d76a88 + 8));
      }
    }
  }
  return;
}



// --- FUN_006b1010 @ 006b1010 (36 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b1010(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  *param_1 = &PTR_FUN_00c929f4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return;
}



// --- FUN_006b1040 @ 006b1040 (164 bytes) ---

void __fastcall FUN_006b1040(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff1f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c929f4;
  local_8 = 1;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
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
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b10f0 @ 006b10f0 (378 bytes) ---

undefined4 __thiscall
FUN_006b10f0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff219;
  local_10 = ExceptionList;
  if (DAT_00d6fcd8 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  iVar2 = FUN_004d95b0(0xe0);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0045e360(0);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  local_8 = 0xffffffff;
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x54) = *param_3;
  *(undefined4 *)(iVar2 + 0x58) = param_3[1];
  *(undefined4 *)(iVar2 + 0x5c) = param_3[2];
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xc))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = FUN_00401370(0x18);
  local_8 = 1;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_006c6290(param_2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar2 = **(int **)(*(int *)(param_1 + 8) + 0x24);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
    FUN_006c6910(*(undefined4 *)(param_1 + 0x10),param_4,uVar4,*(undefined1 *)(param_1 + 0x15));
    ExceptionList = local_10;
    return 1;
  }
  iVar2 = **(int **)(*(int *)(param_1 + 8) + 0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 8);
  }
  FUN_006c6a60(*(undefined4 *)(param_1 + 0x10),param_4,uVar4,*(undefined1 *)(param_1 + 0x15));
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006b1270 @ 006b1270 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b1270(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  *param_1 = &PTR_FUN_00c92a0c;
  param_1[3] = 0;
  return;
}



// --- FUN_006b1290 @ 006b1290 (142 bytes) ---

void __fastcall FUN_006b1290(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff236;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92a0c;
  piVar1 = (int *)param_1[3];
  local_8 = 1;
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
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b1320 @ 006b1320 (348 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b1320(int param_1)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = _DAT_00c468a0;
  }
  else {
    pfVar3 = (float *)FUN_00462940(&local_28,&DAT_00d3833c);
    local_10 = *pfVar3;
    local_c = pfVar3[1];
    local_8 = pfVar3[2];
    if (local_10 < _DAT_00c92a34) {
      iVar5 = *(int *)(param_1 + 0x90);
      if (_DAT_00c92a2c < local_10) {
        *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
        *(undefined4 *)(iVar5 + 0x54) = _DAT_00c8bdf0;
      }
      else {
        fVar2 = _DAT_00c92a28 - local_10;
        *(int *)(iVar5 + 0x58) = *(int *)(iVar5 + 0x58) + 1;
        *(float *)(iVar5 + 0x54) = fVar2 * _DAT_00c92a24;
      }
    }
    else {
      fVar2 = _DAT_00c92a30 - local_10;
      iVar5 = *(int *)(param_1 + 0x90);
      piVar1 = (int *)(iVar5 + 0x58);
      *piVar1 = *piVar1 + 1;
      *(float *)(iVar5 + 0x54) = fVar2 * _DAT_00c60448;
    }
  }
  local_1c = 0;
  local_18 = _DAT_00c468a0;
  local_14 = 0;
  FUN_0041c040(local_34,&local_10);
  puVar4 = (undefined4 *)FUN_0041c040(&local_28,local_34);
  local_1c = *puVar4;
  local_28 = -local_10;
  local_18 = (float)puVar4[1];
  local_14 = puVar4[2];
  local_24 = -local_c;
  local_20 = -local_8;
  puVar4 = (undefined4 *)FUN_004627a0(&local_28,&local_1c,local_34);
  puVar6 = (undefined4 *)(param_1 + 0x28);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  *(float *)(param_1 + 0x4c) = SQRT(local_10 * local_10 + local_c * local_c);
  return;
}



// --- FUN_006b1480 @ 006b1480 (356 bytes) ---

undefined4 __thiscall FUN_006b1480(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff248;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_004dcc30();
  iVar3 = FUN_004dcc30();
  if ((*(int *)(param_1 + 0x10) == 0) || (iVar2 != iVar3)) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    piVar4 = (int *)(**(code **)(*param_2 + 0x94))
                              (&param_2,0,param_3,*(undefined4 *)(param_1 + 0x24),
                               *(undefined4 *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 0x10);
    local_8 = 0;
    if (piVar1 != (int *)*piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *piVar4;
      *(int *)(param_1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_0045c070(*(undefined4 *)(param_1 + 0x88));
    FUN_0045c070(*(undefined4 *)(param_1 + 0x8c));
    FUN_0045c070(*(undefined4 *)(param_1 + 0x90));
    FUN_0045b9f0();
    FUN_0045b550(0,1);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006b15f0 @ 006b15f0 (121 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006b15f0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = _DAT_00c4a120;
  puStack_c = &LAB_00bff265;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0;
  param_1[1] = uVar1;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c92a38;
  param_1[3] = 0;
  FUN_00571860(param_1 + 0x2a);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 8;
  FUN_0046d480(8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b1670 @ 006b1670 (106 bytes) ---

void __fastcall FUN_006b1670(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff282;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92a38;
  local_8 = 1;
  FUN_004d98b0(param_1[0x2a]);
  local_8 = local_8 & 0xffffff00;
  FUN_00456260();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b16e0 @ 006b16e0 (527 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b16e0(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  DAT_00d76a9c = 0;
  if ((DAT_00d76a98 != 0) && (DAT_00d76aa8 != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = DAT_00d76aa8;
    FUN_00603a70();
    puVar4 = (undefined4 *)FUN_0062ed40();
    local_10 = *puVar4;
    FUN_00603a70();
    iVar5 = FUN_0062ed40();
    local_c = *(undefined4 *)(iVar5 + 4);
    FUN_00603a70();
    iVar5 = FUN_0062ed40();
    local_8 = *(float *)(iVar5 + 8) - _DAT_00c5518c;
    *(undefined4 *)(iVar2 + 0x54) = local_10;
    *(undefined4 *)(iVar2 + 0x58) = local_c;
    *(float *)(iVar2 + 0x5c) = local_8;
    FUN_0045b550(_DAT_00d71370,1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = DAT_00d76aac;
    FUN_00603a70();
    puVar4 = (undefined4 *)FUN_0062ed40();
    *(undefined4 *)(iVar2 + 0x54) = *puVar4;
    *(undefined4 *)(iVar2 + 0x58) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x5c) = puVar4[2];
    FUN_0045b550(_DAT_00d71370,1);
    if (DAT_00d76a94 != 0) {
      FUN_006c6420(_DAT_00d71370,0);
    }
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    local_14 = 0;
    (**(code **)(**(int **)(DAT_00d76a98 + 8) + 0x58))(&local_20);
    *(undefined4 *)(DAT_00d76a98 + 0x18) = 0;
    piVar1 = *(int **)(DAT_00d76a98 + 8);
    if (piVar1[0x27] == 0) {
      cVar3 = (**(code **)(*piVar1 + 0x140))();
      if (cVar3 != '\0') {
        DAT_00d384b4 = DAT_00d384b0;
        piVar1[0x27] = 2;
        DAT_00d76a9c = 1;
        cVar3 = FUN_004fb8a0(*(undefined4 *)(DAT_00d76a98 + 0xc),7);
        if (cVar3 != '\0') {
          FUN_005ef6d0(DAT_00d76abc);
          DAT_00d76a9c = 2;
          FUN_0046d370(DAT_00d76aa8);
          *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
          return 1;
        }
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_006b18f0 @ 006b18f0 (163 bytes) ---

void FUN_006b18f0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00d76a98 != 0) {
    iVar1 = *(int *)(DAT_00d76a98 + 8);
    piVar2 = *(int **)(iVar1 + 8);
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (DAT_00d76a9c != 0) {
      FUN_004fb9a0();
    }
    piVar2 = *(int **)(DAT_00d76a98 + 8);
    if (piVar2[0x27] == 2) {
      (**(code **)(*piVar2 + 0x144))();
      piVar2[0x27] = 0;
    }
    (**(code **)(**(int **)(DAT_00d76a98 + 8) + 0x5c))(&DAT_00d6f92c);
    if (DAT_00d3d85c != '\0') {
      *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) | 1;
      return;
    }
    *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
  }
  return;
}



// --- FUN_006b19a0 @ 006b19a0 (273 bytes) ---

void FUN_006b19a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (((param_1 != (int *)0x0) && ((*(byte *)(param_1 + 0x2b) & 1) == 0)) &&
     (((int *)param_1[2] == (int *)0x0 ||
      ((((iVar1 = *(int *)param_1[2], iVar1 != 0x65626d45 && (iVar1 != 0x204c)) &&
        (iVar1 != 0x4f4c23)) && ((iVar1 != 0x444948 && ((char)iVar1 != '@')))))))) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006b1a22;
      }
    }
    bVar2 = 0;
LAB_006b1a22:
    uVar4 = -(uint)bVar2 & (uint)param_1;
    if (uVar4 == 0) {
      for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6faa0) {
          bVar2 = 1;
          goto LAB_006b1a90;
        }
      }
      bVar2 = 0;
LAB_006b1a90:
      if ((-(uint)bVar2 & (uint)param_1) != 0) {
        FUN_00464180(-(uint)bVar2 & (uint)param_1);
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(uVar4 + 0xba) != 0) {
        if (*(short *)(uVar4 + 0xba) == 0) goto LAB_006b1a58;
        do {
          iVar1 = *(int *)(*(int *)(uVar4 + 0xb4) + uVar5 * 4);
          if (iVar1 != 0) {
            FUN_006b19a0(iVar1,param_2);
          }
LAB_006b1a58:
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(uVar4 + 0xba));
        return;
      }
    }
  }
  return;
}



// --- FUN_006b1ac0 @ 006b1ac0 (242 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b1ac0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  
  if (((DAT_00d76a98 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (cVar2 = FUN_006c6490(), cVar2 != '\0')) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    fVar1 = *param_2;
    FUN_00603a70();
    pfVar3 = (float *)FUN_0062ed40();
    if (_DAT_00c8a20c - *param_3 < ABS(fVar1 - *pfVar3) ==
        (_DAT_00c8a20c - *param_3 == ABS(fVar1 - *pfVar3))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      fVar1 = param_2[1];
      FUN_00603a70();
      iVar4 = FUN_0062ed40();
      fVar1 = ABS(fVar1 - *(float *)(iVar4 + 4));
      if (_DAT_00c8a20c - *param_3 < fVar1 == (_DAT_00c8a20c - *param_3 == fVar1)) {
        *(undefined4 *)(param_1 + 0xac) = 0;
        FUN_006b19a0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(DAT_00d76a98 + 8))
        ;
        FUN_00a1d3c0(DAT_00d76aa8,param_1 + 0xa8);
      }
    }
  }
  return;
}



// --- FUN_006b1bc0 @ 006b1bc0 (195 bytes) ---

void __fastcall FUN_006b1bc0(undefined4 *param_1)

{
  int iVar1;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  puStack_c = &LAB_00bff2ba;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92a50;
  iVar1 = param_1[6];
  local_8 = 2;
  while (iVar1 != 0) {
    FUN_005791f0(&local_14);
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    iVar1 = param_1[6];
  }
  param_1[7] = &PTR_FUN_00c732b4;
  local_8._1_3_ = (undefined3)((uint)local_8 >> 8);
  local_8._0_1_ = 3;
  FUN_00578f70();
  param_1[7] = &PTR_FUN_00c4bb3c;
  param_1[3] = &PTR_FUN_00c56264;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00578f70();
  param_1[3] = &PTR_FUN_00c4bb3c;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c53178;
  FUN_00456260();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b1c90 @ 006b1c90 (102 bytes) ---

void __thiscall FUN_006b1c90(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = param_2[1];
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = *(undefined4 *)(*param_2 + uVar4 * 4);
      puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x1c) + 4))();
      puVar3[2] = uVar2;
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)(param_1 + 0x24);
      if (*(undefined4 **)(param_1 + 0x24) == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + 0x20) = puVar3;
      }
      else {
        **(undefined4 **)(param_1 + 0x24) = puVar3;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      uVar4 = uVar4 + 1;
      *(undefined4 **)(param_1 + 0x24) = puVar3;
    } while (uVar4 < uVar1);
  }
  return;
}



// --- FUN_006b1d00 @ 006b1d00 (1000 bytes) ---

int __fastcall FUN_006b1d00(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_70 [15];
  float local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff320;
  local_10 = ExceptionList;
  local_20 = *(int **)(param_1 + 0xc);
  ExceptionList = &local_10;
  *(ushort *)(*(int *)((int)local_20 + 0xb8) + 0x38) =
       *(ushort *)(*(int *)((int)local_20 + 0xb8) + 0x38) & 0xfff | 0x8000;
  iVar5 = *(int *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(iVar5 + 0x8c);
  local_34 = *(float *)(param_1 + 4) + *(float *)(iVar5 + 0x90);
  iVar4 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar5 + 0x88);
  *(undefined4 *)(iVar4 + 0x58) = uVar2;
  *(float *)(iVar4 + 0x5c) = local_34;
  *(float *)(*(int *)(param_1 + 0xc) + 0x60) = ABS(*(float *)(*(int *)(param_1 + 0x10) + 0x94));
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar1 = *(ushort *)(*(int *)((int)local_20 + 0xb8) + 0xc);
  if (*(int *)(*(int *)((int)local_20 + 0xb8) + 0x30) == 0) {
    FUN_004b8df0(0,1);
  }
  if (*(int *)(*(int *)((int)local_20 + 0xb8) + 0x2c) == 0) {
    FUN_004b9470(0);
    puVar7 = *(undefined4 **)(*(int *)((int)local_20 + 0xb8) + 0x2c);
    for (uVar6 = (uint)uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = DAT_00d383a4;
      puVar7[1] = DAT_00d383a8;
      puVar7[2] = DAT_00d383ac;
      puVar7[3] = DAT_00d383b0;
      puVar7 = puVar7 + 4;
    }
  }
  iVar5 = *(int *)(param_1 + 0xc);
  puVar7 = *(undefined4 **)(iVar5 + 0x9c);
  while (puVar7 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)*puVar7;
    (**(code **)(*(int *)(iVar5 + 0x98) + 8))(puVar7);
    puVar7 = puVar8;
  }
  *(undefined4 *)(iVar5 + 0xa4) = 0;
  *(undefined4 *)(iVar5 + 0x9c) = 0;
  *(undefined4 *)(iVar5 + 0xa0) = 0;
  FUN_0045c070(*(undefined4 *)(param_1 + 8));
  piVar3 = (int *)FUN_004d95b0(0x24);
  local_8 = 0;
  if (piVar3 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = piVar3;
    FUN_0045ab60();
    *piVar3 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar3 + 8) = 0;
    piVar3[7] = 0x10000ec;
    local_20 = piVar3;
  }
  if (local_20 != (int *)0x0) {
    LOCK();
    local_20[1] = local_20[1] + 1;
    UNLOCK();
  }
  local_20[7] = local_20[7] | 0x200;
  local_20[7] = local_20[7] | 1;
  local_20[7] = local_20[7] & 0xfffffeedU | 0xec;
  local_8 = 1;
  local_24 = local_20;
  FUN_0045c070(local_20);
  piVar3 = (int *)FUN_004d95b0(0x20);
  local_8._0_1_ = 2;
  if (piVar3 == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = piVar3;
    FUN_0045ab60();
    *piVar3 = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 0xf;
    local_1c = piVar3;
  }
  if (local_1c != (int *)0x0) {
    LOCK();
    local_1c[1] = local_1c[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_1c + 7) = *(ushort *)(local_1c + 7) | 1;
  *(ushort *)(local_1c + 7) = *(ushort *)(local_1c + 7) & 0xfffd;
  local_8._0_1_ = 3;
  local_28 = local_1c;
  FUN_0045c070(local_1c);
  piVar3 = (int *)FUN_004d95b0(0x20);
  local_8._0_1_ = 4;
  if (piVar3 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = piVar3;
    FUN_0045ab60();
    *piVar3 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 8;
    local_18 = piVar3;
  }
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xffdf | 0x10;
  *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xfff7;
  local_8._0_1_ = 5;
  local_2c = local_18;
  FUN_0045c070(local_18);
  local_14 = (int *)FUN_004d95b0(0x60);
  local_8._0_1_ = 6;
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)FUN_00463650();
  }
  if (local_14 != (int *)0x0) {
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
  }
  local_14[8] = DAT_00d38388;
  local_14[9] = DAT_00d3838c;
  iVar5 = DAT_00d38390;
  local_14[0x16] = local_14[0x16] + 1;
  local_14[10] = iVar5;
  local_14[0xb] = DAT_00d38388;
  local_14[0xc] = DAT_00d3838c;
  iVar5 = DAT_00d38390;
  local_14[0x16] = local_14[0x16] + 1;
  local_14[0xd] = iVar5;
  local_14[0x15] = 0x3f800000;
  local_14[0x16] = local_14[0x16] + 1;
  local_8 = CONCAT31(local_8._1_3_,7);
  local_30 = local_14;
  FUN_0045c070(local_14);
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
  puVar8 = local_70;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004697d0(param_1 + 0x14);
  local_8._0_1_ = 5;
  LOCK();
  iVar5 = local_14[1] + -1;
  local_14[1] = iVar5;
  UNLOCK();
  if (iVar5 == 0) {
    (**(code **)(*local_14 + 4))();
  }
  local_8._0_1_ = 3;
  LOCK();
  iVar5 = local_18[1] + -1;
  local_18[1] = iVar5;
  UNLOCK();
  if (iVar5 == 0) {
    (**(code **)(*local_18 + 4))();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  LOCK();
  iVar5 = local_1c[1] + -1;
  local_1c[1] = iVar5;
  UNLOCK();
  if (iVar5 == 0) {
    (**(code **)(*local_1c + 4))();
  }
  local_8 = 0xffffffff;
  piVar3 = local_20 + 1;
  LOCK();
  iVar5 = *piVar3;
  iVar4 = *piVar3;
  *piVar3 = iVar5 + -1;
  UNLOCK();
  if (iVar5 + -1 == 0) {
    iVar4 = (**(code **)(*local_20 + 4))();
  }
  ExceptionList = local_10;
  return iVar4;
}



// --- FUN_006b20f0 @ 006b20f0 (934 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006b20f0(int param_1,int *param_2,undefined2 *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *local_1c;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff34c;
  local_10 = ExceptionList;
  piVar7 = *(int **)(param_1 + 0x4c);
  ExceptionList = &local_10;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar9 = piVar7[1] + -1;
    ExceptionList = &local_10;
    piVar7[1] = iVar9;
    UNLOCK();
    if (iVar9 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  pfVar5 = (float *)FUN_004d9620(0x30);
  local_18 = (undefined4 *)FUN_004d9620(0x20);
  puVar6 = (undefined4 *)FUN_004d9620(0x40);
  puVar10 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    iVar9 = 3;
    puVar8 = puVar6 + 2;
    do {
      puVar8[-2] = 0;
      iVar9 = iVar9 + -1;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 4;
      puVar10 = puVar6;
    } while (-1 < iVar9);
  }
  fVar1 = _DAT_00c468a0 * (float)param_3;
  *pfVar5 = fVar1;
  pfVar5[1] = fVar1;
  pfVar5[2] = 0.0;
  pfVar5[3] = (float)param_3;
  pfVar5[4] = fVar1;
  pfVar5[5] = 0.0;
  pfVar5[6] = fVar1;
  pfVar5[7] = (float)param_3;
  pfVar5[8] = 0.0;
  pfVar5[9] = (float)param_3;
  pfVar5[10] = (float)param_3;
  pfVar5[0xb] = 0.0;
  *local_18 = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0x3f800000;
  local_18[4] = 0x3f800000;
  local_18[5] = 0;
  local_18[6] = 0x3f800000;
  local_18[7] = 0x3f800000;
  puVar10[0xc] = DAT_00d383a4;
  puVar10[0xd] = DAT_00d383a8;
  puVar10[0xe] = DAT_00d383ac;
  puVar10[0xf] = DAT_00d383b0;
  puVar10[8] = puVar10[0xc];
  puVar10[9] = puVar10[0xd];
  puVar10[10] = puVar10[0xe];
  puVar10[4] = puVar10[0xc];
  puVar10[0xb] = puVar10[0xf];
  puVar10[5] = puVar10[0xd];
  puVar10[6] = puVar10[0xe];
  *puVar10 = puVar10[0xc];
  puVar10[7] = puVar10[0xf];
  puVar10[1] = puVar10[0xd];
  puVar10[2] = puVar10[0xe];
  puVar10[3] = puVar10[0xf];
  param_3 = (undefined2 *)FUN_004d9830(0xc);
  *param_3 = 0;
  param_3[1] = 3;
  param_3[2] = 2;
  param_3[3] = 0;
  param_3[4] = 1;
  param_3[5] = 3;
  iVar9 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar9 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_00469500(4,pfVar5,0,puVar10,local_18,1,0,2,param_3);
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  local_8 = 0xffffffff;
  if (piVar2 != piVar7) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar9 = piVar2[1] + -1;
      piVar2[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x4c) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar9 = *(int *)(param_1 + 0x4c);
  if (iVar9 != 0) {
    fVar1 = *(float *)(param_1 + 4);
    iVar3 = param_2[1];
    fVar4 = (float)param_2[2];
    *(int *)(iVar9 + 0x54) = *param_2;
    *(int *)(iVar9 + 0x58) = iVar3;
    *(float *)(iVar9 + 0x5c) = fVar1 + fVar4;
    FUN_0045c070(*(undefined4 *)(param_1 + 8));
    FUN_009f43a0(&local_14,*(undefined4 *)(param_1 + 0x4c));
    local_14[7] = local_14[7] | 1;
    local_14[7] = local_14[7] & 0xfffffdff;
    local_14[7] = local_14[7] & 0xffffffedU | 0xc;
    local_14[7] = local_14[7] & 0xfffffeffU | 0xe0;
    local_8 = 1;
    FUN_009f46e0(&local_1c,*(undefined4 *)(param_1 + 0x4c));
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009f4890(&param_2,*(undefined4 *)(param_1 + 0x4c));
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar9 = param_2[1] + -1;
      param_2[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_1c != (int *)0x0) {
      LOCK();
      iVar9 = local_1c[1] + -1;
      local_1c[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*local_1c + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar9 = local_14[1] + -1;
      local_14[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006b24a0 @ 006b24a0 (526 bytes) ---

undefined4 __thiscall FUN_006b24a0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff36e;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0xc);
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x94))
                            (&param_2,0,param_3,param_4,*(undefined4 *)(param_1 + 4));
  piVar1 = *(int **)(param_1 + 0xc);
  local_8 = 0;
  if (piVar1 != (int *)*piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *piVar3;
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0045c070(*(undefined4 *)(param_1 + 8));
  FUN_009f43a0(&local_14,*(undefined4 *)(param_1 + 0xc));
  local_14[7] = local_14[7] & 0xfffffdff;
  local_14[7] = local_14[7] & 0xffffffedU | 0xc;
  local_14[7] = local_14[7] & 0xfffffeffU | 0xe0;
  local_8 = 1;
  FUN_009f47c0(&param_2,*(undefined4 *)(param_1 + 0xc),1,0);
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  FUN_009f46e0(&local_18,*(undefined4 *)(param_1 + 0xc));
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009f4890(&param_4,*(undefined4 *)(param_1 + 0xc));
  if (param_4 != (int *)0x0) {
    LOCK();
    iVar2 = param_4[1] + -1;
    param_4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_4 + 4))();
    }
  }
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar2 = local_18[1] + -1;
    local_18[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006b26b0 @ 006b26b0 (73 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006b26b0(int param_1,undefined4 param_2,undefined4 *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00bff3a1;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (param_4 <= 0.0) {
      return 0;
    }
    ExceptionList = &local_10;
    pfVar4 = (float *)FUN_004d9620(0x30);
    puVar5 = (undefined4 *)FUN_004d9620(0x20);
    puVar6 = (undefined4 *)FUN_004d9620(0x40);
    uStack_8 = 0;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00401060(puVar6,0x10,4,&LAB_00471870);
    }
    fVar3 = _DAT_00c92aa4;
    uStack_8 = 0xffffffff;
    param_4 = param_4 * _DAT_00c92aa4;
    fVar2 = param_4 * _DAT_00c468a0;
    *pfVar4 = fVar2;
    pfVar4[1] = fVar2;
    pfVar4[2] = 0.0;
    pfVar4[3] = param_4;
    pfVar4[4] = fVar2;
    pfVar4[5] = 0.0;
    pfVar4[6] = fVar2;
    pfVar4[7] = param_4;
    pfVar4[8] = 0.0;
    pfVar4[9] = param_4;
    pfVar4[10] = param_4;
    uVar9 = _DAT_00c4a224;
    pfVar4[0xb] = 0.0;
    *puVar5 = uVar9;
    puVar5[1] = uVar9;
    puVar5[2] = uVar9;
    puVar5[3] = fVar3;
    puVar5[4] = fVar3;
    puVar5[5] = uVar9;
    puVar5[6] = fVar3;
    puVar5[7] = fVar3;
    puVar6[0xc] = DAT_00d383a4;
    puVar6[0xd] = DAT_00d383a8;
    puVar6[0xe] = DAT_00d383ac;
    puVar6[0xf] = DAT_00d383b0;
    puVar6[8] = puVar6[0xc];
    puVar6[9] = puVar6[0xd];
    puVar6[10] = puVar6[0xe];
    puVar6[4] = puVar6[0xc];
    puVar6[0xb] = puVar6[0xf];
    puVar6[5] = puVar6[0xd];
    puVar6[6] = puVar6[0xe];
    *puVar6 = puVar6[0xc];
    puVar6[7] = puVar6[0xf];
    puVar6[1] = puVar6[0xd];
    puVar6[2] = puVar6[0xe];
    puVar6[3] = puVar6[0xf];
    puVar7 = (undefined2 *)FUN_004d9830(0xc);
    *puVar7 = 0;
    puVar7[1] = 2;
    puVar7[2] = 3;
    puVar7[3] = 0;
    puVar7[4] = 3;
    puVar7[5] = 1;
    iVar8 = FUN_004d95b0(0xf0);
    uStack_8 = 1;
    if (iVar8 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_00469500(4,pfVar4,0,puVar6,puVar5,1,0,2,puVar7);
    }
    uStack_8 = 0xffffffff;
    FUN_006676e0(uVar9);
    uVar9 = param_3[1];
    iVar8 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar8 + 0x54) = *param_3;
    *(undefined4 *)(iVar8 + 0x58) = uVar9;
    *(undefined4 *)(iVar8 + 0x5c) = 0;
    FUN_0045c070(*(undefined4 *)(param_1 + 8));
    puVar5 = DAT_00d3daf8;
    while (puVar5 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar5[2];
      puVar5 = (undefined4 *)*puVar5;
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
      }
      uStack_8 = 2;
      FUN_0045c070(piVar1);
      uStack_8 = 0xffffffff;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar8 = piVar1[1] + -1;
        piVar1[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006b26f9 @ 006b26f9 (720 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b26f9(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int unaff_EBP;
  int *piVar15;
  
  puVar9 = (undefined4 *)FUN_004d9620(0x30);
  puVar10 = (undefined4 *)FUN_004d9620(0x20);
  puVar11 = (undefined4 *)FUN_004d9620(0x40);
  *(undefined4 **)(unaff_EBP + -0x14) = puVar11;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    FUN_00401060(puVar11,0x10,4,&LAB_00471870);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  fVar8 = _DAT_00c92aa4;
  fVar5 = *(float *)(unaff_EBP + 0x10) * _DAT_00c92aa4;
  fVar6 = fVar5 * _DAT_00c468a0;
  *(float *)(unaff_EBP + -0x1c) = fVar6;
  *(float *)(unaff_EBP + -0x18) = fVar6;
  uVar14 = *(undefined4 *)(unaff_EBP + -0x18);
  *puVar9 = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  puVar9[1] = uVar14;
  *(float *)(unaff_EBP + -0x1c) = fVar5;
  puVar9[2] = *(undefined4 *)(unaff_EBP + -0x14);
  *(float *)(unaff_EBP + -0x18) = fVar6;
  puVar9[3] = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  puVar9[4] = *(undefined4 *)(unaff_EBP + -0x18);
  *(float *)(unaff_EBP + -0x1c) = fVar6;
  puVar9[5] = *(undefined4 *)(unaff_EBP + -0x14);
  puVar9[6] = *(undefined4 *)(unaff_EBP + -0x1c);
  *(float *)(unaff_EBP + -0x18) = fVar5;
  puVar9[7] = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  puVar9[8] = *(undefined4 *)(unaff_EBP + -0x14);
  *(float *)(unaff_EBP + -0x1c) = fVar5;
  puVar9[9] = *(undefined4 *)(unaff_EBP + -0x1c);
  *(float *)(unaff_EBP + -0x18) = fVar5;
  puVar9[10] = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  uVar7 = _DAT_00c4a224;
  puVar9[0xb] = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0x18) = uVar7;
  uVar14 = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar7;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0x18) = uVar7;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x18);
  *(float *)(unaff_EBP + -0x14) = fVar8;
  *puVar10 = uVar14;
  uVar14 = *(undefined4 *)(unaff_EBP + -0x14);
  *(float *)(unaff_EBP + -0x18) = fVar8;
  puVar10[1] = uVar1;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar7;
  puVar10[2] = uVar2;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x14);
  *(float *)(unaff_EBP + -0x18) = fVar8;
  puVar10[3] = uVar14;
  *(float *)(unaff_EBP + -0x14) = fVar8;
  uVar14 = *(undefined4 *)(unaff_EBP + -0x18);
  puVar10[4] = uVar1;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  puVar10[5] = uVar2;
  puVar10[6] = uVar14;
  puVar10[7] = uVar1;
  puVar11[0xc] = DAT_00d383a4;
  puVar11[0xd] = DAT_00d383a8;
  puVar11[0xe] = DAT_00d383ac;
  puVar11[0xf] = DAT_00d383b0;
  puVar11[8] = puVar11[0xc];
  puVar11[9] = puVar11[0xd];
  puVar11[10] = puVar11[0xe];
  puVar11[4] = puVar11[0xc];
  puVar11[0xb] = puVar11[0xf];
  puVar11[5] = puVar11[0xd];
  puVar11[6] = puVar11[0xe];
  *puVar11 = puVar11[0xc];
  puVar11[7] = puVar11[0xf];
  puVar11[1] = puVar11[0xd];
  puVar11[2] = puVar11[0xe];
  puVar11[3] = puVar11[0xf];
  puVar12 = (undefined2 *)FUN_004d9830(0xc);
  *(undefined2 **)(unaff_EBP + 0x10) = puVar12;
  *puVar12 = 0;
  puVar12[1] = 2;
  puVar12[2] = 3;
  puVar12[3] = 0;
  puVar12[4] = 3;
  puVar12[5] = 1;
  iVar13 = FUN_004d95b0(0xf0);
  *(int *)(unaff_EBP + -0x14) = iVar13;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (iVar13 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = FUN_00469500(4,puVar9,0,puVar11,puVar10,1,0,2,*(undefined4 *)(unaff_EBP + 0x10));
  }
  piVar15 = (int *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006676e0(uVar14);
  puVar9 = *(undefined4 **)(unaff_EBP + 0xc);
  uVar14 = *puVar9;
  uVar1 = puVar9[1];
  *(undefined4 *)(unaff_EBP + -0x14) = puVar9[2];
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  iVar13 = *piVar15;
  *(undefined4 *)(iVar13 + 0x54) = uVar14;
  uVar14 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(iVar13 + 0x58) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x10);
  *(undefined4 *)(iVar13 + 0x5c) = uVar14;
  FUN_0045c070(*(undefined4 *)(iVar3 + 8));
  puVar9 = DAT_00d3daf8;
  while (puVar9 != (undefined4 *)0x0) {
    piVar4 = (int *)puVar9[2];
    puVar9 = (undefined4 *)*puVar9;
    *(int **)(unaff_EBP + 0x10) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_0045c070(piVar4);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar13 = piVar4[1] + -1;
      piVar4[1] = iVar13;
      UNLOCK();
      if (iVar13 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  FUN_0045b550(0,1);
  (**(code **)(*(int *)*piVar15 + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}



// --- FUN_006b29d0 @ 006b29d0 (975 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006b29d0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *local_1c;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff3cd;
  local_10 = ExceptionList;
  piVar7 = *(int **)(param_1 + 0xc);
  ExceptionList = &local_10;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar9 = piVar7[1] + -1;
    ExceptionList = &local_10;
    piVar7[1] = iVar9;
    UNLOCK();
    if (iVar9 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  pfVar5 = (float *)FUN_004d9620(0x30);
  local_18 = (undefined4 *)FUN_004d9620(0x20);
  puVar6 = (undefined4 *)FUN_004d9620(0x40);
  puVar10 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    iVar9 = 3;
    puVar8 = puVar6 + 2;
    do {
      puVar8[-2] = 0;
      iVar9 = iVar9 + -1;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 4;
      puVar10 = puVar6;
    } while (-1 < iVar9);
  }
  fVar1 = _DAT_00c468a0 * (float)param_4;
  *pfVar5 = fVar1;
  pfVar5[1] = fVar1;
  pfVar5[2] = 0.0;
  pfVar5[3] = (float)param_4;
  pfVar5[4] = fVar1;
  pfVar5[5] = 0.0;
  pfVar5[6] = fVar1;
  pfVar5[7] = (float)param_4;
  pfVar5[8] = 0.0;
  pfVar5[9] = (float)param_4;
  pfVar5[10] = (float)param_4;
  pfVar5[0xb] = 0.0;
  *local_18 = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0x3f800000;
  local_18[4] = 0x3f800000;
  local_18[5] = 0;
  local_18[6] = 0x3f800000;
  local_18[7] = 0x3f800000;
  puVar10[0xc] = DAT_00d383a4;
  puVar10[0xd] = DAT_00d383a8;
  puVar10[0xe] = DAT_00d383ac;
  puVar10[0xf] = DAT_00d383b0;
  puVar10[8] = puVar10[0xc];
  puVar10[9] = puVar10[0xd];
  puVar10[10] = puVar10[0xe];
  puVar10[4] = puVar10[0xc];
  puVar10[0xb] = puVar10[0xf];
  puVar10[5] = puVar10[0xd];
  puVar10[6] = puVar10[0xe];
  *puVar10 = puVar10[0xc];
  puVar10[7] = puVar10[0xf];
  puVar10[1] = puVar10[0xd];
  puVar10[2] = puVar10[0xe];
  puVar10[3] = puVar10[0xf];
  param_4 = (int *)FUN_004d9830(0xc);
  *(undefined2 *)param_4 = 0;
  *(undefined2 *)((int)param_4 + 2) = 3;
  *(undefined2 *)(param_4 + 1) = 2;
  *(undefined2 *)((int)param_4 + 6) = 0;
  *(undefined2 *)(param_4 + 2) = 1;
  *(undefined2 *)((int)param_4 + 10) = 3;
  iVar9 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar9 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_00469500(4,pfVar5,0,puVar10,local_18,1,0,2,param_4);
  }
  piVar2 = *(int **)(param_1 + 0xc);
  local_8 = 0xffffffff;
  if (piVar2 != piVar7) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar9 = piVar2[1] + -1;
      piVar2[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar9 = *(int *)(param_1 + 0xc);
  if (iVar9 != 0) {
    fVar1 = *(float *)(param_1 + 4);
    iVar3 = param_3[1];
    fVar4 = (float)param_3[2];
    *(int *)(iVar9 + 0x54) = *param_3;
    *(int *)(iVar9 + 0x58) = iVar3;
    *(float *)(iVar9 + 0x5c) = fVar1 + fVar4;
    FUN_0045c070(*(undefined4 *)(param_1 + 8));
    FUN_009f43a0(&local_14,*(undefined4 *)(param_1 + 0xc));
    local_14[7] = local_14[7] | 0x200;
    local_14[7] = local_14[7] & 0xffffffedU | 0xc;
    local_14[7] = local_14[7] & 0xfffffeffU | 0xe0;
    local_8 = 1;
    FUN_009f47c0(&param_4,*(undefined4 *)(param_1 + 0xc),1,0);
    if (param_4 != (int *)0x0) {
      LOCK();
      iVar9 = param_4[1] + -1;
      param_4[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
    FUN_009f46e0(&local_1c,*(undefined4 *)(param_1 + 0xc));
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009f4890(&param_3,*(undefined4 *)(param_1 + 0xc));
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar9 = param_3[1] + -1;
      param_3[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_1c != (int *)0x0) {
      LOCK();
      iVar9 = local_1c[1] + -1;
      local_1c[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*local_1c + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar9 = local_14[1] + -1;
      local_14[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006b2da0 @ 006b2da0 (1379 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b2da0(undefined4 param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_7c [9];
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = DAT_00d6fcd8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff476;
  local_10 = ExceptionList;
  piVar5 = (int *)0x0;
  if (DAT_00d6fcd8 != (int *)0x0) {
    ExceptionList = &local_10;
    piVar2 = (int *)(**(code **)(*DAT_00d6fcd8 + 0x74))();
    iVar3 = (**(code **)(*piVar2 + 0x58))(0);
    if ((iVar3 == 0) || (local_3c = 1, *(char *)(iVar3 + 1) != '\x10')) {
      local_3c = 2;
    }
    local_14 = (int *)FUN_004d95b0(0xe0);
    local_8 = 0;
    if (local_14 != (int *)0x0) {
      piVar5 = (int *)FUN_0045e360(0);
    }
    piVar2 = DAT_00d76aac;
    local_8 = 0xffffffff;
    if (DAT_00d76aac != piVar5) {
      if (DAT_00d76aac != (int *)0x0) {
        LOCK();
        iVar3 = DAT_00d76aac[1] + -1;
        DAT_00d76aac[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      DAT_00d76aac = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_006b02e0(param_2,piVar4,local_3c,2,2,param_1);
    param_2 = (int *)FUN_004d95b0(0x128);
    local_8 = 1;
    if (param_2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_004829c0();
    }
    piVar5 = DAT_00d76aa8;
    local_8 = 0xffffffff;
    if (DAT_00d76aa8 != piVar4) {
      if (DAT_00d76aa8 != (int *)0x0) {
        LOCK();
        iVar3 = DAT_00d76aa8[1] + -1;
        DAT_00d76aa8[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      DAT_00d76aa8 = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = DAT_00d76aa8;
    FUN_00603a70();
    param_2 = (int *)FUN_0062ed40();
    param_2 = (int *)*param_2;
    FUN_00603a70();
    iVar3 = FUN_0062ed40();
    local_14 = *(int **)(iVar3 + 4);
    FUN_00603a70();
    iVar3 = FUN_0062ed40();
    fVar1 = *(float *)(iVar3 + 8) - _DAT_00c5518c;
    piVar4[0x15] = (int)param_2;
    piVar4[0x16] = (int)local_14;
    local_24 = 0x3f800000;
    local_20 = 0;
    piVar4[0x17] = (int)fVar1;
    local_1c = 0;
    local_30 = 0;
    local_2c = _DAT_00c468a0;
    local_28 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0x3f800000;
    FUN_004627a0(&local_3c,&local_30,&local_24);
    piVar4 = local_7c;
    piVar5 = DAT_00d76aa8 + 0xc;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_0045b550(0,1);
    piVar4 = DAT_00d76aa8 + 0x3c;
    piVar5 = local_58;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    local_44 = _DAT_00c5fb14;
    local_48 = _DAT_00c49f78;
    local_58[0] = _DAT_00c929d8;
    local_58[1] = _DAT_00c8b61c;
    local_58[2] = _DAT_00c8b61c;
    local_58[3] = _DAT_00c929d8;
    local_40 = 1;
    FUN_00481890(local_58);
    piVar4 = (int *)FUN_004d95b0(0x2c);
    local_8 = 2;
    param_2 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_004bb490();
      *piVar4 = (int)&PTR_FUN_00c92a50;
      piVar4[6] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      piVar4[3] = (int)&PTR_FUN_00cb4d9c;
      piVar4[10] = 0;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar4[7] = (int)&PTR_FUN_00c732b4;
    }
    piVar5 = DAT_00d76abc;
    local_8 = 0xffffffff;
    if (DAT_00d76abc != piVar4) {
      if (DAT_00d76abc != (int *)0x0) {
        LOCK();
        iVar3 = DAT_00d76abc[1] + -1;
        DAT_00d76abc[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      DAT_00d76abc = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    piVar5 = (int *)FUN_004d95b0(0x20);
    local_8 = 3;
    piVar4 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      param_2 = piVar5;
      FUN_0045ab60();
      *piVar5 = (int)NiVertexColorProperty::vftable;
      *(undefined2 *)(piVar5 + 7) = 8;
      piVar4 = piVar5;
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    *(ushort *)(piVar4 + 7) = *(ushort *)(piVar4 + 7) & 0xffc7;
    piVar5 = piVar4 + 1;
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
    local_8._0_1_ = 5;
    local_8._1_3_ = 0;
    param_2 = piVar4;
    local_14 = piVar4;
    FUN_00a1d7c0(&param_2);
    local_8._0_1_ = 4;
    LOCK();
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    param_2 = (int *)FUN_004d95b0(0x60);
    local_8._0_1_ = 6;
    if (param_2 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00463650();
    }
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_24 = _DAT_00c60428;
    piVar5[0x16] = piVar5[0x16] + 1;
    iVar3 = _DAT_00c6044c;
    local_20 = local_24;
    local_1c = local_24;
    piVar5[0x11] = local_24;
    piVar5[0x12] = local_24;
    piVar5[0x13] = local_24;
    piVar5[0x15] = iVar3;
    piVar5[0x16] = piVar5[0x16] + 1;
    piVar2 = piVar5 + 1;
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    local_8._0_1_ = 8;
    param_2 = piVar5;
    local_18 = piVar5;
    FUN_00a1d7c0(&param_2);
    local_8._0_1_ = 7;
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    param_2 = (int *)FUN_004d95b0(0x38);
    local_8._0_1_ = 9;
    if (param_2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_004608b0();
    }
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 10;
    param_2 = piVar2;
    FUN_00a1d7c0(&param_2);
    local_8._0_1_ = 7;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar2 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 0xb;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      param_2 = piVar2;
      FUN_0045ab60();
      *piVar2 = (int)&PTR__scalar_deleting_destructor__00c4cd38;
      *(undefined2 *)(piVar2 + 7) = 1;
    }
    *(ushort *)(piVar2 + 7) = *(ushort *)(piVar2 + 7) & 0xfffe;
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
    local_8._0_1_ = 0xc;
    param_2 = piVar2;
    FUN_00a1d7c0(&param_2);
    local_8._0_1_ = 7;
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    LOCK();
    iVar3 = piVar5[1] + -1;
    piVar5[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b3310 @ 006b3310 (14 bytes) ---

void FUN_006b3310(void)

{
  FUN_006b0210();
  FUN_006b2da0();
  return;
}



// --- FUN_006b3320 @ 006b3320 (437 bytes) ---

void __fastcall FUN_006b3320(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff498;
  local_10 = ExceptionList;
  local_1c = DAT_00d6fcd8;
  if (DAT_00d6fcd8 != 0) {
    ExceptionList = &local_10;
    local_14 = param_1;
    if (*(int *)(param_1 + 0x28) != 0) {
      ExceptionList = &local_10;
      do {
        iVar5 = local_14;
        piVar1 = *(int **)(param_1 + 0x20);
        iVar2 = *piVar1;
        *(int *)(param_1 + 0x20) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        else {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        piVar3 = (int *)piVar1[2];
        (**(code **)(*(int *)(param_1 + 0x1c) + 8))(piVar1);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        FUN_004648d0(&local_18);
        local_8 = 0;
        FUN_006b4870(iVar5 + 0xc);
        local_8 = 0xffffffff;
        if (local_18 != (int *)0x0) {
          LOCK();
          iVar2 = local_18[1] + -1;
          local_18[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*local_18 + 4))();
          }
        }
        FUN_00464900(&local_20);
        piVar1 = (int *)piVar3[0x2d];
        local_8 = 1;
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
          piVar3[0x2d] = 0;
        }
        (**(code **)(*piVar3 + 0x88))(local_1c);
        piVar4 = local_20;
        piVar1 = (int *)piVar3[0x2d];
        if (piVar1 != local_20) {
          if (piVar1 != (int *)0x0) {
            LOCK();
            iVar2 = piVar1[1] + -1;
            piVar1[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*piVar1 + 4))();
            }
          }
          piVar3[0x2d] = (int)piVar4;
          if (piVar4 != (int *)0x0) {
            LOCK();
            piVar4[1] = piVar4[1] + 1;
            UNLOCK();
          }
        }
        FUN_004648d0(&local_24);
        local_8._0_1_ = 2;
        FUN_006b4870(local_14 + 0xc);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_24 != (int *)0x0) {
          LOCK();
          iVar2 = local_24[1] + -1;
          local_24[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*local_24 + 4))();
          }
        }
        local_8 = 0xffffffff;
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar2 = piVar4[1] + -1;
          piVar4[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
      } while (*(int *)(local_14 + 0x28) != 0);
    }
    FUN_004bb4c0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b34e0 @ 006b34e0 (143 bytes) ---

undefined4 * FUN_006b34e0(undefined4 param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff4b1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_004d95b0(0x2c);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004bb490();
    *puVar1 = &PTR_FUN_00c92a50;
    puVar1[6] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[3] = &PTR_FUN_00cb4d9c;
    puVar1[10] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[7] = &PTR_FUN_00c732b4;
  }
  local_8 = 0xffffffff;
  FUN_004382f0(puVar1,param_1);
  ExceptionList = local_10;
  return puVar1;
}



// --- FUN_006b3570 @ 006b3570 (399 bytes) ---

undefined1 __thiscall FUN_006b3570(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff4c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_00607370(param_2);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x10) == *(int *)(DAT_00d75944 + 8))) {
    ExceptionList = local_10;
    return 1;
  }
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
  FUN_0045c950(*(undefined4 *)(DAT_00d75944 + 8));
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 8))();
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fa50) {
        FUN_00413de0(0x25);
        local_8 = 0;
        local_20 = 1;
        uVar5 = FUN_00459ed0(&local_28);
        FUN_0045c950(uVar5);
        cVar3 = FUN_00535e20(&DAT_00d6fa50,*(undefined4 *)(param_1 + 0xc));
        if (cVar3 != '\0') {
          FUN_006b1d00();
          local_8 = 0xffffffff;
          if (local_28 != (undefined4 *)0x0) {
            (**(code **)*local_28)(1);
          }
          if (local_24 != (undefined4 *)0x0) {
            (**(code **)*local_24)(1);
          }
          ExceptionList = local_10;
          return 1;
        }
        local_8 = 0xffffffff;
        if (local_28 != (undefined4 *)0x0) {
          (**(code **)*local_28)(1);
        }
        if (local_24 != (undefined4 *)0x0) {
          (**(code **)*local_24)(1);
        }
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006b3700 @ 006b3700 (719 bytes) ---

void __fastcall FUN_006b3700(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bff557;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92aa8;
  piVar2 = (int *)param_1[4];
  local_8 = 10;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[4] = 0;
  }
  piVar2 = (int *)param_1[0x17];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  piVar2 = (int *)param_1[0x19];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x19] = 0;
  }
  piVar2 = (int *)param_1[0x18];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x18] = 0;
  }
  FUN_00578f70();
  uVar3 = param_1[0x20];
  if (uVar3 < (uint)param_1[0x1f]) {
    FUN_004dd294();
  }
  local_14 = (undefined4 *)param_1[0x1f];
  if ((uint)param_1[0x20] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1 + 0x1e,local_14,param_1 + 0x1e,uVar3);
  piVar2 = (int *)param_1[0x22];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x22] = 0;
  }
  piVar2 = (int *)param_1[0x23];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x23] = 0;
  }
  piVar2 = (int *)param_1[0x24];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x24] = 0;
  }
  DAT_00d76a90 = DAT_00d76a90 + -1;
  piVar2 = (int *)param_1[0x25];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x25] = 0;
  }
  piVar2 = (int *)param_1[0x25];
  local_8._0_1_ = 9;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x24];
  local_8._0_1_ = 8;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x23];
  local_8._0_1_ = 7;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x22];
  local_8._0_1_ = 6;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (param_1[0x1f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1f]);
  }
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  puVar1 = param_1 + 0x1a;
  *puVar1 = &PTR_FUN_00c56264;
  local_8._0_1_ = 0xb;
  local_14 = puVar1;
  FUN_00578f70();
  *puVar1 = &PTR_FUN_00c4bb3c;
  piVar2 = (int *)param_1[0x19];
  local_8._0_1_ = 3;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x18];
  local_8._0_1_ = 2;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x17];
  local_8._0_1_ = 1;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[4];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b39e0 @ 006b39e0 (1169 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006b39e0(int param_1,undefined4 param_2,byte param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined1 *puVar11;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff5a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x58) = DAT_00d6fcd8;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar7 = 1 << (param_3 & 0x1f);
  local_24 = 2;
  local_28 = 2;
  local_20 = 0;
  piVar3 = (int *)FUN_00575b10(iVar7,iVar7,*(undefined4 *)(param_1 + 0x58),&local_28,0x100);
  piVar8 = *(int **)(param_1 + 100);
  if (piVar8 != piVar3) {
    if (piVar8 != (int *)0x0) {
      LOCK();
      iVar5 = piVar8[1] + -1;
      piVar8[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
    *(int **)(param_1 + 100) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    uVar4 = (**(code **)(**(int **)(param_1 + 100) + 0x50))(*(undefined4 *)(param_1 + 0x58),0,0);
    piVar3 = (int *)FUN_005759e0(uVar4);
    piVar8 = *(int **)(param_1 + 0x60);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        LOCK();
        iVar5 = piVar8[1] + -1;
        piVar8[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      *(int **)(param_1 + 0x60) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    iVar5 = FUN_004d95b0(0x128);
    piVar8 = (int *)0x0;
    local_8 = 0;
    if (iVar5 != 0) {
      piVar8 = (int *)FUN_004829c0();
    }
    piVar3 = *(int **)(param_1 + 0x5c);
    local_8 = 0xffffffff;
    if (piVar3 != piVar8) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar5 = piVar3[1] + -1;
        piVar3[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      *(int **)(param_1 + 0x5c) = piVar8;
      if (piVar8 != (int *)0x0) {
        LOCK();
        piVar8[1] = piVar8[1] + 1;
        UNLOCK();
      }
    }
    iVar5 = *(int *)(param_1 + 0x5c);
    if (iVar5 != 0) {
      local_44 = (float)iVar7;
      if (iVar7 < 0) {
        local_44 = local_44 + _DAT_00c48174;
      }
      local_44 = _DAT_00c46894 / local_44;
      *(float *)(iVar5 + 0x114) = local_44;
      *(float *)(iVar5 + 0x118) = 1.0 - local_44;
      *(float *)(iVar5 + 0x11c) = 1.0 - local_44;
      local_1c = 1.0;
      *(float *)(iVar5 + 0x120) = local_44;
      iVar7 = *(int *)(param_1 + 0x5c);
      local_18 = 0.0;
      local_14 = 0.0;
      local_34 = 0;
      local_30 = _DAT_00c468a0;
      local_2c = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0x3f800000;
      puVar6 = (undefined4 *)FUN_004627a0(&local_40,&local_34,&local_1c);
      puVar9 = (undefined4 *)(iVar7 + 0x30);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_0045b550(0,1);
      iVar7 = FUN_004d95b0(0x38);
      local_8 = 1;
      if (iVar7 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004608b0();
      }
      local_8 = 0xffffffff;
      FUN_0045c950(uVar4);
      FUN_0047b5a0(*(undefined4 *)(param_1 + 100));
      FUN_0047b620(0);
      FUN_00506500(1);
      *(ushort *)(*(int *)(param_1 + 0x88) + 0x1c) =
           *(ushort *)(*(int *)(param_1 + 0x88) + 0x1c) & 0xfff5 | 4;
      puVar6 = (undefined4 *)FUN_004d95b0(0x24);
      local_8 = 2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_0045ab60();
        *puVar6 = NiAlphaProperty::vftable;
        *(undefined1 *)(puVar6 + 8) = 0;
        puVar6[7] = 0x10000ec;
      }
      piVar8 = (int *)(param_1 + 0x8c);
      local_8 = 0xffffffff;
      FUN_0045c950(puVar6);
      *(uint *)(*piVar8 + 0x1c) = *(uint *)(*piVar8 + 0x1c) & 0xfffffdff;
      *(uint *)(*piVar8 + 0x1c) = *(uint *)(*piVar8 + 0x1c) | 1;
      *(uint *)(*piVar8 + 0x1c) = *(uint *)(*piVar8 + 0x1c) & 0xffffffed | 0xc;
      *(uint *)(*piVar8 + 0x1c) = *(uint *)(*piVar8 + 0x1c) & 0xfffffeff | 0xe0;
      iVar7 = FUN_004d95b0(0x60);
      local_8 = 3;
      if (iVar7 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00463650();
      }
      piVar8 = (int *)(param_1 + 0x90);
      local_8 = 0xffffffff;
      FUN_0045c950(uVar4);
      iVar7 = *piVar8;
      *(undefined4 *)(iVar7 + 0x2c) = DAT_00d6f92c;
      *(undefined4 *)(iVar7 + 0x30) = DAT_00d6f930;
      uVar4 = DAT_00d6f934;
      *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
      *(undefined4 *)(iVar7 + 0x34) = uVar4;
      iVar7 = *piVar8;
      *(undefined4 *)(iVar7 + 0x20) = DAT_00d6f92c;
      *(undefined4 *)(iVar7 + 0x24) = DAT_00d6f930;
      uVar4 = DAT_00d6f934;
      *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
      *(undefined4 *)(iVar7 + 0x28) = uVar4;
      fVar1 = DAT_00d38390;
      local_14 = _DAT_00c8d77c;
      local_1c = DAT_00d38388 * _DAT_00c8d77c;
      iVar7 = *piVar8;
      local_18 = DAT_00d3838c * _DAT_00c8d77c;
      *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
      *(float *)(iVar7 + 0x44) = local_1c;
      local_14 = local_14 * fVar1;
      *(float *)(iVar7 + 0x48) = local_18;
      uVar4 = _DAT_00c8bdf0;
      *(float *)(iVar7 + 0x4c) = local_14;
      iVar7 = *piVar8;
      piVar8 = (int *)(iVar7 + 0x58);
      *piVar8 = *piVar8 + 1;
      *(undefined4 *)(iVar7 + 0x54) = uVar4;
      local_48 = 0xf;
      *(float *)(param_1 + 0x50) = _DAT_00d7136c + _DAT_00c468a4;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      FUN_004096a0("scene_light",0xb);
      puVar11 = local_60;
      pfVar10 = &local_18;
      local_8 = 4;
      FUN_00600820(pfVar10,puVar11);
      FUN_006b4c30(pfVar10,puVar11);
      local_8 = 0xffffffff;
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      iVar7 = FUN_00600820();
      fVar2 = local_18;
      fVar1 = *(float *)(iVar7 + 0x10);
      if ((local_18 == 0.0) || (local_18 != (float)(iVar7 + 0xc))) {
        FUN_004dd294();
      }
      if (local_14 != fVar1) {
        if (fVar2 == 0.0) {
          FUN_004dd294();
        }
        if (local_14 == *(float *)((int)fVar2 + 4)) {
          FUN_004dd294();
        }
        FUN_00619820((int)local_14 + 0x28);
      }
      FUN_006b1320();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006b3e80 @ 006b3e80 (474 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006b3e80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bff653;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00c92aa8;
  param_1[4] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = &PTR_FUN_00cb4d9c;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[1] = _DAT_00c8dd88;
  local_8 = 10;
  uStack_7 = 0;
  param_1[9] = 0;
  local_14 = (int *)FUN_004d95b0(0x60);
  local_8 = 0xb;
  if (local_14 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_00463650();
  }
  if (piVar7 != (int *)0x0) {
    LOCK();
    piVar7[1] = piVar7[1] + 1;
    UNLOCK();
  }
  piVar7[8] = DAT_00d6f92c;
  piVar7[9] = DAT_00d6f930;
  iVar2 = DAT_00d6f934;
  piVar7[0x16] = piVar7[0x16] + 1;
  piVar7[10] = iVar2;
  piVar7[0xb] = DAT_00d6f92c;
  piVar7[0xc] = DAT_00d6f930;
  iVar2 = DAT_00d6f934;
  piVar7[0x16] = piVar7[0x16] + 1;
  piVar7[0xd] = iVar2;
  fVar6 = DAT_00d38390;
  fVar5 = DAT_00d3838c;
  fVar4 = _DAT_00c8d77c;
  fVar3 = DAT_00d38388 * _DAT_00c8d77c;
  piVar7[0x16] = piVar7[0x16] + 1;
  piVar7[0x11] = (int)fVar3;
  piVar7[0x12] = (int)(fVar5 * fVar4);
  iVar2 = _DAT_00c6044c;
  piVar7[0x13] = (int)(fVar4 * fVar6);
  piVar7[0x16] = piVar7[0x16] + 1;
  piVar7[0x15] = iVar2;
  LOCK();
  piVar7[1] = piVar7[1] + 1;
  UNLOCK();
  local_8 = 0xd;
  local_14 = piVar7;
  FUN_00a1d7c0(&local_14);
  _local_8 = CONCAT31(uStack_7,0xc);
  LOCK();
  iVar2 = piVar7[1] + -1;
  piVar7[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
  DAT_00d76a90 = DAT_00d76a90 + 1;
  piVar1 = (int *)param_1[0x25];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x25] = 0;
  }
  _local_8 = CONCAT31(uStack_7,10);
  LOCK();
  iVar2 = piVar7[1] + -1;
  piVar7[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b4060 @ 006b4060 (528 bytes) ---

void __thiscall FUN_006b4060(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  int *piVar8;
  uint uVar9;
  float10 fVar10;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if (param_2 != 0) {
    local_c = (uint)*(ushort *)(param_2 + 0xba);
    uVar9 = 0;
    if (local_c != 0) {
LAB_006b4093:
      if (((uVar9 < *(ushort *)(param_2 + 0xba)) &&
          (piVar8 = *(int **)(*(int *)(param_2 + 0xb4) + uVar9 * 4), piVar8 != (int *)0x0)) &&
         ((*(byte *)(piVar8 + 0x2b) & 1) == 0)) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00d6fef4) {
            puVar5 = (undefined4 *)(**(code **)(*piVar8 + 8))();
            goto joined_r0x006b40eb;
          }
        }
        goto LAB_006b4132;
      }
      goto LAB_006b425f;
    }
  }
  return;
joined_r0x006b40eb:
  if (puVar5 == (undefined4 *)0x0) goto LAB_006b4102;
  if (puVar5 == &DAT_00d6fef4) {
    bVar4 = 1;
    goto LAB_006b4104;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x006b40eb;
LAB_006b4102:
  bVar4 = 0;
LAB_006b4104:
  uVar6 = -(uint)bVar4 & (uint)piVar8;
  if (uVar6 != 0) {
    iVar1 = *(int *)(uVar6 + 0xe4);
    if ((iVar1 < 0) || ((int)(uint)*(ushort *)(uVar6 + 0xba) <= iVar1)) goto LAB_006b425f;
    piVar8 = *(int **)(*(int *)(uVar6 + 0xb4) + iVar1 * 4);
  }
LAB_006b4132:
  if (((piVar8 != (int *)0x0) && ((*(byte *)(piVar8 + 0x2b) & 1) == 0)) &&
     (((int *)piVar8[2] == (int *)0x0 ||
      ((((iVar1 = *(int *)piVar8[2], iVar1 != 0x65626d45 && (iVar1 != 0x204c)) &&
        (iVar1 != 0x4f4c23)) && ((iVar1 != 0x444948 && ((char)iVar1 != '@')))))))) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar4 = 1;
        goto LAB_006b41a1;
      }
    }
    bVar4 = 0;
LAB_006b41a1:
    if ((-(uint)bVar4 & (uint)piVar8) == 0) {
      fVar7 = (float)FUN_004130b0(&DAT_00d6faa0,piVar8);
      local_8 = fVar7;
      if (fVar7 != 0.0) {
        FUN_00ba9d20(&local_8);
        local_8 = *(float *)((int)fVar7 + 0x2c);
        FUN_0040b610(&local_18,param_1 + 0x14);
        fVar7 = local_8 - *(float *)(param_1 + 0x20);
        fVar3 = local_10 * local_10 + local_14 * local_14 + local_18 * local_18;
        fVar2 = fVar7 * fVar7;
        if (NAN(fVar7) || 0.0 < fVar7 == (fVar7 == 0.0)) {
          if (fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) goto LAB_006b425f;
        }
        else if (fVar3 < fVar2 != (fVar3 == fVar2)) {
          *(float *)(param_1 + 0x20) = local_8;
          goto LAB_006b425f;
        }
        fVar10 = (float10)FUN_004c9eb0(fVar3);
        *(float *)(param_1 + 0x20) = (float)(fVar10 + (float10)*(float *)(param_1 + 0x20));
      }
    }
    else {
      FUN_006b4060(-(uint)bVar4 & (uint)piVar8);
    }
  }
LAB_006b425f:
  uVar9 = uVar9 + 1;
  if (local_c <= uVar9) {
    return;
  }
  goto LAB_006b4093;
}



// --- FUN_006b4280 @ 006b4280 (483 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b4280(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff66d;
  local_10 = ExceptionList;
  if ((((param_1[0x16] != 0) && (param_1[0x18] != 0)) && (param_1[3] != 0)) &&
     (iVar1 = *(int *)(param_1[3] + 8), iVar1 != 0)) {
    ExceptionList = &local_10;
    param_1[8] = 0;
    FUN_006b4ae0();
    FUN_006b4060(iVar1);
    fVar5 = (float10)FUN_006af940((float)param_1[0x13] * (float)param_1[8],_DAT_00c4a120,
                                  _DAT_00c8b61c);
    param_1[8] = (int)(float)fVar5;
    (**(code **)(*param_1 + 0x14))(param_2,param_1 + 5,(float)fVar5);
    FUN_006b0100();
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    (**(code **)(*(int *)param_1[0x16] + 0x58))(&local_2c);
    cVar3 = FUN_0061a740();
    if (cVar3 != '\0') {
      cVar3 = FUN_004fb8a0(param_1[0x18],7);
      if (cVar3 != '\0') {
        FUN_0046d370(param_1[0x17]);
        param_2 = 0;
        local_1c = FUN_009d2a70();
        if (local_1c != 0) {
          do {
            puVar4 = (undefined4 *)FUN_0060f2f0(param_2);
            piVar2 = (int *)*puVar4;
            FUN_004648d0(&local_14);
            local_8 = 0;
            FUN_006b4870(param_1 + 0x1a);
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
            (**(code **)(*piVar2 + 0x88))(param_1[0x16]);
            FUN_004648d0(&local_18);
            local_8 = 1;
            FUN_006b4870(param_1 + 0x1a);
            local_8 = 0xffffffff;
            if (local_18 != (int *)0x0) {
              LOCK();
              iVar1 = local_18[1] + -1;
              local_18[1] = iVar1;
              UNLOCK();
              if (iVar1 == 0) {
                (**(code **)(*local_18 + 4))();
              }
            }
            param_2 = param_2 + 1;
          } while (param_2 < local_1c);
        }
        FUN_004fb9a0();
      }
      FUN_0061a780();
    }
  }
  ExceptionList = local_10;
  return;
}



