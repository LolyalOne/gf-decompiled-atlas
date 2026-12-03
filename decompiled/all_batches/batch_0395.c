// === GrandFantasia.exe FULL DECOMPILE batch_0395.c (funcs 15761..15800 / 52225) ===

// --- FUN_007f3510 @ 007f3510 (84 bytes) ---

void __fastcall FUN_007f3510(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x230);
  iVar2 = 3;
  do {
    (**(code **)(*(int *)*puVar1 + 0x38))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(param_1 + 0x224) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  DAT_00d75f7c = 0;
  return;
}



// --- FUN_007f3570 @ 007f3570 (1133 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_007f3570(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float10 extraout_ST0;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_8 = _DAT_00d7136c;
  fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x23c);
  if (1.0 < fVar1 == (fVar1 == 1.0)) {
    if (_DAT_00c468a4 < fVar1 != (_DAT_00c468a4 == fVar1)) {
      iVar2 = (*(int **)(param_1 + 0x224))[2];
      local_14 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2);
      local_10 = (float)((DAT_00d779c8 + -0x1c) / 3);
      (**(code **)(**(int **)(param_1 + 0x224) + 0x10))(&local_14);
      local_8 = (local_8 - *(float *)(param_1 + 0x23c)) - _DAT_00c468a4;
      local_c = (DAT_00d779c8 + -0x20) / 3;
      local_8 = local_8 + local_8;
      iVar2 = *(int *)(*(int *)(param_1 + 0x224) + 8);
      local_10 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2 +
                        -0x28);
      iVar2 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + DAT_00d779c4;
      iVar4 = (DAT_00d779c4 + -0x20) / 2;
      (**(code **)(**(int **)(param_1 + 0x234) + 0x38))(1);
      local_24 = 0x20;
      local_20 = 0x20;
      (**(code **)(**(int **)(param_1 + 0x234) + 0x14))(&local_24);
      local_10 = (float)(iVar4 - (int)local_10);
      local_24 = FUN_004dcc30();
      local_24 = iVar4 - local_24;
      local_20 = local_c;
      (**(code **)(**(int **)(param_1 + 0x234) + 0x10))(&local_24);
      (**(code **)(**(int **)(param_1 + 0x238) + 0x38))(1);
      local_24 = 0x20;
      local_20 = 0x20;
      (**(code **)(**(int **)(param_1 + 0x238) + 0x14))(&local_24);
      local_10 = (float)((iVar2 / 2 + 5) - iVar4);
      local_24 = FUN_004dcc30();
      local_24 = local_24 + iVar4;
      local_20 = local_c;
      (**(code **)(**(int **)(param_1 + 0x238) + 0x10))(&local_24);
      uVar3 = (**(code **)(**(int **)(param_1 + 0x230) + 0x38))(0);
      return uVar3 & 0xffffff00;
    }
    iVar2 = FUN_004dcc30();
    local_1c = (float)extraout_ST0;
    local_18 = (float)extraout_ST0;
    local_14 = (float)extraout_ST0;
    local_10 = (float)extraout_ST0;
    iVar2 = 0x60 - iVar2;
    (**(code **)(**(int **)(param_1 + 0x230) + 0x38))(1);
    local_24 = iVar2;
    local_20 = iVar2;
    (**(code **)(**(int **)(param_1 + 0x230) + 0x14))(&local_24);
    (**(code **)(**(int **)(param_1 + 0x230) + 0x20))(&local_1c);
    local_24 = (DAT_00d779c4 - iVar2) / 2;
    local_20 = (DAT_00d779c8 - iVar2) / 3;
    (**(code **)(**(int **)(param_1 + 0x230) + 0x10))(&local_24);
    (**(code **)(**(int **)(param_1 + 0x234) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x238) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x224) + 0x38))(0);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
    return uVar3 & 0xffffff00;
  }
  (**(code **)(**(int **)(param_1 + 0x224) + 0x38))(1);
  iVar2 = (*(int **)(param_1 + 0x224))[2];
  local_14 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2);
  local_10 = (float)((DAT_00d779c8 + -0x1c) / 3);
  (**(code **)(**(int **)(param_1 + 0x224) + 0x10))(&local_14);
  (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(1);
  iVar2 = (*(int **)(param_1 + 0x228))[2];
  local_14 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2);
  local_10 = (float)((DAT_00d779c8 + -0x1c) / 3 + 0x1e);
  (**(code **)(**(int **)(param_1 + 0x228) + 0x10))(&local_14);
  (**(code **)(**(int **)(param_1 + 0x230) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x38))(1);
  local_14 = 4.48416e-44;
  local_10 = 4.48416e-44;
  (**(code **)(**(int **)(param_1 + 0x234) + 0x14))(&local_14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x224) + 8);
  local_14 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2 + -0x28);
  local_10 = (float)((DAT_00d779c8 + -0x20) / 3);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x10))(&local_14);
  (**(code **)(**(int **)(param_1 + 0x238) + 0x38))(1);
  local_14 = 4.48416e-44;
  local_10 = 4.48416e-44;
  (**(code **)(**(int **)(param_1 + 0x238) + 0x14))(&local_14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x224) + 8);
  local_14 = (float)(((*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + DAT_00d779c4) / 2 + 5);
  local_10 = (float)((DAT_00d779c8 + -0x20) / 3);
  (**(code **)(**(int **)(param_1 + 0x238) + 0x10))(&local_14);
  if (_DAT_00c8b788 <= local_8 - *(float *)(param_1 + 0x23c)) {
    return 1;
  }
  return 0;
}



// --- FUN_007f39e0 @ 007f39e0 (339 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007f39e0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aade;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0xc);
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xa8);
  iVar6 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar6 + 8) = 0x10000001;
  FUN_004096a0("Slot32.dds",10);
  uVar3 = _DAT_00c8b61c;
  *(int *)(iVar6 + 0xc) = iVar4;
  *(int *)(iVar6 + 0x10) = iVar1;
  *(int *)(iVar6 + 0x14) = iVar4 + param_3;
  *(int *)(iVar6 + 0x18) = iVar1 + param_4;
  *(undefined4 *)(iVar6 + 4) = param_2;
  uVar3 = FUN_009d7950(0,0,uVar3,uVar3);
  local_8 = 1;
  FUN_009d79b0(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar4 = FUN_00401370(0x40);
  local_8 = 2;
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x30))(iVar6);
    (**(code **)(*piVar5 + 0x38))(0);
    FUN_009c0d50(piVar5,0);
    ExceptionList = local_10;
    return piVar5;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007f3b40 @ 007f3b40 (264 bytes) ---

int * __thiscall
FUN_007f3b40(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aafe;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007f3c50 @ 007f3c50 (441 bytes) ---

int * __thiscall
FUN_007f3c50(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ab26;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0xc);
  ExceptionList = &local_10;
  local_14 = param_1;
  uVar3 = FUN_009f6dc0(param_7,&DAT_00c538ac);
  uVar7 = FUN_009f32a0(uVar3);
  local_20 = (int)uVar7 + iVar4;
  local_1c = (int)((ulonglong)uVar7 >> 0x20) + iVar1;
  local_18 = FUN_00401370(0x9c);
  piVar5 = (int *)0x0;
  local_8 = 0;
  if (local_18 != 0) {
    piVar5 = (int *)FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  piVar5[3] = iVar4;
  piVar5[4] = iVar1;
  piVar5[5] = local_20;
  piVar5[6] = local_1c;
  piVar5[2] = 0x2000001;
  piVar5[1] = param_2;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  FUN_004095b0(local_44,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  local_2c = 0xf;
  piVar5[0x23] = param_6;
  *(undefined2 *)(piVar5 + 0x22) = (undefined2)param_7;
  piVar6 = (int *)0x0;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  *(undefined2 *)((int)piVar5 + 0x8a) = param_3;
  piVar5[0x25] = param_8;
  piVar5[0x24] = param_4;
  iVar4 = FUN_00401370(0x8c);
  local_8 = 2;
  if (iVar4 != 0) {
    piVar6 = (int *)FUN_009ccc10(local_14);
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar6 + 0x30))(piVar5);
    if (cVar2 == '\0') {
      (**(code **)(*piVar5 + 8))(1);
      ExceptionList = local_10;
      return (int *)0x0;
    }
    piVar6[7] = param_5;
  }
  FUN_009c0d50(piVar6,0);
  (**(code **)(*piVar6 + 0x38))(0);
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_007f3e10 @ 007f3e10 (672 bytes) ---

byte __thiscall FUN_007f3e10(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2f,100,"..\\ScreenMessageWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2e,0x6e,"..\\ScreenMessageWnd.cpp");
  bVar4 = FUN_006d6e20(param_1 + 0x29,1000,"..\\ScreenMessageWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2a,0x3e9,"..\\ScreenMessageWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x30,200,"..\\ScreenMessageWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2b,2000,"..\\ScreenMessageWnd.cpp");
  bVar8 = FUN_006d6e80(param_1 + 0x31,300,"..\\ScreenMessageWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2c,3000,"..\\ScreenMessageWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x32,400,"..\\ScreenMessageWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x2d,4000,"..\\ScreenMessageWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    iVar12 = FUN_007f39e0(10000,0x20,0x20);
    param_1[0x8c] = iVar12;
    iVar12 = FUN_007f39e0(0x2711,0x20,0x20);
    param_1[0x8d] = iVar12;
    iVar12 = FUN_007f39e0(0x2712,0x20,0x20);
    param_1[0x8e] = iVar12;
    piVar13 = (int *)FUN_007f3c50(0x2713,0x18,0,0,0xffffff,2,0);
    param_1[0x89] = (int)piVar13;
    (**(code **)(*piVar13 + 0x48))(&DAT_00c538ac,0xffffff,2);
    iVar12 = FUN_007f3c50(0x2713,0x18,0,0,0xffffff,2,0);
    param_1[0x8a] = iVar12;
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    (**(code **)(*(int *)param_1[0x89] + 0x38))(1);
    param_1[0x53] = 0;
    *(undefined2 *)(param_1 + 0x54) = 0xffff;
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    param_1[0x6a] = 0;
    *(undefined2 *)(param_1 + 0x6b) = 0xffff;
    param_1[0x6c] = 0;
    *(undefined2 *)(param_1 + 0x6d) = 0xffff;
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    *(undefined2 *)(param_1 + 0x84) = 0xffff;
    param_1[0x83] = 0;
  }
  return bVar11;
}



// --- FUN_007f40b0 @ 007f40b0 (1263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f40b0(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 local_54;
  uint local_40;
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ab5b;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0x1ac) < 0) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined2 *)(param_1 + 0x150) = 0xffff;
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined2 *)(param_1 + 0x1ac) = 0xffff;
    if (*(int **)(param_1 + 0x220) == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x220) + 0x28))();
    *(undefined4 *)(param_1 + 0x220) = 0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603a70();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  uVar8 = *(undefined4 *)(iVar6 + 4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603010(uVar8);
  pfVar7 = (float *)FUN_0062ed40();
  iVar6 = DAT_00d76b94;
  local_30 = *pfVar7;
  local_2c = pfVar7[1];
  local_28 = pfVar7[2];
  DAT_00d76b94 = DAT_00d76b94 + 1;
  uVar13 = (int)*(short *)(param_1 + 0x1ac) & 0x80000007;
  if ((int)uVar13 < 0) {
    uVar13 = (uVar13 - 1 | 0xfffffff8) + 1;
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x20f);
  uVar8 = FUN_004dcc30();
  if ((uVar13 == 0) || (uVar13 == 4)) {
    uVar9 = FUN_006ae2f0(&local_30,0x16438,0);
    local_8 = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_006ae640(iVar6,uVar9,0);
    local_8 = 0xffffffff;
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
    puVar11 = (undefined4 *)FUN_00401370(0x20);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11[1] = 0;
      *(undefined1 *)(puVar11 + 2) = 0;
      puVar11[3] = 30000;
      *(undefined2 *)(puVar11 + 4) = 2;
      *(undefined2 *)((int)puVar11 + 0x12) = 0;
      *(undefined1 *)(puVar11 + 5) = 1;
      *puVar11 = CSceneEffectDieEvent::vftable;
      puVar11[6] = iVar6;
      *(undefined1 *)(puVar11 + 7) = 0;
    }
  }
  else {
    if ((uVar13 != 2) && (uVar13 != 6)) goto LAB_007f4347;
    uVar9 = FUN_006ae2f0(&local_30,uVar8,0);
    local_8 = 1;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_006ae640(iVar6,uVar9,0);
    local_8 = 0xffffffff;
    FUN_006ad010();
    iVar10 = FUN_00401370(0x20);
    if (iVar10 == 0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = (undefined4 *)FUN_006b9080(iVar6,50000,0);
    }
  }
  FUN_00a24ea0(puVar11,0);
LAB_007f4347:
  if ((uVar13 == 1) || (uVar13 == 5)) {
    local_20 = (int *)0x0;
    local_1c = (int *)0x0;
    local_18 = 0;
    local_8 = 2;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603bd0(local_24);
    piVar4 = local_1c;
    if (local_20 != (int *)0x0) {
      if ((int)local_1c - (int)local_20 >> 2 != 0) {
        local_14 = 0;
        if (local_1c < local_20) {
          FUN_004dd294();
        }
        piVar3 = local_20;
        if (local_1c < local_20) {
          FUN_004dd294();
        }
        if (piVar3 != piVar4) {
          FUN_007f7d90(piVar3,piVar4,0);
        }
        local_34 = local_20;
        if (local_1c < local_20) {
          FUN_004dd294();
        }
        while( true ) {
          piVar4 = local_1c;
          if (local_1c < local_20) {
            FUN_004dd294();
          }
          if (local_34 == piVar4) break;
          if (local_1c <= local_34) {
            FUN_004dd294();
          }
          if (((int *)*local_34 != (int *)0x0) &&
             (bVar5 = (**(code **)(*(int *)*local_34 + 4))(), (bVar5 & 7) == 7)) {
            pfVar7 = (float *)FUN_0062ed40();
            iVar6 = DAT_00d76b94;
            fVar1 = (local_30 - *pfVar7) * (local_30 - *pfVar7) +
                    (local_2c - pfVar7[1]) * (local_2c - pfVar7[1]) +
                    (local_28 - pfVar7[2]) * (local_28 - pfVar7[2]);
            fVar2 = SQRT(fVar1);
            if ((fVar2 < (float)_DAT_00c9fac0 != (fVar2 == (float)_DAT_00c9fac0)) &&
               (_DAT_00c92eb4 <= SQRT(fVar1))) {
              DAT_00d76b94 = DAT_00d76b94 + 1;
              if (uVar13 == 1) {
                uVar14 = 0;
                uVar9 = uVar8;
                uVar12 = FUN_0062ed40(uVar8,0);
                uVar9 = FUN_006ae2f0(uVar12,uVar9,uVar14);
                local_8._0_1_ = 3;
                iVar10 = iVar6;
                FUN_005ef690(iVar6,uVar9);
                FUN_006ae930(iVar10,uVar9);
                local_8 = CONCAT31(local_8._1_3_,2);
                FUN_006ad010();
                iVar10 = FUN_00401370(0x20);
                if (iVar10 == 0) {
LAB_007f4550:
                  FUN_00621610(0,0);
LAB_007f455c:
                  local_14 = local_14 + 1;
                }
                else {
                  uVar9 = FUN_006b9080(iVar6,30000,0);
                  FUN_00621610(uVar9,0);
                  local_14 = local_14 + 1;
                }
              }
              else {
                if (uVar13 != 5) goto LAB_007f455c;
                uVar14 = 0;
                uVar12 = 0x16438;
                uVar9 = FUN_0062ed40(0x16438,0);
                uVar9 = FUN_006ae2f0(uVar9,uVar12,uVar14);
                local_8._0_1_ = 4;
                iVar10 = iVar6;
                FUN_005ef690(iVar6,uVar9);
                FUN_006ae930(iVar10,uVar9);
                local_8 = CONCAT31(local_8._1_3_,2);
                FUN_006ad010();
                iVar10 = FUN_00401370(0x20);
                if (iVar10 == 0) goto LAB_007f4550;
                uVar9 = FUN_006b9080(iVar6,20000,0);
                FUN_00621610(uVar9,0);
                local_14 = local_14 + 1;
              }
            }
          }
          if ((short)local_14 == 3) break;
          if (local_1c <= local_34) {
            FUN_004dd294();
          }
          local_34 = local_34 + 1;
        }
        if (local_20 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007f45b0 @ 007f45b0 (538 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_007f45b0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0abf9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_8 = 0;
  *param_1 = CScreenMessageWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  uVar1 = FUN_00a34610();
  param_1[0x37] = uVar1;
  param_1[0x38] = 0;
  local_8._0_1_ = 1;
  uVar1 = FUN_00a34610();
  param_1[0x3a] = uVar1;
  param_1[0x3b] = 0;
  local_8._0_1_ = 2;
  uVar1 = FUN_00a34610();
  param_1[0x3d] = uVar1;
  param_1[0x3e] = 0;
  local_8._0_1_ = 3;
  uVar1 = FUN_00a34610();
  param_1[0x40] = uVar1;
  param_1[0x41] = 0;
  param_1[0x45] = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  param_1[0x46] = 0;
  *(undefined2 *)((int)param_1 + 0x10a) = 0;
  param_1[0x44] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0xf;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x62] = 0xf;
  param_1[0x61] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x69] = 0xf;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  param_1[0x74] = 0xf;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  param_1[0x7b] = 0xf;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x82] = 0xf;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  local_8 = CONCAT31(local_8._1_3_,10);
  _DAT_00d77114 = param_1;
  param_1[0x90] = 0xffffffff;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  FUN_009c0290(0x69);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007f47d0 @ 007f47d0 (294 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f47d0(undefined4 *param_1)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0ac97;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CScreenMessageWnd::vftable;
  local_8 = 10;
  if ((int *)param_1[0x86] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x86] + 0x3c))(1);
    param_1[0x86] = 0;
  }
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 0x28))();
    param_1[0x88] = 0;
  }
  _DAT_00d77114 = 0;
  if (param_1[0x92] != 0) {
    FUN_004fd590(param_1[0x92],param_1[0x93],param_1 + 0x91,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x92]);
  }
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  FUN_007f7e10();
  FUN_007f7e10();
  if (param_1[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  if (param_1[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4c]);
  }
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  if (param_1[0x48] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x48]);
  }
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x40]);
}



// --- FUN_007f4980 @ 007f4980 (9042 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007f4980(int param_1,int *******param_2,int *******param_3,char **param_4)

{
  short sVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  char *pcVar9;
  int iVar10;
  long lVar11;
  undefined4 uVar12;
  char **ppcVar13;
  int *******pppppppiVar14;
  int *piVar15;
  int *******pppppppiVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  char *pcStack_510;
  int *******pppppppiStack_50c;
  int *******pppppppiStack_508;
  char **local_504;
  char local_4e8 [1028];
  int *******local_e4 [4];
  int local_d4;
  uint local_d0;
  undefined1 local_cc [16];
  int *******local_bc;
  int *local_b8;
  int *******local_b4;
  int *local_b0;
  char local_ac [4];
  undefined1 local_a8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  int *local_88;
  undefined4 local_84;
  char *local_80;
  int *local_7c;
  undefined1 local_78 [4];
  char local_74 [4];
  int *******local_70 [4];
  int local_60;
  uint local_5c;
  undefined4 local_54;
  int *******local_50;
  int *local_4c;
  int *******local_48;
  int *******local_44;
  int *******local_40;
  int *******local_3c;
  undefined4 local_38;
  char *local_34;
  int *******local_30;
  undefined1 local_2c [4];
  int local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar15 = (int *)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ae16;
  local_10 = ExceptionList;
  sVar1 = (short)param_2;
  if (0xd < (ushort)(sVar1 - 1U)) {
    return;
  }
  if (6 < sVar1) {
    if (sVar1 == 7) {
      if (*(short *)(param_1 + 0x10a) != 0) {
        if ((char)param_4 != '\0') {
          ExceptionList = &local_10;
          param_4 = &pcStack_510;
          FUN_00409840(param_3);
          FUN_007f7ec0(local_78,7);
          local_8 = 9;
          FUN_007f8250();
          FUN_005fa060();
          ExceptionList = local_10;
          return;
        }
        ExceptionList = &local_10;
        param_4 = &pcStack_510;
        FUN_00409840(param_3);
        FUN_007f7ec0(local_78,7);
        local_8 = 10;
        FUN_007f8250();
        FUN_005fa060();
        ExceptionList = local_10;
        return;
      }
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0x10a) = 7;
      local_28 = 0;
      local_24 = (char *)0x0;
      local_20 = 0;
      local_8._0_1_ = 0xb;
      local_8._1_3_ = 0;
      local_4e8[0] = '\0';
      local_504 = (char **)0x7f522e;
      _memset(local_4e8 + 1,0,0x3ff);
      cVar3 = *(char *)param_3;
      param_4 = (char **)param_3;
      param_3 = DAT_00d44060;
      pcVar9 = (char *)0x0;
      if (cVar3 != '\0') {
        uVar4 = 0;
        do {
          sVar8 = FUN_004fe6a0();
          if (0 < (int)sVar8) {
            local_504 = (char **)0x7f5278;
            _memcpy(local_4e8 + uVar4,param_4,sVar8);
            param_4 = (char **)((int)param_4 + sVar8);
            uVar4 = uVar4 + sVar8;
          }
          if (9 < uVar4) {
            local_4e8[uVar4] = '\0';
            uVar4 = 0;
            pcVar9 = local_4e8;
            local_5c = 0xf;
            local_60 = 0;
            local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
            do {
              cVar3 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0();
            local_8._0_1_ = 0xc;
            FUN_00500860();
            local_8._0_1_ = 0xb;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
          }
        } while (*(char *)param_4 != '\0');
        pcVar9 = local_24;
        if (uVar4 != 0) {
          local_4e8[uVar4] = '\0';
          FUN_00409840();
          local_8._0_1_ = 0xd;
          FUN_00500860();
          local_8._0_1_ = 0xb;
          pcVar9 = local_24;
          if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
        }
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 8);
      local_30 = *(int ********)(iVar5 + 0x10);
      pppppppiVar16 = *(int ********)(iVar5 + 0xc);
      param_2 = (int *******)0x0;
      param_3 = (int *******)0x0;
      local_50 = pppppppiVar16;
      for (param_4 = (char **)0x0;
          (local_28 != 0 && (param_4 < (int *)(((int)pcVar9 - local_28) / 0x1c)));
          param_4 = (char **)((int)param_4 + 1)) {
        local_5c = 0xf;
        local_60 = 0;
        local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
        FUN_004096a0();
        local_504 = (char **)0xffffffff;
        local_44 = local_30;
        local_3c = local_30 + 8;
        pppppppiStack_508 = (int *******)((int *)param_4 + 0x20d);
        local_40 = pppppppiVar16 + 0x20;
        pppppppiStack_50c = (int *******)0x1;
        pcStack_510 = local_74;
        local_8._0_1_ = 0xe;
        local_48 = pppppppiVar16;
        piVar15 = (int *)FUN_007f3b40(&local_48);
        local_8._0_1_ = 0xb;
        local_88 = piVar15;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if (piVar15 != (int *)0x0) {
          FUN_009c0d50();
          FUN_0084c690();
          local_80 = (char *)0x80;
          local_7c = (int *)0x20;
          DAT_00d75954 = FUN_009f6dc0();
          if ((local_28 == 0) || ((int *)(((int)local_24 - local_28) / 0x1c) <= param_4)) {
            FUN_004dd294();
          }
          if (*(uint *)((int)param_3 + local_28 + 0x18) < 0x10) {
            pppppppiStack_508 = (int *******)((int)param_3 + local_28 + 4);
          }
          else {
            pppppppiStack_508 = *(int ********)((int)param_3 + local_28 + 4);
          }
          local_504 = (char **)0xffff;
          pppppppiStack_50c = (int *******)0x7f549a;
          iVar5 = FUN_00605ea0();
          pppppppiVar16 = local_50;
          if (iVar5 != 0) {
            *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
            FUN_00506500();
            FUN_009c4920();
            local_504 = (char **)0x0;
            pppppppiStack_508 = (int *******)0x7f54f4;
            FUN_009d7950();
            local_8._0_1_ = 0xf;
            (**(code **)(*piVar15 + 0x34))();
            local_8._0_1_ = 0xb;
            FUN_009d79a0();
            local_18 = DAT_00d75938;
            local_14 = DAT_00d7593c;
            (**(code **)(*piVar15 + 0x14))();
            pppppppiVar16 = (int *******)((int)local_50 + (int)(DAT_00d75938 + -1));
            local_50 = pppppppiVar16;
            if ((int)param_2 < (int)DAT_00d7593c) {
              param_2 = (int *******)DAT_00d7593c;
            }
          }
        }
        param_3 = (int *******)((int)param_3 + 0x1c);
        pcVar9 = local_24;
      }
      *(char **)(param_1 + 0x110) =
           DAT_00d779c4 +
           ((int)pppppppiVar16 - *(int *)(*(int *)(*(int *)(param_1 + 0xac) + 8) + 0xc));
      local_14 = (int *)param_2 + 1;
      local_18 = DAT_00d779c4;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))();
      local_18 = (char *)0x0;
      local_14 = (int *)0x62;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))();
      local_18 = DAT_00d779c4;
      local_14 = (int *)0x64;
      local_504 = (char **)0x7f55da;
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))();
      *(float *)(param_1 + 0x118) = _DAT_00d7136c;
      local_504 = (char **)&DAT_00000001;
      *(undefined4 *)(param_1 + 0x114) = 0;
      pppppppiStack_508 = (int *******)0x7f55ff;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))();
LAB_007f6cb2:
      if (local_28 == 0) {
        ExceptionList = local_10;
        return;
      }
      pppppppiStack_508 = (int *******)param_4;
      pppppppiStack_50c = (int *******)local_2c;
      pcStack_510 = local_24;
      FUN_004fd590(local_28);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (sVar1 == 8) {
      if (*(short *)(param_1 + 0x10c) != 0) {
        param_4 = &pcStack_510;
        ExceptionList = &local_10;
        FUN_00409840(param_3);
        FUN_007f7ec0(local_78,8);
        local_8 = 0x10;
        FUN_007f8250();
        FUN_005fa060();
        ExceptionList = local_10;
        return;
      }
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0x10c) = 8;
      local_28 = 0;
      local_24 = (char *)0x0;
      *(float *)(param_1 + 0xd0) = _DAT_00d7136c + _DAT_00c9fb7c;
      local_20 = 0;
      local_8._0_1_ = 0x11;
      local_8._1_3_ = 0;
      local_4e8[0] = '\0';
      local_504 = (char **)0x7f56ab;
      _memset(local_4e8 + 1,0,0x3ff);
      uVar4 = 0;
      param_4 = (char **)param_3;
      param_2 = DAT_00d44060;
      pcVar9 = (char *)0x0;
      if (*(char *)param_3 != '\0') {
        do {
          sVar8 = FUN_004fe6a0();
          if (0 < (int)sVar8) {
            local_504 = (char **)0x7f56ef;
            _memcpy(local_4e8 + uVar4,param_4,sVar8);
            param_4 = (char **)((int)param_4 + sVar8);
            uVar4 = uVar4 + sVar8;
          }
          if (9 < uVar4) {
            local_4e8[uVar4] = '\0';
            uVar4 = 0;
            pcVar9 = local_4e8;
            local_5c = 0xf;
            local_60 = 0;
            local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
            do {
              cVar3 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0();
            local_8._0_1_ = 0x12;
            FUN_00500860();
            local_8._0_1_ = 0x11;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
          }
        } while (*(char *)param_4 != '\0');
        pcVar9 = local_24;
        if (uVar4 != 0) {
          local_4e8[uVar4] = '\0';
          FUN_00409840();
          local_8._0_1_ = 0x13;
          FUN_00500860();
          local_8._0_1_ = 0x11;
          FUN_006703d0();
          pcVar9 = local_24;
        }
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
      local_30 = *(int ********)(iVar5 + 0x10);
      pppppppiVar16 = *(int ********)(iVar5 + 0xc);
      param_2 = (int *******)0x0;
      local_50 = pppppppiVar16;
      for (param_4 = (char **)0x0;
          (local_28 != 0 && (param_4 < (int *)(((int)pcVar9 - local_28) / 0x1c)));
          param_4 = (char **)((int)param_4 + 1)) {
        local_5c = 0xf;
        local_60 = 0;
        local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
        FUN_004096a0();
        local_504 = (char **)0xffffffff;
        local_44 = local_30;
        local_3c = local_30 + 8;
        pppppppiStack_508 = (int *******)((int *)param_4 + 0x307);
        local_40 = pppppppiVar16 + 0x20;
        pppppppiStack_50c = (int *******)0x1;
        pcStack_510 = local_74;
        local_8._0_1_ = 0x14;
        local_48 = pppppppiVar16;
        piVar15 = (int *)FUN_007f3b40(&local_48);
        local_8._0_1_ = 0x11;
        local_88 = piVar15;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if (piVar15 != (int *)0x0) {
          FUN_009c0d50();
          FUN_0084c690();
          local_18 = (char *)0x80;
          local_14 = (int *)0x20;
          DAT_00d75954 = FUN_009f6dc0();
          iVar5 = FUN_004fb4e0();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pppppppiStack_508 = (int *******)(iVar5 + 4);
          }
          else {
            pppppppiStack_508 = *(int ********)(iVar5 + 4);
          }
          local_504 = (char **)0x3778ff;
          pppppppiStack_50c = (int *******)0x7f58e2;
          iVar5 = FUN_00605ea0();
          pppppppiVar16 = local_50;
          if (iVar5 != 0) {
            *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
            FUN_00506500();
            FUN_009c4920();
            local_504 = (char **)0x0;
            pppppppiStack_508 = (int *******)0x7f593b;
            FUN_009d7950();
            local_8._0_1_ = 0x15;
            (**(code **)(*piVar15 + 0x34))();
            local_8._0_1_ = 0x11;
            FUN_009d79a0();
            local_80 = DAT_00d75938;
            local_7c = DAT_00d7593c;
            (**(code **)(*piVar15 + 0x14))();
            pppppppiVar16 = (int *******)((int)local_50 + (int)(DAT_00d75938 + -1));
            local_50 = pppppppiVar16;
            if ((int)param_2 < (int)DAT_00d7593c) {
              param_2 = (int *******)DAT_00d7593c;
            }
          }
        }
        pcVar9 = local_24;
      }
      iVar5 = (int)pppppppiVar16 - *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc);
      local_14 = (int *)param_2 + 1;
      local_18 = (char *)(iVar5 + 4);
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x14))();
      local_18 = (char *)(((int)DAT_00d779c4 - iVar5) / 2);
      local_14 = (int *)0x91;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      local_504 = (char **)0x7f5a06;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))();
      local_18 = (char *)param_3;
      local_504 = (char **)&local_1c;
      local_1c = 1;
      local_14 = (int *)0x11;
      pppppppiStack_508 = (int *******)0x7;
      pppppppiStack_50c = (int *******)0x7f5a2d;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      goto LAB_007f6cb2;
    }
    if ((sVar1 == 9) || (sVar1 == 0xd)) {
      ExceptionList = &local_10;
      *(short *)(param_1 + 0x10e) = sVar1;
      local_28 = 0;
      local_24 = (char *)0x0;
      *(float *)(param_1 + 0xd4) = _DAT_00d7136c + _DAT_00c8df54;
      local_20 = 0;
      local_8._0_1_ = 0x16;
      local_8._1_3_ = 0;
      local_4e8[0] = '\0';
      local_504 = (char **)0x7f68c8;
      _memset(local_4e8 + 1,0,0x3ff);
      uVar4 = 0;
      local_30 = DAT_00d44060;
      pcVar9 = (char *)0x0;
      if (*(char *)param_3 != '\0') {
        do {
          sVar8 = FUN_004fe6a0();
          if (0 < (int)sVar8) {
            local_504 = (char **)0x7f690c;
            _memcpy(local_4e8 + uVar4,param_3,sVar8);
            param_3 = (int *******)((int)param_3 + sVar8);
            uVar4 = uVar4 + sVar8;
          }
          if (9 < uVar4) {
            local_4e8[uVar4] = '\0';
            uVar4 = 0;
            pcVar9 = local_4e8;
            local_5c = 0xf;
            local_60 = 0;
            local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
            do {
              cVar3 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0();
            local_8._0_1_ = 0x17;
            FUN_00500860();
            local_8._0_1_ = 0x16;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
          }
        } while (*(char *)param_3 != '\0');
        pcVar9 = local_24;
        if (uVar4 != 0) {
          local_4e8[uVar4] = '\0';
          FUN_00409840();
          local_8._0_1_ = 0x18;
          FUN_00500860();
          local_8._0_1_ = 0x16;
          FUN_006703d0();
          pcVar9 = local_24;
        }
      }
      if ((*(int *)(param_1 + 0x140) != 0) &&
         (*(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x140) >> 2 != 0)) {
        FUN_009c0c40();
        FUN_00984f80();
        pcVar9 = local_24;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
      local_88 = *(int **)(iVar5 + 0x10);
      pppppppiVar16 = *(int ********)(iVar5 + 0xc);
      local_4c = (int *)0x0;
      for (param_3 = (int *******)0x0;
          (local_28 != 0 && (param_3 < (char *)(((int)pcVar9 - local_28) / 0x1c)));
          param_3 = (int *******)((int)param_3 + 1)) {
        local_5c = 0xf;
        local_60 = 0;
        local_70[0] = (int *******)((uint)local_70[0] & 0xffffff00);
        if (*(short *)(param_1 + 0x108) == 0xb) {
          FUN_004096a0();
          local_44 = (int *******)(local_88 + -5);
          local_40 = pppppppiVar16 + 0x20;
          local_3c = (int *******)(local_88 + 3);
          local_8._0_1_ = 0x19;
          pppppppiVar14 = (int *******)&local_48;
          local_48 = pppppppiVar16;
        }
        else {
          FUN_004096a0();
          local_b4 = pppppppiVar16 + 0x20;
          local_b8 = local_88;
          local_b0 = local_88 + 8;
          local_8._0_1_ = 0x1a;
          pppppppiVar14 = (int *******)&local_bc;
          local_bc = pppppppiVar16;
        }
        local_504 = (char **)0xffffffff;
        pppppppiStack_508 = (int *******)((int)param_3 + 0x1004);
        pppppppiStack_50c = (int *******)0x1;
        pcStack_510 = local_74;
        pppppppiVar14 = (int *******)FUN_007f3b40(pppppppiVar14);
        local_8._0_1_ = 0x16;
        local_30 = pppppppiVar14;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if (pppppppiVar14 != (int *******)0x0) {
          FUN_009c0d50();
          FUN_0084c690();
          local_18 = (char *)0x80;
          local_14 = (int *)0x20;
          DAT_00d75954 = FUN_009f6dc0();
          iVar5 = FUN_004fb4e0();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pppppppiStack_508 = (int *******)(iVar5 + 4);
          }
          else {
            pppppppiStack_508 = *(int ********)(iVar5 + 4);
          }
          local_504 = (char **)((-(uint)((short)param_2 != 0xd) & 0x6ceaf2) + 0x40ff00);
          pppppppiStack_50c = (int *******)0x7f6b92;
          local_30 = (int *******)FUN_00605ea0();
          if (local_30 != (int *******)0x0) {
            *(ushort *)(local_30 + 7) = *(ushort *)(local_30 + 7) & 0xfff5 | 4;
            FUN_00506500();
            FUN_009c4920();
            local_504 = (char **)0x0;
            pppppppiStack_508 = (int *******)0x7f6bf0;
            FUN_009d7950();
            local_8._0_1_ = 0x1b;
            (*(code *)(*pppppppiVar14)[0xd])();
            local_8._0_1_ = 0x16;
            FUN_009d79a0();
            local_80 = DAT_00d75938;
            local_7c = DAT_00d7593c;
            (*(code *)(*pppppppiVar14)[5])();
            pppppppiVar16 = (int *******)((int)pppppppiVar16 + (int)(DAT_00d75938 + -1));
            if ((int)local_4c < (int)DAT_00d7593c) {
              local_4c = DAT_00d7593c;
            }
          }
        }
        pcVar9 = local_24;
      }
      iVar5 = (int)pppppppiVar16 - *(int *)(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc);
      local_14 = local_4c + 1;
      local_18 = (char *)(iVar5 + 4);
      (**(code **)(**(int **)(param_1 + 200) + 0x14))();
      local_18 = (char *)(((int)DAT_00d779c4 - iVar5) / 2);
      local_14 = (int *)0xa5;
      (**(code **)(**(int **)(param_1 + 200) + 0x10))();
      local_504 = (char **)0x7f6cb2;
      (**(code **)(**(int **)(param_1 + 200) + 0x38))();
      goto LAB_007f6cb2;
    }
    if (sVar1 == 0xb) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0x108) = 0xb;
      fVar2 = _DAT_00c8b788;
      if (0 < *(short *)(param_1 + 0x1b4)) {
        param_4 = (char **)(int)*(short *)(param_1 + 0x1b4);
        fVar2 = (float)(int)param_4;
      }
      *(float *)(param_1 + 0xcc) = fVar2 + _DAT_00d7136c;
      iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      local_14 = (int *)((*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) * 2);
      local_18 = DAT_00d779c4;
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x14))();
      local_18 = (char *)0x0;
      local_14 = (int *)0xb4;
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x10))();
      piVar15 = *(int **)(param_1 + 0xa4);
      local_14 = *(int **)(piVar15[2] + 0x10);
      local_18 = (char *)(((int)DAT_00d779c4 -
                          (*(int *)(piVar15[2] + 0x14) - *(int *)(piVar15[2] + 0xc))) / 2 + 0x1e);
      local_504 = (char **)0x7f5b05;
      (**(code **)(*piVar15 + 0x10))();
      piVar15 = *(int **)(param_1 + 0xa8);
      local_14 = *(int **)(piVar15[2] + 0x10);
      local_18 = (char *)(((int)DAT_00d779c4 -
                          (*(int *)(piVar15[2] + 0x14) - *(int *)(piVar15[2] + 0xc))) / 2 + 0x1e);
      local_504 = &local_18;
      pppppppiStack_508 = (int *******)0x7f5b3d;
      (**(code **)(*piVar15 + 0x10))();
      pppppppiStack_508 = (int *******)0x10;
      pppppppiStack_50c = (int *******)0x7f5b44;
      FUN_009ecf20();
      pppppppiStack_508 = (int *******)DAT_00d40a00;
      if (DAT_00d40a14 < 0x10) {
        pppppppiStack_508 = (int *******)&DAT_00d40a00;
      }
      pppppppiStack_50c = (int *******)0x7f5b63;
      FUN_004128c0();
      pppppppiStack_50c = (int *******)&param_4;
      pppppppiStack_508 = (int *******)0x1;
      local_8 = 0x1c;
      pcStack_510 = (char *)0x7f5b75;
      iVar5 = FUN_009bbd10();
      local_8 = 0xffffffff;
      pppppppiStack_508 = (int *******)0x7f5b89;
      FUN_00401710();
      if (iVar5 != 0) {
        iVar6 = **(int **)(iVar5 + 0x24);
        if (iVar6 == 0) {
          piVar15 = (int *)0x0;
          param_2 = (int *******)0x0;
        }
        else {
          piVar15 = *(int **)(iVar6 + 8);
          param_2 = *(int ********)(iVar6 + 8);
        }
        pppppppiStack_508 = (int *******)0x7f5bb7;
        local_30 = (int *******)(**(code **)(*piVar15 + 0x4c))();
        pppppppiStack_508 = (int *******)(float)(int)local_30;
        if ((int)local_30 < 0) {
          pppppppiStack_508 = (int *******)((float)pppppppiStack_508 + _DAT_00c48174);
        }
        pppppppiStack_50c = (int *******)0x7f5bd5;
        param_2 = (int *******)(**(code **)((int)*param_2 + 0x48))();
        pppppppiStack_50c = (int *******)(float)(int)param_2;
        if ((int)param_2 < 0) {
          pppppppiStack_50c = (int *******)((float)pppppppiStack_50c + _DAT_00c48174);
        }
        pcStack_510 = (char *)0x0;
        FUN_009d7950(0);
        local_8 = 0x1d;
        pppppppiStack_50c = (int *******)0x7f5c13;
        pppppppiStack_508 = (int *******)iVar5;
        FUN_009c4920();
        pppppppiStack_508 = (int *******)&local_bc;
        pppppppiStack_50c = (int *******)0x7f5c27;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))();
        iVar5 = **(int **)(iVar5 + 0x24);
        if (iVar5 == 0) {
          piVar15 = (int *)0x0;
          param_4 = (char **)0x0;
        }
        else {
          piVar15 = *(int **)(iVar5 + 8);
          param_4 = *(char ***)(iVar5 + 8);
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
        pppppppiStack_50c = (int *******)0x7f5c56;
        uVar4 = (**(code **)(*piVar15 + 0x4c))();
        iVar6 = *(int *)(iVar5 + 0x10);
        pppppppiStack_50c = (int *******)0x7f5c67;
        iVar10 = (**(code **)((int)*param_4 + 0x48))();
        local_18 = (char *)(*(int *)(iVar5 + 0xc) - iVar10);
        pppppppiStack_50c = (int *******)&local_18;
        pcStack_510 = (char *)0x7f5c83;
        local_14 = (int *)(iVar6 - (uVar4 >> 1));
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))();
        local_8 = 0xffffffff;
        pppppppiStack_508 = (int *******)0x7f5c95;
        FUN_009d79a0();
      }
      pppppppiStack_508 = (int *******)DAT_00d4499c;
      pppppppiStack_50c = (int *******)0x7f5ca2;
      FUN_009ecf70();
      pppppppiStack_508 = (int *******)0x7f5cb2;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x4c))();
      pppppppiStack_508 = (int *******)0x7f5cbf;
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
      pcVar9 = (char *)param_3;
      local_28 = 0;
      local_24 = (char *)0x0;
      local_20 = 0;
      pppppppiStack_508 = (int *******)local_2c;
      pppppppiStack_50c = (int *******)0xa;
      pcStack_510 = (char *)param_3;
      local_8 = 0x1e;
      FUN_004ff6b0();
      pppppppiStack_508 = (int *******)0x7f5ce9;
      iVar5 = FUN_00916b70();
      if (iVar5 != 0) {
        pppppppiStack_508 = (int *******)0x1;
        pppppppiStack_50c = (int *******)0xeefb23;
        pcStack_510 = (char *)0x0;
        pcStack_510 = (char *)FUN_004fb4e0();
        FUN_006d5370();
      }
      pppppppiStack_508 = (int *******)0x7f5d12;
      uVar4 = FUN_00916b70();
      if (1 < uVar4) {
        pppppppiStack_508 = (int *******)0x1;
        pppppppiStack_50c = (int *******)0xeefb23;
        pcStack_510 = (char *)0x1;
        pcStack_510 = (char *)FUN_004fb4e0();
        FUN_006d5370();
      }
      pppppppiStack_508 = (int *******)0x1;
      pppppppiStack_50c = (int *******)0x7f5d45;
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))();
      pppppppiStack_50c = (int *******)&local_1c;
      local_1c = 1;
      local_18 = pcVar9;
      local_14 = (int *)0x4;
      pcStack_510 = (char *)0x7;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      (**(code **)(*DAT_00d76b9c + 0x80))(0x31);
      FUN_004fdc20();
      ExceptionList = local_10;
      return;
    }
    if (sVar1 != 0xc) {
      return;
    }
    local_94 = 0xf;
    local_98 = 0;
    local_a8 = 0;
    local_8 = 0x1f;
    if (((*(int *)(param_1 + 0x240) != -1) || (*(short *)(param_1 + 0x108) != 0)) ||
       (DAT_00d75f7c != '\0')) {
      ExceptionList = &local_10;
      FUN_005000d0();
      FUN_00500860();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    local_54 = 0;
    local_50 = (int *******)0x0;
    local_4c = (int *)0x0;
    local_8 = 0x20;
    local_504 = (char **)0x7f5e01;
    ExceptionList = &local_10;
    FUN_00b44480();
    cVar3 = FUN_0067ccc0();
    if (cVar3 != '\0') {
LAB_007f5e56:
      FUN_004fdc20();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    iVar5 = FUN_004fb4e0();
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar5 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar5 + 4);
    }
    lVar11 = _atol(pcVar9);
    *(long *)(param_1 + 0x22c) = lVar11;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xec))();
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x22c) = 0;
      goto LAB_007f5e56;
    }
    *(undefined2 *)(param_1 + 0x108) = 0xc;
    DAT_00d75f7c = 1;
    *(float *)(param_1 + 0x23c) = _DAT_00d7136c;
    iVar5 = FUN_004fb4e0();
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar5 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar5 + 4);
    }
    lVar11 = _atol(pcVar9);
    *(long *)(param_1 + 0x240) = lVar11;
    if (lVar11 == 0) {
      FUN_005f96d0();
      FUN_005000d0();
      local_504 = (char **)0x7f5efd;
      FUN_004ff500();
      *(undefined1 *)(*(int *)(param_1 + 0x224) + 0x53) = 1;
      iVar5 = **(int **)(param_1 + 0x224);
      FUN_00403d50();
      local_504 = (char **)0x7f5f30;
      (**(code **)(iVar5 + 0x48))();
      local_504 = &local_80;
      pppppppiStack_508 = (int *******)0x7f5f41;
      (**(code **)(**(int **)(param_1 + 0x224) + 0x44))();
      iVar5 = DAT_00d779c8 + -0x1c;
      pppppppiStack_508 = (int *******)&local_80;
      pppppppiStack_50c = (int *******)0x7f5f67;
      piVar15 = (int *)FUN_006d5270();
      local_18 = (char *)(((int)DAT_00d779c4 - *piVar15) / 2);
      pppppppiStack_508 = (int *******)&local_18;
      pppppppiStack_50c = (int *******)0x7f5f8c;
      local_14 = (int *)(iVar5 / 3);
      (**(code **)(**(int **)(param_1 + 0x224) + 0x10))();
      pppppppiStack_50c = (int *******)0x0;
      pcStack_510 = (char *)0x7f5f9b;
      (**(code **)(**(int **)(param_1 + 0x224) + 0x38))();
      pcStack_510 = &DAT_00000001;
      (**(code **)(**(int **)(param_1 + 0x228) + 0x48))(&DAT_00c4f132,DAT_00d44290);
      (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
      FUN_009ecf20(0x10);
      puVar17 = (undefined4 *)(param_1 + 0x230);
      param_3 = (int *******)0x3;
      do {
        uVar12 = FUN_007f7d80();
        uVar12 = FUN_004fea80("%s.dds",uVar12);
        FUN_004128c0(uVar12);
        local_8._0_1_ = 0x21;
        param_2 = (int *******)FUN_009bbd10(&param_4,1);
        local_8._0_1_ = 0x20;
        FUN_00401710();
        FUN_009c4920(param_2);
        uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 0x22;
        (**(code **)(*(int *)*puVar17 + 0x34))(uVar12);
        local_8 = CONCAT31(local_8._1_3_,0x20);
        FUN_009d79a0();
        (**(code **)(*(int *)*puVar17 + 0x38))(0);
        puVar17 = puVar17 + 1;
        param_3 = (int *******)((int)param_3 + -1);
      } while (param_3 != (int *******)0x0);
LAB_007f6084:
      FUN_009ecf70(DAT_00d4499c);
      local_48 = _DAT_00c8d77c;
      local_44 = _DAT_00c8d77c;
      local_40 = _DAT_00c8d77c;
      local_3c = _DAT_00c8d77c;
      (**(code **)(**(int **)(param_1 + 0x230) + 0x20))(&local_48);
      local_18 = (char *)0x60;
      local_14 = (int *)0x60;
      (**(code **)(**(int **)(param_1 + 0x230) + 0x14))(&local_18);
      local_18 = (char *)((int)(DAT_00d779c4 + -0x60) / 2);
      local_14 = (int *)((DAT_00d779c8 + -0x60) / 3);
      ppcVar13 = &local_18;
LAB_007f67be:
      (**(code **)(**(int **)(param_1 + 0x230) + 0x10))(ppcVar13);
      (**(code **)(**(int **)(param_1 + 0x230) + 0x38))(1);
      FUN_004fb4e0();
      cVar3 = FUN_00617a50();
    }
    else {
      if (lVar11 == 1) {
        FUN_005f96d0();
        FUN_005000d0();
        *(undefined1 *)(*(int *)(param_1 + 0x224) + 0x53) = 1;
        iVar5 = **(int **)(param_1 + 0x224);
        FUN_00403d50();
        local_504 = (char **)0x7f6151;
        (**(code **)(iVar5 + 0x48))();
        local_504 = &local_80;
        pppppppiStack_508 = (int *******)0x7f6162;
        (**(code **)(**(int **)(param_1 + 0x224) + 0x44))();
        iVar5 = DAT_00d779c8 + -0x1c;
        pppppppiStack_508 = (int *******)&local_80;
        pppppppiStack_50c = (int *******)0x7f6188;
        piVar15 = (int *)FUN_006d5270();
        local_18 = (char *)(((int)DAT_00d779c4 - *piVar15) / 2);
        pppppppiStack_508 = (int *******)&local_18;
        pppppppiStack_50c = (int *******)0x7f61ad;
        local_14 = (int *)(iVar5 / 3);
        (**(code **)(**(int **)(param_1 + 0x224) + 0x10))();
        pppppppiStack_50c = (int *******)0x0;
        pcStack_510 = (char *)0x7f61bc;
        (**(code **)(**(int **)(param_1 + 0x224) + 0x38))();
        pcStack_510 = &DAT_00000001;
        (**(code **)(**(int **)(param_1 + 0x228) + 0x48))(&DAT_00c4f132,DAT_00d44290);
        (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
        FUN_009ecf20(0x10);
        puVar17 = (undefined4 *)(param_1 + 0x230);
        param_3 = (int *******)0x3;
        do {
          uVar12 = FUN_007f7d80();
          uVar12 = FUN_004fea80("%s.dds",uVar12);
          FUN_004128c0(uVar12);
          local_8._0_1_ = 0x23;
          param_2 = (int *******)FUN_009bbd10(&param_4,1);
          local_8._0_1_ = 0x20;
          FUN_00401710();
          FUN_009c4920(param_2);
          uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 0x24;
          (**(code **)(*(int *)*puVar17 + 0x34))(uVar12);
          local_8 = CONCAT31(local_8._1_3_,0x20);
          FUN_009d79a0();
          (**(code **)(*(int *)*puVar17 + 0x38))(0);
          puVar17 = puVar17 + 1;
          param_3 = (int *******)((int)param_3 + -1);
        } while (param_3 != (int *******)0x0);
        param_3 = (int *******)0x0;
        goto LAB_007f6084;
      }
      if (lVar11 != 3) {
        if (lVar11 != 2) goto LAB_007f681f;
        FUN_005f96d0();
        FUN_005000d0();
        FUN_007f7d70();
        local_504 = (char **)0x7f65c7;
        FUN_004ff500();
        *(undefined1 *)(*(int *)(param_1 + 0x224) + 0x53) = 1;
        iVar5 = **(int **)(param_1 + 0x224);
        FUN_00403d50();
        local_504 = (char **)0x7f65fa;
        (**(code **)(iVar5 + 0x48))();
        local_504 = &local_80;
        pppppppiStack_508 = (int *******)0x7f660b;
        (**(code **)(**(int **)(param_1 + 0x224) + 0x44))();
        iVar5 = DAT_00d779c8 + -0x1c;
        pppppppiStack_508 = (int *******)&local_80;
        pppppppiStack_50c = (int *******)0x7f6631;
        piVar15 = (int *)FUN_006d5270();
        local_18 = (char *)(((int)DAT_00d779c4 - *piVar15) / 2);
        pppppppiStack_508 = (int *******)&local_18;
        pppppppiStack_50c = (int *******)0x7f6656;
        local_14 = (int *)(iVar5 / 3);
        (**(code **)(**(int **)(param_1 + 0x224) + 0x10))();
        pppppppiStack_50c = (int *******)0x0;
        pcStack_510 = (char *)0x7f6665;
        (**(code **)(**(int **)(param_1 + 0x224) + 0x38))();
        pcStack_510 = &DAT_00000001;
        (**(code **)(**(int **)(param_1 + 0x228) + 0x48))(&DAT_00c4f132,DAT_00d44290);
        (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
        FUN_009ecf20(0x10);
        puVar17 = (undefined4 *)(param_1 + 0x230);
        param_3 = (int *******)0x3;
        puVar18 = puVar17;
        do {
          uVar12 = FUN_007f7d80();
          uVar12 = FUN_004fea80("%s.dds",uVar12);
          FUN_004128c0(uVar12);
          local_8._0_1_ = 0x27;
          param_2 = (int *******)FUN_009bbd10(&param_4,1);
          local_8._0_1_ = 0x20;
          FUN_00401710();
          FUN_009c4920(param_2);
          uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 0x28;
          (**(code **)(*(int *)*puVar18 + 0x34))(uVar12);
          local_8 = CONCAT31(local_8._1_3_,0x20);
          FUN_009d79a0();
          (**(code **)(*(int *)*puVar18 + 0x38))(0);
          puVar18 = puVar18 + 1;
          param_3 = (int *******)((int)param_3 + -1);
        } while (param_3 != (int *******)0x0);
        FUN_009ecf70(DAT_00d4499c);
        local_48 = _DAT_00c8d77c;
        local_44 = _DAT_00c8d77c;
        local_40 = _DAT_00c8d77c;
        local_3c = _DAT_00c8d77c;
        (**(code **)(*(int *)*puVar17 + 0x20))(&local_48);
        local_18 = (char *)0x60;
        local_14 = (int *)0x60;
        (**(code **)(*(int *)*puVar17 + 0x14))(&local_18);
        local_80 = (char *)((int)(DAT_00d779c4 + -0x60) / 2);
        local_7c = (int *)((DAT_00d779c8 + -0x60) / 3);
        ppcVar13 = &local_80;
        goto LAB_007f67be;
      }
      FUN_005f96d0();
      FUN_005000d0();
      FUN_007f7d70();
      local_504 = (char **)0x7f62e7;
      FUN_004ff500();
      *(undefined1 *)(*(int *)(param_1 + 0x224) + 0x53) = 1;
      iVar5 = **(int **)(param_1 + 0x224);
      FUN_00403d50();
      local_504 = (char **)0x7f631a;
      (**(code **)(iVar5 + 0x48))();
      local_504 = &local_80;
      pppppppiStack_508 = (int *******)0x7f632b;
      (**(code **)(**(int **)(param_1 + 0x224) + 0x44))();
      iVar5 = DAT_00d779c8 + -0x1c;
      pppppppiStack_508 = (int *******)&local_80;
      pppppppiStack_50c = (int *******)0x7f6351;
      piVar15 = (int *)FUN_006d5270();
      local_18 = (char *)(((int)DAT_00d779c4 - *piVar15) / 2);
      pppppppiStack_508 = (int *******)&local_18;
      pppppppiStack_50c = (int *******)0x7f6376;
      local_14 = (int *)(iVar5 / 3);
      (**(code **)(**(int **)(param_1 + 0x224) + 0x10))();
      pppppppiStack_50c = (int *******)0x0;
      pcStack_510 = (char *)0x7f6385;
      (**(code **)(**(int **)(param_1 + 0x224) + 0x38))();
      pcStack_510 = (char *)0x31bf;
      pcStack_510 = (char *)FUN_005f96d0();
      FUN_005000d0();
      pcStack_510 = (char *)0x2;
      FUN_004fb4e0();
      pcStack_510 = (char *)0x7f63b2;
      pcStack_510 = (char *)FUN_00403d50();
      FUN_004ff500(local_ac,&DAT_00c4f13c);
      *(undefined1 *)(*(int *)(param_1 + 0x228) + 0x53) = 1;
      iVar5 = **(int **)(param_1 + 0x228);
      pcStack_510 = (char *)0x2;
      uVar12 = FUN_00403d50(0xffffff);
      (**(code **)(iVar5 + 0x48))(uVar12);
      (**(code **)(**(int **)(param_1 + 0x228) + 0x44))(&local_34);
      (**(code **)(**(int **)(param_1 + 0x228) + 0x38))(0);
      FUN_009ecf20(0x10);
      puVar17 = (undefined4 *)(param_1 + 0x230);
      param_3 = (int *******)0x3;
      puVar18 = puVar17;
      do {
        uVar12 = FUN_007f7d80();
        uVar12 = FUN_004fea80("%s.dds",uVar12);
        FUN_004128c0(uVar12);
        local_8._0_1_ = 0x25;
        param_2 = (int *******)FUN_009bbd10(&param_4,1);
        local_8._0_1_ = 0x20;
        FUN_00401710();
        FUN_009c4920(param_2);
        uVar12 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 0x26;
        (**(code **)(*(int *)*puVar18 + 0x34))(uVar12);
        local_8 = CONCAT31(local_8._1_3_,0x20);
        FUN_009d79a0();
        (**(code **)(*(int *)*puVar18 + 0x38))(0);
        puVar18 = puVar18 + 1;
        param_3 = (int *******)((int)param_3 + -1);
      } while (param_3 != (int *******)0x0);
      FUN_009ecf70(DAT_00d4499c);
      local_48 = _DAT_00c8d77c;
      local_44 = _DAT_00c8d77c;
      local_40 = _DAT_00c8d77c;
      local_3c = _DAT_00c8d77c;
      (**(code **)(*(int *)*puVar17 + 0x20))(&local_48);
      local_18 = (char *)0x60;
      local_14 = (int *)0x60;
      (**(code **)(*(int *)*puVar17 + 0x14))(&local_18);
      local_18 = (char *)((int)(DAT_00d779c4 + -0x60) / 2);
      local_14 = (int *)((DAT_00d779c8 + -0x60) / 3);
      (**(code **)(*(int *)*puVar17 + 0x10))(&local_18);
      (**(code **)(*(int *)*puVar17 + 0x38))(1);
      FUN_004fb4e0();
      cVar3 = FUN_00617a50();
    }
    if (cVar3 != '\0') {
      local_504 = (char **)0x7f67fd;
      FUN_004fb4e0();
      FUN_00403d50();
      local_504 = (char **)0xc9fb68;
      pppppppiStack_508 = (int *******)0x7f680f;
      FUN_004fea80();
      local_504 = (char **)0x7f6818;
      FUN_005ef670();
      local_504 = (char **)0x7f681f;
      FUN_006c86d0();
    }
LAB_007f681f:
    FUN_004fdc20();
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  if (*(short *)(param_1 + 0x108) != 0) {
    if ((char)param_4 != '\0') {
      ExceptionList = &local_10;
      param_4 = &pcStack_510;
      FUN_00409840(param_3);
      FUN_007f7ec0(local_cc,piVar15);
      local_8 = 0;
      FUN_007f8210();
      FUN_005fa060();
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    param_4 = &pcStack_510;
    FUN_00409840(param_3);
    FUN_007f7ec0(local_cc,piVar15);
    local_8 = 1;
    FUN_007f8250();
    FUN_005fa060();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  *(short *)(param_1 + 0x108) = sVar1;
  *(float *)(param_1 + 0xcc) = _DAT_00d7136c + _DAT_00c46898;
  iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
  local_30 = (int *******)((*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) * 2);
  local_34 = DAT_00d779c4;
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x14))();
  local_34 = (char *)0x0;
  local_30 = (int *******)0xb4;
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x10))();
  piVar15 = *(int **)(param_1 + 0xa4);
  local_30 = *(int ********)(piVar15[2] + 0x10);
  local_34 = (char *)(((int)DAT_00d779c4 -
                      (*(int *)(piVar15[2] + 0x14) - *(int *)(piVar15[2] + 0xc))) / 2 + 0x1e);
  local_504 = (char **)0x7f4b07;
  (**(code **)(*piVar15 + 0x10))();
  piVar15 = *(int **)(param_1 + 0xa8);
  local_30 = *(int ********)(piVar15[2] + 0x10);
  local_34 = (char *)(((int)DAT_00d779c4 -
                      (*(int *)(piVar15[2] + 0x14) - *(int *)(piVar15[2] + 0xc))) / 2 + 0x1e);
  local_504 = &local_34;
  pppppppiStack_508 = (int *******)0x7f4b3f;
  (**(code **)(*piVar15 + 0x10))();
  pppppppiStack_508 = (int *******)0x10;
  pppppppiStack_50c = (int *******)0x7f4b46;
  FUN_009ecf20();
  iVar5 = sVar1 * 0x1c;
  if (*(uint *)(&DAT_00d409f8 + iVar5) < 0x10) {
    pppppppiStack_508 = (int *******)(&DAT_00d409e4 + iVar5);
  }
  else {
    pppppppiStack_508 = *(int ********)(&DAT_00d409e4 + iVar5);
  }
  pppppppiStack_50c = (int *******)0x7f4b73;
  FUN_004128c0();
  pppppppiStack_50c = (int *******)&param_2;
  pppppppiStack_508 = (int *******)0x1;
  local_8 = 2;
  pcStack_510 = (char *)0x7f4b85;
  param_4 = (char **)FUN_009bbd10();
  local_8 = 0xffffffff;
  pppppppiStack_508 = (int *******)0x7f4b9a;
  FUN_00401710();
  if (param_4 != (char **)0x0) {
    iVar5 = *(int *)((int *)param_4)[9];
    if (iVar5 == 0) {
      piVar15 = (int *)0x0;
      local_4c = (int *)0x0;
    }
    else {
      piVar15 = *(int **)(iVar5 + 8);
      local_4c = *(int **)(iVar5 + 8);
    }
    pppppppiStack_508 = (int *******)0x7f4bd1;
    local_30 = (int *******)(**(code **)(*piVar15 + 0x4c))();
    pppppppiStack_508 = (int *******)(float)(int)local_30;
    if ((int)local_30 < 0) {
      pppppppiStack_508 = (int *******)((float)pppppppiStack_508 + _DAT_00c48174);
    }
    pppppppiStack_50c = (int *******)0x7f4bef;
    local_30 = (int *******)(**(code **)(*local_4c + 0x48))();
    pppppppiStack_50c = (int *******)(float)(int)local_30;
    if ((int)local_30 < 0) {
      pppppppiStack_50c = (int *******)((float)pppppppiStack_50c + _DAT_00c48174);
    }
    pcStack_510 = (char *)0x0;
    FUN_009d7950(0);
    pppppppiStack_508 = (int *******)param_4;
    local_8 = 3;
    pppppppiStack_50c = (int *******)0x7f4c30;
    FUN_009c4920();
    pppppppiStack_508 = (int *******)&local_bc;
    pppppppiStack_50c = (int *******)0x7f4c44;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))();
    iVar5 = *(int *)((int *)param_4)[9];
    if (iVar5 == 0) {
      piVar15 = (int *)0x0;
      param_4 = (char **)0x0;
    }
    else {
      piVar15 = *(int **)(iVar5 + 8);
      param_4 = *(char ***)(iVar5 + 8);
    }
    param_2 = *(int ********)(*(int *)(param_1 + 0xa4) + 8);
    pppppppiStack_50c = (int *******)0x7f4c7d;
    uVar4 = (**(code **)(*piVar15 + 0x4c))();
    local_30 = (int *******)(((int *)param_2)[4] - (uVar4 >> 1));
    pppppppiStack_50c = (int *******)0x7f4c96;
    local_8c = (**(code **)((int)*param_4 + 0x48))();
    local_8c = ((int *)param_2)[3] - local_8c;
    local_88 = (int *)local_30;
    pppppppiStack_50c = (int *******)&local_8c;
    pcStack_510 = (char *)0x7f4cc1;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))();
    local_8 = 0xffffffff;
    pppppppiStack_508 = (int *******)0x7f4cd3;
    FUN_009d79a0();
  }
  pppppppiStack_508 = (int *******)DAT_00d4499c;
  pppppppiStack_50c = (int *******)0x7f4cde;
  FUN_009ecf70();
  pppppppiStack_508 = (int *******)&DAT_00c4f132;
  pppppppiStack_50c = (int *******)0x7f4cee;
  FUN_00409840();
  pppppppiStack_508 = (int *******)&DAT_00c4f132;
  local_8 = 4;
  pppppppiStack_50c = (int *******)0x7f4d05;
  FUN_00409840();
  local_8._0_1_ = 5;
  pppppppiStack_508 = (int *******)0x7f4d16;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x4c))();
  pppppppiStack_508 = (int *******)0x7f4d23;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
  local_28 = 0;
  local_24 = (char *)0x0;
  local_20 = 0;
  pppppppiStack_508 = (int *******)local_2c;
  pppppppiStack_50c = (int *******)0xa;
  pcStack_510 = (char *)param_3;
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_004ff6b0();
  pppppppiStack_508 = (int *******)0x7f4d4c;
  iVar5 = FUN_00916b70();
  if (iVar5 != 0) {
    pppppppiStack_508 = (int *******)0x1;
    pppppppiStack_50c = (int *******)0xeefb23;
    pcStack_510 = (char *)0x0;
    pcStack_510 = (char *)FUN_004fb4e0();
    FUN_006d5370();
  }
  pppppppiStack_508 = (int *******)0x7f4d76;
  uVar4 = FUN_00916b70();
  if (1 < uVar4) {
    pppppppiStack_508 = (int *******)0x1;
    pppppppiStack_50c = (int *******)DAT_00d44290;
    pcStack_510 = (char *)0x1;
    pcStack_510 = (char *)FUN_004fb4e0();
    FUN_006d5370();
    pppppppiStack_508 = (int *******)0x1;
    pppppppiStack_50c = (int *******)0x7f4da7;
    pcStack_510 = (char *)FUN_004fb4e0();
    pppppppiStack_508 = (int *******)0xffffffff;
    pppppppiStack_50c = (int *******)0x0;
    FUN_004095b0();
    if (sVar1 == 5) {
      pppppppiStack_508 = (int *******)0x0;
      pppppppiStack_50c = (int *******)&DAT_00c75fa4;
      pcStack_510 = (char *)0x1;
      FUN_004fb4e0();
      pcStack_510 = (char *)0x7f4dd9;
      iVar5 = FUN_0070b5e0();
      if (iVar5 != -1) {
        pppppppiStack_50c = (int *******)0x0;
        pcStack_510 = local_ac;
        pppppppiStack_508 = (int *******)iVar5;
        FUN_004fb4e0(1);
        pcStack_510 = (char *)FUN_006030b0();
        pppppppiStack_508 = (int *******)0xffffffff;
        pppppppiStack_50c = (int *******)0x0;
        local_8._0_1_ = 7;
        FUN_004095b0();
        local_8._0_1_ = 6;
        pppppppiStack_508 = (int *******)0x7f4e1f;
        FUN_006703d0();
        pppppppiStack_508 = (int *******)0x1;
        pppppppiStack_50c = (int *******)0x7f4e29;
        iVar6 = FUN_004fb4e0();
        pppppppiStack_508 = (int *******)(*(int *)(iVar6 + 0x14) - iVar5);
        pppppppiStack_50c = (int *******)(iVar5 + 1);
        pcStack_510 = local_ac;
        FUN_004fb4e0(1);
        pcStack_510 = (char *)FUN_006030b0();
        pppppppiStack_508 = (int *******)0xffffffff;
        pppppppiStack_50c = (int *******)0x0;
        local_8._0_1_ = 8;
        FUN_004095b0();
        local_8 = CONCAT31(local_8._1_3_,6);
        pppppppiStack_508 = (int *******)0x7f4e6e;
        FUN_006703d0();
      }
    }
  }
  pppppppiStack_508 = (int *******)0x1;
  pppppppiStack_50c = (int *******)0x7f4e7f;
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))();
  switch((int)sVar1) {
  case 1:
    uVar4 = 0;
    pppppppiStack_50c = (int *******)0x7f4ea0;
    iVar5 = FUN_00916b70();
    if (iVar5 != 0) {
      do {
        if (1 < uVar4) break;
        pcStack_510 = (char *)0x7f4ebe;
        pppppppiStack_50c = (int *******)uVar4;
        iVar5 = FUN_004fb4e0();
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_18 = (char *)(iVar5 + 4);
        }
        else {
          local_18 = *(char **)(iVar5 + 4);
        }
        pppppppiStack_50c = (int *******)&local_1c;
        local_1c = 1;
        local_14 = (int *)&DAT_00000004;
        pcStack_510 = (char *)0x7;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        uVar4 = uVar4 + 1;
        pppppppiStack_50c = (int *******)0x7f4ef6;
        uVar7 = FUN_00916b70();
      } while (uVar4 < uVar7);
    }
    pppppppiStack_50c = (int *******)0x31;
    break;
  case 2:
    uVar4 = 0;
    pppppppiStack_50c = (int *******)0x7f4f0b;
    iVar5 = FUN_00916b70();
    if (iVar5 != 0) {
      do {
        if (1 < uVar4) break;
        pcStack_510 = (char *)0x7f4f20;
        pppppppiStack_50c = (int *******)uVar4;
        iVar5 = FUN_004fb4e0();
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_80 = (char *)(iVar5 + 4);
        }
        else {
          local_80 = *(char **)(iVar5 + 4);
        }
        pppppppiStack_50c = (int *******)&local_84;
        local_84 = 1;
        local_7c = (int *)0x5;
        pcStack_510 = (char *)0x7;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        uVar4 = uVar4 + 1;
        pppppppiStack_50c = (int *******)0x7f4f58;
        uVar7 = FUN_00916b70();
      } while (uVar4 < uVar7);
    }
    pppppppiStack_50c = (int *******)0x31;
    pcStack_510 = (char *)0x7f4f6e;
    (**(code **)(*DAT_00d76b9c + 0x80))();
    goto switchD_007f4e8f_default;
  case 3:
    uVar4 = 0;
    pppppppiStack_50c = (int *******)0x7f4f7d;
    iVar5 = FUN_00916b70();
    if (iVar5 != 0) {
      do {
        if (1 < uVar4) break;
        pppppppiStack_50c = (int *******)0x7f4f9d;
        FUN_005ef690();
        pppppppiStack_50c = (int *******)0x7f4fa4;
        iVar5 = FUN_00603a70();
        pppppppiStack_50c = (int *******)uVar4;
        if (*(int *)(*(int *)(iVar5 + 8) + 0x428) == 0) {
          pcStack_510 = (char *)0x7f4fed;
          local_8c = FUN_004fb4e0();
          if (*(uint *)(local_8c + 0x18) < 0x10) {
            local_8c = local_8c + 4;
          }
          else {
            local_8c = *(int *)(local_8c + 4);
          }
          pppppppiStack_50c = (int *******)&local_90;
          local_90 = 1;
          local_88 = (int *)0x0;
          pcStack_510 = (char *)0x7;
          (**(code **)(*DAT_00d76b9c + 0x10))();
        }
        else {
          pcStack_510 = (char *)0x7f4fb9;
          iVar5 = FUN_004fb4e0();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            local_34 = (char *)(iVar5 + 4);
          }
          else {
            local_34 = *(char **)(iVar5 + 4);
          }
          pppppppiStack_50c = (int *******)&local_38;
          local_38 = 1;
          local_30 = (int *******)0x2;
          pcStack_510 = (char *)0x7;
          (**(code **)(*DAT_00d76b9c + 0x10))();
        }
        uVar4 = uVar4 + 1;
        pppppppiStack_50c = (int *******)0x7f5035;
        uVar7 = FUN_00916b70();
      } while (uVar4 < uVar7);
    }
    pppppppiStack_50c = (int *******)0x32;
    break;
  case 4:
    uVar4 = 0;
    pppppppiStack_50c = (int *******)0x7f504e;
    iVar5 = FUN_00916b70();
    if (iVar5 != 0) {
      do {
        if (1 < uVar4) break;
        pcStack_510 = (char *)0x7f5063;
        pppppppiStack_50c = (int *******)uVar4;
        iVar5 = FUN_004fb4e0();
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_50 = (int *******)(iVar5 + 4);
        }
        else {
          local_50 = *(int ********)(iVar5 + 4);
        }
        pppppppiStack_50c = (int *******)&local_54;
        local_54 = 1;
        local_4c = (int *)0x5;
        pcStack_510 = (char *)0x7;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        uVar4 = uVar4 + 1;
        pppppppiStack_50c = (int *******)0x7f509b;
        uVar7 = FUN_00916b70();
      } while (uVar4 < uVar7);
    }
    pppppppiStack_50c = (int *******)0x32;
    pcStack_510 = (char *)0x7f50b1;
    (**(code **)(*DAT_00d76b9c + 0x80))();
    goto switchD_007f4e8f_default;
  case 5:
    if ((local_60 != 0) && (local_d4 != 0)) {
      if (local_d0 < 0x10) {
        local_e4[0] = (int *******)local_e4;
      }
      if (local_5c < 0x10) {
        local_70[0] = (int *******)local_70;
      }
      pppppppiStack_50c = (int *******)&local_48;
      local_48 = (int *******)0x5;
      local_3c = (int *******)CONCAT22(local_3c._2_2_,1);
      pcStack_510 = (char *)0x7;
      local_44 = local_70[0];
      local_40 = local_e4[0];
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    pppppppiStack_50c = (int *******)0x34;
    break;
  case 6:
    pppppppiStack_50c = (int *******)0x33;
    break;
  default:
    goto switchD_007f4e8f_default;
  }
  pcStack_510 = (char *)0x7f5120;
  (**(code **)(*DAT_00d76b9c + 0x80))();
switchD_007f4e8f_default:
  pppppppiStack_50c = (int *******)0x7f5128;
  FUN_004fdc20();
  pppppppiStack_50c = (int *******)0x7f5133;
  FUN_006703d0();
  pppppppiStack_50c = (int *******)0x7f513b;
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007f6d10 @ 007f6d10 (2600 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f6d10(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 ****ppppuVar10;
  float *pfVar11;
  undefined2 local_68;
  undefined4 ***local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ae48;
  local_10 = ExceptionList;
  local_14 = _DAT_00d7136c;
  ExceptionList = &local_10;
  if (*(short *)(param_1 + 0x108) != 0) {
    if ((*(float *)(param_1 + 0x1b0) < _DAT_00d7136c ==
         (NAN(*(float *)(param_1 + 0x1b0)) || NAN(_DAT_00d7136c))) ||
       (*(short *)(param_1 + 0x1b4) < 1)) {
      if ((*(float *)(param_1 + 0xcc) < _DAT_00d7136c ==
           (NAN(*(float *)(param_1 + 0xcc)) || NAN(_DAT_00d7136c))) ||
         (*(float *)(param_1 + 0xcc) + _DAT_00c4b1e8 <= _DAT_00d7136c)) {
        fVar3 = _DAT_00c4b1e8 + *(float *)(param_1 + 0xcc);
        ExceptionList = &local_10;
        if (fVar3 < _DAT_00d7136c == (NAN(fVar3) || NAN(_DAT_00d7136c))) goto LAB_007f6e5b;
        ExceptionList = &local_10;
        *(undefined2 *)(param_1 + 0x108) = 0;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_20 = 1.0;
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xbc) + 0x20))(&local_2c);
        pcVar6 = *(code **)(**(int **)(param_1 + 0xbc) + 0x38);
        pfVar11 = (float *)0x0;
      }
      else {
        local_2c = (*(float *)(param_1 + 0xcc) - _DAT_00d7136c) * _DAT_00c9fb80;
        ExceptionList = &local_10;
        local_28 = local_2c;
        local_24 = local_2c;
        local_20 = local_2c;
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))(&local_2c);
        pcVar6 = *(code **)(**(int **)(param_1 + 0xbc) + 0x20);
        pfVar11 = &local_2c;
      }
      (*pcVar6)(pfVar11);
    }
    else {
      local_2c = 1.0;
      local_28 = 1.0;
      local_24 = 1.0;
      local_20 = 1.0;
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_2c);
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))(&local_2c);
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x20))(&local_2c);
      *(short *)(param_1 + 0x1b4) = *(short *)(param_1 + 0x1b4) + -1;
      *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x1b0) + 1.0;
    }
  }
LAB_007f6e5b:
  if (*(int *)(param_1 + 0x240) == -1) {
LAB_007f6e8c:
    if (((*(short *)(param_1 + 0x108) == 0) && (DAT_00d75f7c == '\0')) &&
       (cVar4 = FUN_0067ccc0(), cVar4 == '\0')) {
      iVar7 = FUN_004fb4e0(0);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_007f4980(0xc,iVar7,0);
      puVar8 = (undefined4 *)FUN_0070b760(&local_24);
      FUN_007f8090(local_1c,*puVar8,puVar8[1]);
    }
  }
  else {
    cVar4 = FUN_007f3570();
    if (cVar4 != '\0') {
      FUN_007f3510();
    }
    if (*(int *)(param_1 + 0x240) == -1) goto LAB_007f6e8c;
  }
  if (*(short *)(param_1 + 0x10a) != 0) {
    if (*(int *)(param_1 + 0x110) < 1) {
      FUN_009c0c40();
      FUN_00984f80();
      *(undefined2 *)(param_1 + 0x10a) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
    }
    else {
      *(float *)(param_1 + 0x114) =
           (local_14 - *(float *)(param_1 + 0x118)) + *(float *)(param_1 + 0x114);
      *(float *)(param_1 + 0x118) = local_14;
      if (_DAT_00c48178 < *(float *)(param_1 + 0x114) !=
          (NAN(_DAT_00c48178) || NAN(*(float *)(param_1 + 0x114)))) {
        sVar5 = FUN_004dcc30();
        iVar7 = (int)sVar5;
        local_24 = (float)-iVar7;
        local_20 = 0.0;
        local_18 = iVar7;
        (**(code **)(**(int **)(param_1 + 0xac) + 0xc))(&local_24);
        piVar1 = (int *)(param_1 + 0x110);
        *piVar1 = *piVar1 - iVar7;
        if (*piVar1 < 0) {
          *(undefined4 *)(param_1 + 0x110) = 0;
        }
        *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) - (float)local_18 * _DAT_00c48178;
      }
    }
  }
  if (*(short *)(param_1 + 0x10c) != 0) {
    if ((*(float *)(param_1 + 0xd0) < local_14 == (NAN(*(float *)(param_1 + 0xd0)) || NAN(local_14))
        ) || (*(float *)(param_1 + 0xd0) + _DAT_00c4b1e8 <= local_14)) {
      fVar3 = *(float *)(param_1 + 0xd0) + _DAT_00c4b1e8;
      if (fVar3 < local_14 != (NAN(fVar3) || NAN(local_14))) {
        *(undefined2 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_20 = 1.0;
        (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
        FUN_009c0c40();
        FUN_00984f80();
      }
    }
    else {
      local_2c = (*(float *)(param_1 + 0xd0) - local_14) * _DAT_00c9fb80;
      local_28 = local_2c;
      local_24 = local_2c;
      local_20 = local_2c;
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(&local_2c);
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(&local_2c);
    }
  }
  if (*(short *)(param_1 + 0x10e) != 0) {
    if ((*(float *)(param_1 + 0xd4) < local_14 == (NAN(*(float *)(param_1 + 0xd4)) || NAN(local_14))
        ) || (*(float *)(param_1 + 0xd4) + _DAT_00c4b1e8 <= local_14)) {
      fVar3 = *(float *)(param_1 + 0xd4) + _DAT_00c4b1e8;
      if (fVar3 < local_14 != (NAN(fVar3) || NAN(local_14))) {
        *(undefined4 *)(param_1 + 0xd4) = 0;
        *(undefined2 *)(param_1 + 0x10e) = 0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_20 = 1.0;
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 200) + 0x20))(&local_2c);
        (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
        FUN_009c0c40();
        FUN_00984f80();
      }
    }
    else {
      local_2c = (*(float *)(param_1 + 0xd4) - local_14) * _DAT_00c9fb80;
      local_28 = local_2c;
      local_24 = local_2c;
      local_20 = local_2c;
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_2c);
      (**(code **)(**(int **)(param_1 + 200) + 0x20))(&local_2c);
    }
  }
  if ((*(short *)(param_1 + 0x108) == 0) && (*(int *)(param_1 + 0xe0) != 0)) {
    piVar1 = (int *)**(int **)(param_1 + 0xdc);
    if (piVar1 == *(int **)(param_1 + 0xdc)) {
      FUN_004dd294();
    }
    local_68 = *(undefined2 *)(piVar1 + 2);
    local_4c = 0xf;
    local_50 = 0;
    local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
    FUN_004095b0(piVar1 + 3,0,0xffffffff);
    local_8 = 0;
    FUN_007f80f0(&local_24,param_1 + 0xd8,**(undefined4 **)(param_1 + 0xdc));
    ppppuVar10 = (undefined4 ****)local_60[0];
    if (local_4c < 0x10) {
      ppppuVar10 = local_60;
    }
    FUN_007f4980(local_68,ppppuVar10,0);
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60[0]);
    }
  }
  if (*(short *)(param_1 + 0x10a) == 0) {
    if (*(int *)(param_1 + 0xf8) == 0) {
      if (*(int *)(param_1 + 0xec) == 0) goto LAB_007f7409;
      piVar1 = (int *)**(int **)(param_1 + 0xe8);
      if (piVar1 == *(int **)(param_1 + 0xe8)) {
        FUN_004dd294();
      }
      FUN_007f7e80(piVar1 + 2);
      local_8 = 2;
      FUN_007f80f0(&local_24,param_1 + 0xe4,**(undefined4 **)(param_1 + 0xe8));
      ppppuVar10 = (undefined4 ****)local_60[0];
      if (local_4c < 0x10) {
        ppppuVar10 = local_60;
      }
      FUN_007f4980(local_68,ppppuVar10,0);
    }
    else {
      piVar1 = (int *)**(int **)(param_1 + 0xf4);
      if (piVar1 == *(int **)(param_1 + 0xf4)) {
        FUN_004dd294();
      }
      uVar2 = *(undefined2 *)(piVar1 + 2);
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      FUN_004095b0(piVar1 + 3,0,0xffffffff);
      local_8 = 1;
      FUN_007f80f0(&local_24,param_1 + 0xf0,**(undefined4 **)(param_1 + 0xf4));
      ppppuVar10 = (undefined4 ****)local_60[0];
      if (local_4c < 0x10) {
        ppppuVar10 = local_60;
      }
      FUN_007f4980(uVar2,ppppuVar10,0);
    }
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60[0]);
    }
  }
LAB_007f7409:
  if ((*(short *)(param_1 + 0x10c) == 0) && (*(int *)(param_1 + 0x104) != 0)) {
    piVar1 = (int *)**(int **)(param_1 + 0x100);
    if (piVar1 == *(int **)(param_1 + 0x100)) {
      FUN_004dd294();
    }
    uVar2 = *(undefined2 *)(piVar1 + 2);
    local_4c = 0xf;
    local_50 = 0;
    local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
    FUN_004095b0(piVar1 + 3,0,0xffffffff);
    local_8 = 3;
    FUN_007f80f0(&local_24,param_1 + 0xfc,**(undefined4 **)(param_1 + 0x100));
    ppppuVar10 = (undefined4 ****)local_60[0];
    if (local_4c < 0x10) {
      ppppuVar10 = local_60;
    }
    FUN_007f4980(uVar2,ppppuVar10,0);
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60[0]);
    }
  }
  sVar5 = *(short *)(param_1 + 0x150);
  if ((-1 < sVar5) && (*(float *)(param_1 + 0x14c) < _DAT_00d7136c)) {
    if (sVar5 == 0) {
      if (*(uint *)(param_1 + 0x1a4) < 0x10) {
        iVar7 = param_1 + 400;
      }
      else {
        iVar7 = *(int *)(param_1 + 400);
      }
      FUN_007f4980(2,iVar7,1);
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x150) = 0xffff;
      FUN_004096a0(&DAT_00c4f132,0);
      FUN_004096a0(&DAT_00c4f132,0);
      FUN_004096a0(&DAT_00c4f132,0);
    }
    else {
      if (sVar5 == 1) {
        *(float *)(param_1 + 0x1a8) = _DAT_00d7136c;
        *(undefined2 *)(param_1 + 0x1ac) = 0x1e;
      }
      if ((*(short *)(param_1 + 0x150) == 0x3c) &&
         (cVar4 = FUN_00617a50(param_1 + 0x154,&DAT_00c4f132), cVar4 != '\0')) {
        if (*(uint *)(param_1 + 0x16c) < 0x10) {
          iVar7 = param_1 + 0x158;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x158);
        }
        FUN_007f4980(2,iVar7,1);
      }
      if ((*(short *)(param_1 + 0x150) == 10) &&
         (cVar4 = FUN_00617a50(param_1 + 0x170,&DAT_00c4f132), cVar4 != '\0')) {
        if (*(uint *)(param_1 + 0x188) < 0x10) {
          iVar7 = param_1 + 0x174;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x174);
        }
        FUN_007f4980(2,iVar7,1);
      }
      uVar9 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x150));
      FUN_00409840(uVar9);
      local_8 = 4;
      ppppuVar10 = (undefined4 ****)local_44[0];
      if (local_30 < 0x10) {
        ppppuVar10 = local_44;
      }
      FUN_007f4980(9,ppppuVar10,*(short *)(param_1 + 0x150) < 0xb);
      fVar3 = *(float *)(param_1 + 0x14c) + _DAT_00c4688c;
      *(short *)(param_1 + 0x150) = *(short *)(param_1 + 0x150) + -1;
      *(float *)(param_1 + 0x14c) = fVar3;
      local_8 = 0xffffffff;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
    }
  }
  if ((-1 < *(short *)(param_1 + 0x1ac)) &&
     (*(float *)(param_1 + 0x1a8) < _DAT_00d7136c !=
      (NAN(*(float *)(param_1 + 0x1a8)) || NAN(_DAT_00d7136c)))) {
    FUN_007f40b0();
    fVar3 = *(float *)(param_1 + 0x1a8) + _DAT_00c4688c;
    *(short *)(param_1 + 0x1ac) = *(short *)(param_1 + 0x1ac) + -1;
    *(float *)(param_1 + 0x1a8) = fVar3;
  }
  if ((*(char *)(param_1 + 0x214) != '\0') && (*(int *)(param_1 + 0x218) != 0)) {
    iVar7 = FUN_0060aa80();
    if (((*(byte *)(iVar7 + 0xd4) & 0x40) == 0) ||
       (iVar7 = FUN_00604210(), *(int *)(iVar7 + 0x1c) != *(int *)(param_1 + 0x21c))) {
      *(undefined1 *)(param_1 + 0x214) = 0;
      if (*(int **)(param_1 + 0x218) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x218) + 0x3c))(1);
        *(undefined4 *)(param_1 + 0x218) = 0;
      }
      *(undefined4 *)(param_1 + 0x21c) = 0;
      ExceptionList = local_10;
      return;
    }
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007f7750 @ 007f7750 (317 bytes) ---

void __fastcall FUN_007f7750(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x220) == 0) {
    FUN_007f6d10();
  }
  FUN_009bf130();
  if ((*(int *)(param_1 + 0xac) != 0) && (*(char *)(*(int *)(param_1 + 0xac) + 0x20) != '\0')) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x120), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x124) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x124) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if ((*(int *)(param_1 + 0xb0) != 0) && (*(char *)(*(int *)(param_1 + 0xb0) + 0x20) != '\0')) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x130), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x134) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x134) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  if ((*(int *)(param_1 + 0xb4) != 0) && (*(char *)(*(int *)(param_1 + 0xb4) + 0x20) != '\0')) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x140), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x144) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x144) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_007f7890 @ 007f7890 (1178 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007f7890(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_9c [48];
  undefined4 ******local_6c [5];
  uint local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 ******local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ae8d;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0x170) {
    if (iVar2 == 0x16f) {
      ExceptionList = &local_10;
      FUN_007f7fa0(1);
      *(undefined4 *)(param_1 + 0x1b0) = _DAT_00d7136c;
      *(short *)(param_1 + 0x1b4) = (short)param_2[1];
      FUN_00409840(param_2[2]);
      local_8 = 2;
      FUN_004095b0(local_3c,0,0xffffffff);
      if (*(short *)(param_1 + 0x1b4) == 0) {
        *(undefined2 *)(param_1 + 0x1b4) = 5;
      }
      cVar1 = FUN_00617a50(param_1 + 0x1b8,&DAT_00c4f132);
      if (cVar1 != '\0') {
        if (*(uint *)(param_1 + 0x1d0) < 0x10) {
          param_1 = param_1 + 0x1bc;
        }
        else {
          param_1 = *(int *)(param_1 + 0x1bc);
        }
        FUN_007f4980(0xb,param_1,0);
      }
      if (local_24 < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    if (iVar2 == 0x106) {
      ExceptionList = &local_10;
      FUN_007f4980((short)param_2[1],param_2[2],0);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 == 0x107) {
      ExceptionList = &local_10;
      FUN_007f4980((short)param_2[1],param_2[2],1);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 != 0x108) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_007f7fa0(1);
    if (*(int *)(param_1 + 0x220) == 0) {
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_007f7d40();
      }
      *(undefined4 *)(param_1 + 0x220) = uVar3;
      FUN_00621610(uVar3,1000);
    }
    *(undefined4 *)(param_1 + 0x14c) = _DAT_00d7136c;
    *(short *)(param_1 + 0x150) = (short)param_2[1];
    FUN_00409840(param_2[2]);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 1;
    if (local_24 < 0x10) {
      local_38[0] = local_38;
    }
    FUN_004ff6b0(local_38[0],0x3a,&local_20);
    iVar2 = FUN_00916b70();
    if (iVar2 == 3) {
      uVar3 = FUN_004fb4e0(0);
      FUN_00500040(uVar3);
    }
    uVar4 = FUN_00916b70();
    if (1 < uVar4) {
      uVar3 = FUN_004fb4e0(uVar4 - 2);
      FUN_00500040(uVar3);
    }
    iVar2 = FUN_00916b70();
    if (iVar2 != 0) {
      uVar3 = FUN_004fb4e0(iVar2 + -1);
      FUN_00500040(uVar3);
    }
    FUN_004fdc20();
  }
  else if (iVar2 == 0x170) {
    if ((short)param_2[1] < 0) {
      return 1;
    }
    ExceptionList = &local_10;
    uVar3 = FUN_004fea80(&DAT_00c9746c,(int)(short)param_2[1]);
    FUN_00409840(uVar3);
    local_8 = 3;
    if (local_24 < 0x10) {
      local_38[0] = local_38;
    }
    FUN_007f4980(9,local_38[0],1);
  }
  else {
    if (iVar2 != 0x172) {
      if (iVar2 != 0x3ec) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_007f6d10();
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    iVar2 = FUN_0060aa80();
    if ((*(byte *)(iVar2 + 0xd4) & 0x40) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = FUN_005f96d0(param_2[1]);
    FUN_00409840(uVar3);
    local_8 = 4;
    if (*(int *)(param_1 + 0x218) == 0) {
      FUN_00409840(&DAT_00c4f132);
      local_8._0_1_ = 5;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0x200;
      local_14 = 0x20;
      uVar3 = FUN_007f3b40(&local_20,local_9c,1,0xffffffff,0xffffffff,0xffffff,1,0);
      *(undefined4 *)(param_1 + 0x218) = uVar3;
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_006703d0();
      *(undefined1 *)(param_1 + 0x214) = 1;
      iVar2 = FUN_00604210();
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(iVar2 + 0x1c);
      if (*(int *)(param_1 + 0x218) == 0) goto LAB_007f7d18;
    }
    local_44 = 0x200;
    local_40 = 0x20;
    DAT_00d75954 = FUN_009f6dc0(2);
    if (local_58 < 0x10) {
      local_6c[0] = local_6c;
    }
    iVar2 = FUN_00605ea0(local_6c[0],0xffff,&local_44,2,0);
    if (iVar2 != 0) {
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009c4920(iVar2);
      uVar3 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
      local_8._0_1_ = 6;
      (**(code **)(**(int **)(param_1 + 0x218) + 0x34))(uVar3);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_009d79a0();
      local_4c = DAT_00d75938;
      local_48 = DAT_00d7593c;
      (**(code **)(**(int **)(param_1 + 0x218) + 0x14))(&local_4c);
    }
    iVar2 = (**(code **)(*DAT_00d77360 + 0x20))();
    local_50 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = (*(int **)(param_1 + 0x218))[2];
    local_54 = ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4) / 2;
    (**(code **)(**(int **)(param_1 + 0x218) + 0x10))(&local_54);
    (**(code **)(**(int **)(param_1 + 0x218) + 0x28))(1);
    (**(code **)(**(int **)(param_1 + 0x218) + 0x38))(1);
  }
LAB_007f7d18:
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007f7d40 @ 007f7d40 (40 bytes) ---

void __fastcall FUN_007f7d40(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0x14;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = CCountdownMsgEvent::vftable;
  return;
}



// --- FUN_007f7d70 @ 007f7d70 (14 bytes) ---

int __fastcall FUN_007f7d70(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x1c)) {
    return *(int *)(param_1 + 8);
  }
  return param_1 + 8;
}



// --- FUN_007f7d80 @ 007f7d80 (14 bytes) ---

int __fastcall FUN_007f7d80(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
    return *(int *)(param_1 + 0x24);
  }
  return param_1 + 0x24;
}



// --- FUN_007f7d90 @ 007f7d90 (126 bytes) ---

void FUN_007f7d90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 2;
  puVar3 = (undefined4 *)(param_1 + 4);
  do {
    if (puVar3 == param_2) {
      return;
    }
    uVar6 = 0x7fff;
    uVar4 = _rand();
    uVar4 = uVar4 & 0x7fff;
    if (0x7fff < local_8) {
      do {
        if (uVar6 == 0xffffffff) break;
        uVar5 = _rand();
        uVar6 = uVar6 << 0xf | 0x7fff;
        uVar4 = uVar4 << 0xf | uVar5 & 0x7fff;
      } while (uVar6 < local_8);
    }
    uVar4 = uVar4 % local_8;
    uVar2 = *puVar3;
    local_8 = local_8 + 1;
    puVar1 = (undefined4 *)(param_1 + uVar4 * 4);
    *puVar3 = *puVar1;
    *puVar1 = uVar2;
    puVar3 = puVar3 + 1;
  } while( true );
}



// --- FUN_007f7e10 @ 007f7e10 (93 bytes) ---

void __fastcall FUN_007f7e10(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x58) = 0xf;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  if (0xf < *(uint *)(param_1 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007f7e80 @ 007f7e80 (52 bytes) ---

undefined2 * __thiscall FUN_007f7e80(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  return param_1;
}



// --- FUN_007f7ec0 @ 007f7ec0 (104 bytes) ---

undefined2 *
FUN_007f7ec0(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007f7f30 @ 007f7f30 (102 bytes) ---

void FUN_007f7f30(undefined2 *param_1,undefined2 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined2 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 0xe) = 0xf;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(param_2 + 2,0,0xffffffff);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007f7fa0 @ 007f7fa0 (83 bytes) ---

void __thiscall FUN_007f7fa0(undefined4 *param_1,char param_2)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0xffff;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  if (param_2 != '\0') {
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
    param_1[0x17] = 0;
  }
  return;
}



// --- FUN_007f8000 @ 007f8000 (140 bytes) ---

void __thiscall FUN_007f8000(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (0x7ffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_007f8090 @ 007f8090 (85 bytes) ---

void __thiscall FUN_007f8090(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fb2c0(param_4 + 0x1c,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,local_8);
  FUN_004fd590(*(int *)(param_1 + 8) + -0x1c,*(int *)(param_1 + 8),param_1,param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x1c;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_007f80f0 @ 007f80f0 (126 bytes) ---

void __thiscall FUN_007f80f0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = iVar1;
    *(int *)(*param_4 + 4) = param_4[1];
    if (0xf < (uint)param_4[9]) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4[4]);
    }
    param_4[9] = 0xf;
    param_4[8] = 0;
    *(undefined1 *)(param_4 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007f8180 @ 007f8180 (113 bytes) ---

undefined4 * FUN_007f8180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aea0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  FUN_007f7f30(puVar1 + 2,param_3);
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@007f81f1 @ 007f81f1 (9 bytes) ---

void Catch_All_007f81f1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007f8210 @ 007f8210 (55 bytes) ---

void __thiscall FUN_007f8210(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  iVar2 = FUN_007f8180(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_007f8000(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// --- FUN_007f8250 @ 007f8250 (53 bytes) ---

void __thiscall FUN_007f8250(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_007f8180(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_007f8000(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// --- FUN_007f8290 @ 007f8290 (30 bytes) ---

undefined4 __thiscall FUN_007f8290(undefined4 param_1,byte param_2)

{
  FUN_007f47d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007f82c0 @ 007f82c0 (33 bytes) ---

undefined4 FUN_007f82c0(int param_1,undefined4 *param_2)

{
  if (param_1 == 3000) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_007f82f0 @ 007f82f0 (32 bytes) ---

void __fastcall FUN_007f82f0(int param_1)

{
  if ((*(int *)(param_1 + 0x104) != 0) && (*(int *)(*(int *)(param_1 + 0x104) + 0xc) != 0)) {
    FUN_00665690();
    return;
  }
  return;
}



// --- FUN_007f8310 @ 007f8310 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007f8310(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0af30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0xac) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xb0) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_007f8530 @ 007f8530 (486 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007f8530(int param_1,int *param_2,uint param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[3];
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x8c))(&param_2,*(undefined4 *)(iVar1 + 8));
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0xf4) != 0) {
      FUN_0066c1f0(0,0,1);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = 0x3f800000;
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
    if (*(int *)(param_1 + 0xf8) != 0) {
      FUN_0066b140(0,0,1);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = 0x3f800000;
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    if (param_3 != 0) {
      if (param_4 == 0) {
        param_4 = 0x7d1;
      }
      *(undefined1 *)(piVar5[2] + 300) = param_5;
      *(int *)(piVar5[2] + 0x130) = param_4;
      FUN_0066c1f0(param_3,0,1);
      *(float *)(*(int *)(iVar1 + 8) + 0x60) = ABS((float)DAT_00c5df40);
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(float *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = ABS((float)_DAT_00c45c68);
      }
    }
    *(int *)(param_1 + 0xfc) = param_4;
    *(uint *)(param_1 + 0xf4) = param_3;
    *(undefined1 *)(param_1 + 0x100) = param_5;
    uVar4 = _DAT_00c468a0;
    uVar3 = _DAT_00c71e30;
    if (((param_3 - 0x7a512 < 0x182ae) || (param_3 - 0xab252 < 0x182ae)) ||
       (uVar3 = 0, param_3 < 0xdbf92)) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    }
    else {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = uVar4;
    }
    FUN_00633a70(0);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x88))(*(undefined4 *)(iVar1 + 8),1);
    FUN_0045bbf0();
  }
  return;
}



// --- FUN_007f8720 @ 007f8720 (476 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007f8720(int param_1,int *param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[3];
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x8c))(&param_2,*(undefined4 *)(iVar1 + 8));
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0xf4) != 0) {
      FUN_0066c1f0(0,0,1);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = 0x3f800000;
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
    if (*(int *)(param_1 + 0xf8) != 0) {
      FUN_0066b140(0,0,1);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = 0x3f800000;
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    if (param_3 != 0) {
      if (param_4 == 0) {
        param_4 = 0x7d1;
      }
      *(char *)(piVar5[2] + 300) = param_5;
      *(int *)(piVar5[2] + 0x130) = param_4;
      FUN_0066b140(param_3,0,1);
      *(float *)(*(int *)(iVar1 + 8) + 0x60) = ABS((float)DAT_00c5df40);
      if (*(int *)(iVar1 + 0x28) != 0) {
        *(float *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x1c) + 0x60) = ABS((float)_DAT_00c45c68);
      }
    }
    *(int *)(param_1 + 0xfc) = param_4;
    *(int *)(param_1 + 0xf8) = param_3;
    *(bool *)(param_1 + 0x100) = param_5 != '0';
    uVar4 = _DAT_00c71e30;
    uVar3 = _DAT_00c71e30;
    if ((param_3 - 0x7a512U < 0x182ae) || (uVar3 = 0, 0x182ac < param_3 - 0xdbf92U)) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    }
    else {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = uVar4;
    }
    FUN_00633a70(0);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x88))(*(undefined4 *)(iVar1 + 8),1);
    FUN_0045bbf0();
  }
  return;
}



// --- FUN_007f8900 @ 007f8900 (179 bytes) ---

int __thiscall FUN_007f8900(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa4);
    if (((iVar2 < 0x23) || (0x2a < iVar2)) && (iVar2 != 0x32)) {
      iVar2 = FUN_0099c190(iVar2);
    }
    else {
      switch(*(undefined4 *)(iVar1 + 0xa8)) {
      case 1:
        iVar2 = 1;
        break;
      case 2:
        iVar2 = 2;
        break;
      default:
        iVar2 = 0;
        break;
      case 6:
        iVar2 = 6;
        break;
      case 7:
      case 9:
        iVar2 = 7;
        break;
      case 8:
        iVar2 = 8;
      }
    }
    if (((*(int *)(iVar1 + 0xa8) == 7) && (iVar2 == 7)) && (param_3 == '\0')) {
      iVar2 = (*(char *)(param_1 + 0x101) != '\0') + 7;
      *(bool *)(param_1 + 0x101) = *(char *)(param_1 + 0x101) == '\0';
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007f89e0 @ 007f89e0 (758 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f89e0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_10;
  
  bVar3 = false;
  if (param_1[0x49] == 1) {
    if ((param_1[0x32] == 0) || (piVar1 = *(int **)(param_1[0x32] + 0xc), piVar1 == (int *)0x0))
    goto LAB_007f8c34;
    FUN_006337d0(3);
    puVar5 = (undefined4 *)(param_1[0x2b] + 0x30);
    puVar6 = (undefined4 *)(piVar1[2] + 0x30);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00633a70(0);
    uVar2 = _DAT_00c468a4;
    if ((param_1[0x3d] == 0) && (param_1[0x3e] == 0)) {
      uVar2 = 0x3f800000;
    }
    FUN_005f91e0(uVar2);
    iVar4 = param_1[0x3d];
    local_10 = 0;
    if (iVar4 == 0) {
      iVar4 = param_1[0x3e];
      if (iVar4 != 0) {
        if ((iVar4 < 0x7a512) || (599999 < iVar4)) {
          if ((iVar4 < 0xdbf92) || (0xf423e < iVar4)) {
            local_10 = 0;
          }
          else {
            local_10 = _DAT_00c71e30;
          }
        }
        else {
          local_10 = _DAT_00c71e30;
        }
      }
    }
    else if ((iVar4 < 0x7a512) || (599999 < iVar4)) {
      if ((iVar4 < 0xab252) || (799999 < iVar4)) {
        if (iVar4 < 0xdbf92) {
          local_10 = 0;
        }
        else {
          local_10 = _DAT_00c468a0;
        }
      }
      else {
        local_10 = _DAT_00c71e30;
      }
    }
    else {
      local_10 = _DAT_00c71e30;
    }
    iVar4 = piVar1[2];
    *(undefined4 *)(iVar4 + 0x54) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined4 *)(iVar4 + 0x5c) = local_10;
    (**(code **)(*piVar1 + 8))(_DAT_00d7136c);
    (**(code **)(*(int *)param_1[0x2b] + 0x88))(piVar1[2],0);
  }
  else {
    if (param_1[0x49] != 2) {
      bVar3 = false;
      goto LAB_007f8c34;
    }
    if ((param_1[0x41] == 0) || (piVar1 = *(int **)(param_1[0x41] + 0xc), piVar1 == (int *)0x0))
    goto LAB_007f8c34;
    FUN_006337d0(3);
    puVar5 = (undefined4 *)(param_1[0x2b] + 0x30);
    puVar6 = (undefined4 *)(piVar1[2] + 0x30);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00633a70(0);
    FUN_005f91e0(_DAT_00c55190);
    iVar4 = piVar1[2];
    *(undefined4 *)(iVar4 + 0x54) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    (**(code **)(*piVar1 + 8))(_DAT_00d7136c);
    (**(code **)(*(int *)param_1[0x2b] + 0x88))(piVar1[2],0);
  }
  bVar3 = true;
LAB_007f8c34:
  FUN_009f8230(param_1[0x2b],"Camera01");
  iVar4 = *(int *)(param_1[0x29] + 8);
  if (*(int *)(param_1[0x2c] + 0x20) != 0) {
    FUN_00481920((float)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) /
                 (float)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)),1);
  }
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(*(int *)param_1[0x2b] + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  if (bVar3) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  return;
}



// --- FUN_007f8ce0 @ 007f8ce0 (428 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_007f8ce0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if (((*(int **)(param_1 + 0xa4) == (int *)0x0) ||
      (cVar5 = (**(code **)(**(int **)(param_1 + 0xa4) + 4))(param_2), cVar5 == '\0')) ||
     ((*(int **)(param_1 + 0x120) != (int *)0x0 &&
      (cVar5 = (**(code **)(**(int **)(param_1 + 0x120) + 4))(param_2), cVar5 != '\0')))) {
    if ((*(char *)(param_1 + 0xb8) == '\0') && (*(char *)(param_1 + 0xb9) == '\0')) {
      cVar5 = FUN_009bf750(param_2,param_3);
      if (cVar5 != '\0') {
        piVar7 = (int *)FUN_006cf980();
        (**(code **)(*piVar7 + 0x10))(param_1,0);
      }
      return cVar5;
    }
    return '\x01';
  }
  iVar4 = DAT_00d77b60;
  iVar3 = DAT_00d77b5c;
  if ((DAT_00d77b64 & 1) != 0) {
    if (*(char *)(param_1 + 0xb8) == '\0') {
      *(undefined1 *)(param_1 + 0xb8) = 1;
    }
    else {
      if ((*(int *)(param_1 + 200) == 0) || (*(int *)(param_1 + 0xbc) == DAT_00d77b5c)) {
        if ((*(int *)(param_1 + 0x104) == 0) || (*(int *)(param_1 + 0xbc) == DAT_00d77b5c)) {
          if ((*(int *)(param_1 + 0x118) == 0) || (*(int *)(param_1 + 0xbc) == DAT_00d77b5c))
          goto LAB_007f8df7;
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xbc) - iVar3);
        }
        else {
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xbc) - iVar3);
        }
      }
      else {
        iVar6 = FUN_0062ec60();
        fVar2 = (float)(*(int *)(param_1 + 0xbc) - iVar3);
      }
      fVar2 = fVar2 * _DAT_00c8b62c;
      fVar1 = *(float *)(iVar6 + 0x44);
      piVar7 = (int *)FUN_0062ec60();
      (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
    }
  }
LAB_007f8df7:
  if ((DAT_00d77b64 & 2) != 0) {
    if (*(char *)(param_1 + 0xb9) == '\0') {
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    else if ((*(int *)(param_1 + 0xbc) != iVar3) || (*(int *)(param_1 + 0xc0) != iVar4)) {
      FUN_007f8310(*(int *)(param_1 + 0xbc) - iVar3,0,iVar4 - *(int *)(param_1 + 0xc0));
    }
  }
  *(int *)(param_1 + 0xbc) = iVar3;
  *(int *)(param_1 + 0xc0) = iVar4;
  return '\x01';
}



// --- FUN_007f8e90 @ 007f8e90 (22 bytes) ---

undefined4 FUN_007f8e90(undefined4 param_1)

{
  FUN_007f8310(0,param_1,0);
  return 1;
}



// --- FUN_007f8eb0 @ 007f8eb0 (444 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f8eb0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0af42;
  local_10 = ExceptionList;
  if (((param_1[0x2c] != 0) && (param_1[0x2d] != 0)) && (param_1[0x2b] != 0)) {
    local_14 = param_1;
    if (param_1[0x32] == 0) {
      iVar5 = param_1[0x41];
      if ((iVar5 == 0) && (iVar5 = param_1[0x46], iVar5 == 0)) {
        return;
      }
      ExceptionList = &local_10;
      (**(code **)(**(int **)(iVar5 + 0xc) + 8))(_DAT_00d7136c);
    }
    else {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1[0x32] + 0xc) + 8))(_DAT_00d7136c);
      piVar1 = *(int **)(param_1[0x32] + 0x1c);
      puVar3 = (undefined4 *)FUN_00678d50();
      local_14 = (int *)*puVar3;
      uVar4 = (**(code **)(*piVar1 + 0x20))();
      (*(code *)*local_14)(_DAT_00d7136c,uVar4);
      (**(code **)(**(int **)(param_1[0x32] + 0x1c) + 8))();
    }
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar1 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x2c])(param_1[0x2d],param_1[0x2b]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(param_1[0x2c] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x2c])(param_1[0x2d],param_1[0x2b]);
      (**(code **)(*piVar1 + 0x4c))();
      piVar2 = *(int **)(DAT_00d6fcd8 + 8);
      puVar3 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar5 = piVar2[1] + -1;
        piVar2[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *puVar3 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



