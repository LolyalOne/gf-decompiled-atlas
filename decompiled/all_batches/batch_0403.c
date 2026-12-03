// === GrandFantasia.exe FULL DECOMPILE batch_0403.c (funcs 16081..16120 / 52225) ===

// --- FUN_008131f0 @ 008131f0 (538 bytes) ---

void __fastcall FUN_008131f0(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  pvVar2 = *(void **)(param_1 + 0xcc);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd0) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xd0);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xcc);
    if (*(void **)(param_1 + 0xd0) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xd0) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xd0) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd0) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0xcc);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x1c));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x18));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x10));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x14));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0xc));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 8));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00813440 @ 00813440 (104 bytes) ---

void FUN_00813440(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = 0x2653;
    break;
  case 1:
    uVar1 = 0x264d;
    break;
  case 2:
    uVar1 = 0x264e;
    break;
  case 3:
    uVar1 = 0x264f;
    break;
  case 4:
    uVar1 = 0x2650;
    break;
  case 5:
    uVar1 = 0x2651;
    break;
  case 6:
    uVar1 = 0x2652;
    break;
  case 7:
    uVar1 = 0x2654;
    break;
  case 8:
    uVar1 = 0x2655;
    break;
  default:
    goto switchD_0081344c_default;
  }
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
switchD_0081344c_default:
  return;
}



// --- FUN_008134d0 @ 008134d0 (130 bytes) ---

void __fastcall FUN_008134d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0bb46;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CActivitiesWnd::vftable;
  local_8 = 1;
  FUN_008131f0();
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00813560 @ 00813560 (264 bytes) ---

int * __thiscall
FUN_00813560(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bb66;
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



// --- FUN_00813670 @ 00813670 (2105 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00813670(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc05;
  local_10 = ExceptionList;
  iVar11 = *param_2;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009ecf20(0xd);
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  local_2c = local_24 + -2;
  local_28 = iVar7 + 0x163;
  local_24 = local_24 + 0x2c;
  local_20 = (char *)FUN_00401370(0xa8);
  iVar14 = 0;
  local_8 = 0;
  if (local_20 != (char *)0x0) {
    iVar14 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  sVar13 = (short)iVar11;
  if (iVar14 != 0) {
    *(undefined4 *)(iVar14 + 8) = 0x10000001;
    FUN_004096a0("login02.dds",0xb);
    uVar4 = _DAT_00ca09f4;
    *(int *)(iVar14 + 0xc) = iVar7 + 3;
    uVar3 = _DAT_00ca09f0;
    *(int *)(iVar14 + 0x10) = local_2c;
    *(int *)(iVar14 + 0x14) = local_28;
    uVar6 = _DAT_00c93d04;
    *(int *)(iVar14 + 0x18) = local_24;
    uVar6 = FUN_009d7950(_DAT_00ca09ec,uVar6,uVar3,uVar4);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    *(int *)(iVar14 + 4) = sVar13 + 10000;
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = (char *)FUN_00401370(0x40);
  local_8 = 2;
  if (local_20 == (char *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)FUN_009d08d0(local_18);
  }
  piVar10 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    local_14[7] = (int)sVar13;
    (**(code **)(*local_14 + 0x30))(iVar14);
    local_28 = *(int *)(piVar10[2] + 0xc);
    local_24 = *(int *)(piVar10[2] + 0x10);
  }
  FUN_009ecf70(DAT_00d4499c);
  local_20 = (char *)FUN_00401370(0x94);
  local_8 = 3;
  if (local_20 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 0xc) = local_28 + 6;
    *(int *)(iVar7 + 0x10) = local_24 + 7;
    *(int *)(iVar7 + 0x14) = local_28 + 0x26;
    *(undefined4 *)(iVar7 + 8) = 0x20000001;
    *(int *)(iVar7 + 0x18) = local_24 + 0x27;
    if ((uint)param_2[0xf] < 0x10) {
      piVar10 = param_2 + 10;
    }
    else {
      piVar10 = (int *)param_2[10];
    }
    pcVar8 = (char *)FUN_004fea80("%s.dds",piVar10);
    pcVar12 = pcVar8;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
    uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    *(int *)(iVar7 + 4) = sVar13 + 11000;
  }
  FUN_009ecf20(0x10);
  local_20 = (char *)FUN_00401370(0x90);
  local_8 = 5;
  if (local_20 == (char *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = (int *)FUN_009c16d0(local_18);
  }
  piVar10 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != (int *)0x0) {
    local_1c[7] = (int)sVar13;
    (**(code **)(*local_1c + 0x30))(iVar7);
    FUN_009c2810();
    FUN_009c0d50(piVar10,0);
    *(int **)(param_3 + 8) = piVar10;
  }
  FUN_009ecf70(DAT_00d4499c);
  if ((uint)param_2[8] < 0x10) {
    piVar10 = param_2 + 3;
  }
  else {
    piVar10 = (int *)param_2[3];
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  piVar9 = piVar10;
  do {
    iVar7 = *piVar9;
    piVar9 = (int *)((int)piVar9 + 1);
  } while ((char)iVar7 != '\0');
  FUN_004096a0(piVar10,(int)piVar9 - (int)((int)piVar10 + 1));
  iVar7 = local_24;
  local_40 = local_28 + 0x2d;
  iVar15 = (int)sVar13;
  local_38 = local_28 + 0xc3;
  iVar14 = local_24 + 8;
  local_34 = local_24 + 0x16;
  local_8 = 6;
  local_3c = iVar14;
  local_20 = (char *)FUN_00813560(&local_40,local_6c,1,iVar11 + 12000,iVar15,0xffffff,1,0);
  local_8 = 0xffffffff;
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  if (local_20 != (char *)0x0) {
    FUN_009c0d50(local_20,0);
    *(char **)(param_3 + 0xc) = local_20;
  }
  local_70 = 0xf;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 7;
  FUN_00813440(local_88,(short)param_2[0x11]);
  local_34 = iVar7 + 0x16;
  local_40 = local_28 + 0xcd;
  local_38 = local_28 + 0xfb;
  local_3c = iVar14;
  local_20 = (char *)FUN_00813560(&local_40,local_88,1,iVar11 + 13000,iVar15,0xffffff,1,1);
  if (local_20 != (char *)0x0) {
    FUN_009c0d50(local_20,0);
    *(char **)(param_3 + 0x10) = local_20;
  }
  if ((uint)param_2[0x18] < 0x10) {
    piVar10 = param_2 + 0x13;
  }
  else {
    piVar10 = (int *)param_2[0x13];
  }
  local_20 = (char *)((int)piVar10 + 1);
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  piVar9 = piVar10;
  do {
    iVar2 = *piVar9;
    piVar9 = (int *)((int)piVar9 + 1);
  } while ((char)iVar2 != '\0');
  FUN_004096a0(piVar10,(int)piVar9 - (int)local_20);
  local_40 = local_28 + 0x104;
  local_38 = local_28 + 0x143;
  local_34 = iVar7 + 0x16;
  local_8._0_1_ = 8;
  local_3c = iVar14;
  iVar7 = FUN_00813560(&local_40,local_6c,1,iVar11 + 14000,iVar15,0xffffff,1,1);
  local_8._0_1_ = 7;
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  if (iVar7 != 0) {
    FUN_009c0d50(iVar7,0);
    *(int *)(param_3 + 0x14) = iVar7;
  }
  if ((uint)param_2[0x1f] < 0x10) {
    param_2 = param_2 + 0x1a;
  }
  else {
    param_2 = (int *)param_2[0x1a];
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  piVar10 = param_2;
  do {
    iVar7 = *piVar10;
    piVar10 = (int *)((int)piVar10 + 1);
  } while ((char)iVar7 != '\0');
  FUN_004096a0(param_2,(int)piVar10 - (int)((int)param_2 + 1));
  iVar7 = local_24;
  local_3c = local_24 + 0x1a;
  local_40 = local_28 + 0x2d;
  local_34 = local_24 + 0x28;
  local_38 = local_28 + 0x159;
  local_8._0_1_ = 9;
  iVar11 = FUN_00813560(&local_40,local_6c,1,iVar11 + 15000,iVar15,0xffffff,1,0);
  local_8._0_1_ = 7;
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  if (iVar11 != 0) {
    FUN_009c0d50(iVar11,0);
    *(int *)(param_3 + 0x18) = iVar11;
  }
  local_2c = iVar7 + 6;
  iVar14 = local_28 + 0x148;
  local_28 = local_28 + 0x158;
  local_24 = iVar7 + 0x16;
  iVar11 = FUN_00401370(200);
  local_8._0_1_ = 10;
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_009d87c0();
  }
  local_8._0_1_ = 7;
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 8) = 0x40001;
    FUN_004096a0("main.dds",8);
    uVar5 = _DAT_00ca09e8;
    *(int *)(iVar11 + 0xc) = iVar14;
    uVar4 = _DAT_00ca09e4;
    *(int *)(iVar11 + 0x10) = local_2c;
    uVar3 = _DAT_00ca09e0;
    *(int *)(iVar11 + 4) = iVar15 + 16000;
    *(int *)(iVar11 + 0x14) = local_28;
    uVar6 = _DAT_00c9e318;
    *(int *)(iVar11 + 0x18) = local_24;
    *(undefined4 *)(iVar11 + 0x90) = 1;
    *(undefined4 *)(iVar11 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar11 + 0x68) = 0xca;
    uVar6 = FUN_009d7950(uVar6,uVar3,uVar4,uVar5);
    local_8._0_1_ = 0xb;
    FUN_009d79b0(uVar6);
    local_8._0_1_ = 7;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9e318,_DAT_00ca09dc,_DAT_00ca09e4,_DAT_00c97aa4);
    local_8._0_1_ = 0xc;
    FUN_009d79b0(uVar6);
    local_8._0_1_ = 7;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9e318,_DAT_00ca09d4,_DAT_00ca09e4,_DAT_00ca09d8);
    local_8._0_1_ = 0xd;
    FUN_009d79b0(uVar6);
    local_8._0_1_ = 7;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9e318,_DAT_00ca09cc,_DAT_00ca09e4,_DAT_00ca09d0);
    local_8._0_1_ = 0xe;
    FUN_009d79b0(uVar6);
    local_8._0_1_ = 7;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8._0_1_ = 0xf;
    if (iVar7 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)FUN_009c0e60(local_18);
    }
    local_8._0_1_ = 7;
    if (piVar10 != (int *)0x0) {
      local_1c[7] = iVar15;
      (**(code **)(*piVar10 + 0x30))(iVar11);
      piVar9 = local_14;
      FUN_009c0d50(piVar10,0);
      *(int **)(param_3 + 0x1c) = piVar10;
      goto LAB_00813e83;
    }
  }
  local_8._0_1_ = 7;
  piVar9 = local_14;
LAB_00813e83:
  FUN_009c0d50(piVar9,0);
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  ExceptionList = local_10;
  return piVar9;
}



// --- FUN_00813ec0 @ 00813ec0 (194 bytes) ---

undefined4 * __fastcall FUN_00813ec0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CActivitiesWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0x31) = 1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 1;
  FUN_009c0290(0x5b);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00813f90 @ 00813f90 (74 bytes) ---

undefined2 * FUN_00813f90(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined2 *)FUN_00401370(0x20);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = *param_1;
    piVar3 = (int *)FUN_00813670(param_1,puVar2);
    *(int **)(puVar2 + 2) = piVar3;
    iVar1 = *piVar3;
    uVar4 = FUN_009bf150();
    (**(code **)(iVar1 + 0x38))(uVar4);
  }
  return puVar2;
}



// --- FUN_00813fe0 @ 00813fe0 (486 bytes) ---

void __thiscall FUN_00813fe0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xc0) + 800;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    iVar3 = FUN_00812fb0(*(short *)(param_1 + 0xc0) + 800);
    *(int *)(iVar2 + 0x24) = iVar3;
    if (iVar3 != 0) {
      FUN_009c0f00(3);
    }
  }
  *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar4 = FUN_009f6dc0(1,iVar3);
  lVar7 = FUN_009f32a0(uVar4);
  local_28 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  local_20 = local_28;
  local_1c = local_24;
  if (lVar7 != 0) {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar4 = FUN_00813560(&local_28,local_44,1,*(short *)(param_1 + 0xc2) + 0x352,0xffffffff,0xffffff,1
                       ,0);
  *(undefined4 *)(iVar2 + 0x28) = uVar4;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    if (*(int *)(iVar2 + 0x28) != 0) {
      FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    }
    *(short *)(param_1 + 0xc2) = *(short *)(param_1 + 0xc2) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_008141d0 @ 008141d0 (1153 bytes) ---

void __fastcall FUN_008141d0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_94 [24];
  ushort local_7c;
  undefined1 local_70 [12];
  undefined1 local_64 [4];
  undefined1 local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  uint local_34;
  undefined4 local_30;
  undefined2 local_2c [2];
  undefined4 *local_28;
  undefined4 local_24;
  undefined2 *local_20;
  undefined4 *local_1c;
  undefined2 *local_18;
  char local_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc64;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_008131f0();
  local_11 = '\0';
  local_34 = 0xffffffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar4 = FUN_009c0700(0x136);
    iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ActivitiesWnd.cpp",0x136);
    }
    else if (*(int *)(iVar5 + 0x3c) == 1) {
      local_11 = '\x01';
      FUN_00605bf0();
      local_20 = (undefined2 *)FUN_00621aa0();
      local_1c = (undefined4 *)0x0;
      FUN_00a2e2e8(local_94,&local_20);
      local_34 = (uint)local_7c;
    }
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_00813fe0(local_64);
  FUN_00813fe0(local_64);
  local_28 = (undefined4 *)FUN_009ef620();
  *(undefined1 *)((int)local_28 + 0x19) = 1;
  local_28[1] = local_28;
  *local_28 = local_28;
  local_28[2] = local_28;
  local_24 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_20 = (undefined2 *)FUN_00b24270();
  local_1c = (undefined4 *)**(int **)(local_20 + 2);
  local_18 = local_20;
  while( true ) {
    puVar3 = local_1c;
    puVar1 = local_20;
    local_38 = *(undefined4 **)(local_18 + 2);
    if ((local_20 == (undefined2 *)0x0) || (local_20 != local_18)) {
      FUN_004dd294();
    }
    if (puVar3 == local_38) break;
    if (puVar1 == (undefined2 *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined4 *)*(int *)(puVar1 + 2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)((int)puVar3 + 0x10) + 4) != 0) {
      if ((puVar3 == (undefined4 *)*(int *)(puVar1 + 2)) &&
         (FUN_004dd294(), puVar3 == (undefined4 *)*(int *)(puVar1 + 2))) {
        FUN_004dd294();
      }
      local_30 = **(undefined4 **)((int)puVar3 + 0x10);
      if (puVar3 == (undefined4 *)*(int *)(puVar1 + 2)) {
        FUN_004dd294();
      }
      local_48 = *(undefined4 *)(*(int *)((int)puVar3 + 0x10) + 4);
      local_40 = *(undefined4 *)((int)puVar3 + 0x10);
      local_44 = local_30;
      FUN_007ba2e0(local_70,&local_48);
    }
    FUN_00b36cd0();
  }
  local_1c = (undefined4 *)*local_28;
  local_20 = local_2c;
  do {
    puVar3 = local_1c;
    puVar1 = local_20;
    local_38 = local_28;
    if ((local_20 == (undefined2 *)0x0) || (local_20 != local_2c)) {
      FUN_004dd294();
    }
    if (puVar3 == local_38) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CButton::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(0x19a);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\ActivitiesWnd.cpp",0x19a);
        }
        else {
          iVar2 = *(int *)(param_1 + 0xcc);
          if (*(int *)(iVar5 + 0x3c) == 1) {
            if ((iVar2 == 0) || (*(int *)(param_1 + 0xd0) - iVar2 >> 2 == 0)) {
              FUN_004dd294();
            }
            *(undefined1 *)(**(int **)(param_1 + 0xcc) + 0x20) = 1;
            if ((*(int *)(param_1 + 0xcc) == 0) ||
               ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) < 2)) {
              FUN_004dd294();
            }
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xcc) + 4) + 0x20) = 0;
          }
          else {
            if ((iVar2 == 0) || (*(int *)(param_1 + 0xd0) - iVar2 >> 2 == 0)) {
              FUN_004dd294();
            }
            *(undefined1 *)(**(int **)(param_1 + 0xcc) + 0x20) = 0;
            if ((*(int *)(param_1 + 0xcc) == 0) ||
               ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) < 2)) {
              FUN_004dd294();
            }
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xcc) + 4) + 0x20) = 1;
          }
        }
      }
      FUN_00812f00();
      local_8 = local_8 & 0xffffff00;
      FUN_008349f0(local_3c,local_2c,*local_28,local_2c,local_28);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (puVar1 == (undefined2 *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(puVar1 + 2)) {
      FUN_004dd294();
    }
    iVar5 = FUN_005ec360();
    if ((*(uint *)(puVar3[5] + 0x9c) == 0) ||
       ((*(uint *)(puVar3[5] + 0x9c) & (uint)*(ushort *)(iVar5 + 4)) != 0)) {
      if (local_11 != '\0') {
        if (puVar3 == *(undefined4 **)(puVar1 + 2)) {
          FUN_004dd294();
        }
        if ((*(short *)(puVar3[5] + 0x44) < 7) && (*(short *)(puVar3[5] + 0x44) != (short)local_34))
        goto LAB_00814518;
      }
      if (puVar3 == *(undefined4 **)(puVar1 + 2)) {
        FUN_004dd294();
      }
      if (*(short *)(puVar3[5] + 0x40) == 1) {
        if (puVar3 == *(undefined4 **)(puVar1 + 2)) {
          FUN_004dd294();
        }
        puVar1 = (undefined2 *)puVar3[5];
        puVar6 = (undefined2 *)FUN_00401370(0x20);
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = *puVar1;
          piVar7 = (int *)FUN_00813670(puVar1,puVar6);
          *(int **)(puVar6 + 2) = piVar7;
          iVar5 = *piVar7;
          uVar4 = FUN_009bf150();
          (**(code **)(iVar5 + 0x38))(uVar4);
        }
        local_18 = puVar6;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2 == 0)) {
          FUN_004dd294();
        }
      }
      else {
        if (*(short *)(puVar3[5] + 0x40) != 2) goto LAB_00814518;
        if (puVar3 == *(undefined4 **)(puVar1 + 2)) {
          FUN_004dd294();
        }
        puVar1 = (undefined2 *)puVar3[5];
        puVar6 = (undefined2 *)FUN_00401370(0x20);
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = *puVar1;
          piVar7 = (int *)FUN_00813670(puVar1,puVar6);
          *(int **)(puVar6 + 2) = piVar7;
          iVar5 = *piVar7;
          uVar4 = FUN_009bf150();
          (**(code **)(iVar5 + 0x38))(uVar4);
        }
        local_18 = puVar6;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) < 2)) {
          FUN_004dd294();
        }
      }
      FUN_0084c690(&local_18);
    }
LAB_00814518:
    FUN_00629860();
  } while( true );
}



// --- FUN_00814680 @ 00814680 (176 bytes) ---

undefined4 __thiscall FUN_00814680(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_008141d0();
  }
  else {
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x5b,&local_c);
        return 1;
      }
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5b,&param_2);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00814730 @ 00814730 (465 bytes) ---

undefined4 __thiscall FUN_00814730(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0x137) {
    if (iVar1 == 0x136) {
      FUN_008141d0();
    }
    else if (iVar1 == 100) {
      FUN_00812c30(0x17,1);
    }
    else if (iVar1 == 0x65) {
      FUN_00812c30(0xffffffe9,1);
    }
    else {
      if (iVar1 != 300) goto LAB_0081485e;
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5b,&local_10);
    }
  }
  else {
    if ((iVar1 == 0x19a) || (iVar1 == 0x1a4)) {
      local_8 = 0;
      param_2 = 0;
      FUN_006e3de0(&local_8,0x19a,"..\\ActivitiesWnd.cpp");
      FUN_006e3de0(&param_2,0x1a4,"..\\ActivitiesWnd.cpp");
      if (local_8 == 0) {
        return 1;
      }
      if (param_2 == 0) {
        return 1;
      }
      if (iVar1 == 0x19a) {
        FUN_009c0f00(1);
        FUN_009c0f00(0);
        uVar2 = 0x352;
      }
      else {
        FUN_009c0f00(0);
        FUN_009c0f00(1);
        uVar2 = 0x353;
      }
      FUN_00812b00(uVar2);
      FUN_009c0fe0();
      FUN_009c0fe0();
    }
LAB_0081485e:
    if ((15999 < iVar1) && (iVar1 < 0x4269)) goto LAB_0081487c;
  }
  if (1000 < iVar1 - 11000U) {
    return 1;
  }
LAB_0081487c:
  local_c = (**(code **)(*DAT_00d7c4e4 + 0xac))(iVar1 % 1000);
  if (*(uint *)(local_c + 0x98) < 0x10) {
    local_c = local_c + 0x84;
  }
  else {
    local_c = *(int *)(local_c + 0x84);
  }
  local_18 = 0xd9;
  local_14 = 0x5b;
  local_10 = iVar1 % 1000;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x40000,3);
  return 1;
}



// --- FUN_00814910 @ 00814910 (30 bytes) ---

undefined4 __thiscall FUN_00814910(undefined4 param_1,byte param_2)

{
  FUN_008134d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00814940 @ 00814940 (85 bytes) ---

undefined4 * __fastcall FUN_00814940(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CWebBrowserWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_009c0290(0x52);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008149a0 @ 008149a0 (114 bytes) ---

void __fastcall FUN_008149a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0bc8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CWebBrowserWnd::vftable;
  iVar1 = param_1[0x2a];
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_009b76f0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  param_1[0x29] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00814a20 @ 00814a20 (309 bytes) ---

byte __thiscall FUN_00814a20(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bc9f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar5 = 0;
  bVar2 = FUN_006d6e80(param_1 + 0x29,0x44c,"..\\WebBrowserWnd.cpp");
  param_2._3_1_ = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar5 = *(int *)(param_1[0x29] + 8);
    iVar4 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
  }
  iVar3 = FUN_00401370(0x30);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009b7800(DAT_00d71344,iVar5,iVar4);
  }
  local_8 = 0xffffffff;
  param_1[0x2a] = iVar5;
  if (iVar5 == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkWebBrowser","UI.log","..\\WebBrowserWnd.cpp",0x34);
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7da,0x128,"..\\WebBrowserWnd.cpp");
  if ((param_2._3_1_ & bVar2) != 0) {
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  ExceptionList = local_10;
  return param_2._3_1_ & bVar2;
}



// --- FUN_00814b60 @ 00814b60 (105 bytes) ---

undefined4 FUN_00814b60(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\WebBrowserWnd.cpp",0x49);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((iVar1 == 0x7da) || (iVar1 == 0x7ee)) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x52,&local_c);
    FUN_00636480();
  }
  return 1;
}



// --- FUN_00814bd0 @ 00814bd0 (40 bytes) ---

void __thiscall FUN_00814bd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
  }
  param_2[1] = uVar3;
  *param_2 = uVar2;
  return;
}



// --- FUN_00814c00 @ 00814c00 (806 bytes) ---

undefined4 __thiscall FUN_00814c00(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 local_28c [512];
  undefined1 local_8c [28];
  undefined1 local_70 [28];
  undefined1 local_54 [32];
  undefined4 ******local_34 [5];
  uint local_20;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bcee;
  local_10 = ExceptionList;
  iVar8 = 0;
  local_14 = (int *)0x0;
  iVar4 = *param_2;
  if (iVar4 == 0xf6) {
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 == '\0') {
      (**(code **)(*param_1 + 0x5c))(1);
    }
    if (param_1[0x2a] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = 0;
    if (param_1[0x29] != 0) {
      iVar8 = *(int *)(param_1[0x29] + 8);
      iVar4 = *(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc);
      iVar8 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10);
    }
    local_14 = (int *)0x0;
    cVar3 = FUN_006d6e20(&local_14,0xbbe,"..\\WebBrowserWnd.cpp");
    if ((cVar3 != '\0') && (param_2[2] != 0)) {
      (**(code **)(*local_14 + 0x48))(param_2[2],DAT_00d44290,1);
    }
    FUN_009b7550();
    FUN_00814f60(&DAT_00ca0b04);
    iVar6 = param_2[1];
LAB_00814f01:
    FUN_009b7730("Item Mall",iVar6,iVar4,iVar8);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar4 != 0x3e9) {
    if (iVar4 != 0x3ea) {
      return 1;
    }
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    if (param_1[0x2a] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_009b7550();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_009bf150();
  if (cVar3 == '\0') {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  if (param_1[0x2a] == 0) {
    ExceptionList = local_10;
    return 1;
  }
  local_18 = 0;
  if (param_1[0x29] != 0) {
    iVar4 = *(int *)(param_1[0x29] + 8);
    local_18 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iVar8 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
  }
  FUN_006d36d0(param_1[1],0xbbe,0x25de,"..\\WebBrowserWnd.cpp");
  FUN_009b7550();
  FUN_004096a0(&DAT_00ca0b04,3);
  FUN_005ec360();
  cVar3 = FUN_005ec040(8);
  if (cVar3 == '\0') {
    iVar6 = FUN_005ec360();
    iVar4 = iVar8;
    iVar8 = local_18;
    if (*(uint *)(iVar6 + 0x44) < 0x10) {
      iVar6 = iVar6 + 0x30;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x30);
    }
    goto LAB_00814f01;
  }
  FUN_00409840("gfyoyo");
  puVar9 = local_8c;
  local_8 = 0;
  FUN_005ebe00(puVar9);
  iVar4 = FUN_00617a90(puVar9);
  bVar1 = false;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_14 = (int *)0x1;
  if (*(int *)(iVar4 + 0x14) != 0) {
    puVar9 = local_54;
    FUN_005ebe00(puVar9);
    uVar5 = FUN_00617a90(puVar9);
    bVar1 = true;
    local_8 = 2;
    local_14 = (int *)0x3;
    cVar3 = FUN_00617a50(uVar5,"Offical");
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_00814d78;
  }
  bVar2 = false;
LAB_00814d78:
  if (bVar1) {
    FUN_006703d0();
  }
  local_8 = 0;
  FUN_006703d0();
  if (bVar2) {
    puVar9 = local_70;
    FUN_005ebe00(puVar9);
    uVar5 = FUN_00617a90(puVar9);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
  }
  pppppppuVar7 = (undefined4 *******)local_34[0];
  if (local_20 < 0x10) {
    pppppppuVar7 = local_34;
  }
  iVar4 = FUN_005ec360();
  if (*(uint *)(iVar4 + 0x44) < 0x10) {
    iVar4 = iVar4 + 0x30;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  FUN_00749f30(local_28c,"%s?corid=%s",iVar4,pppppppuVar7);
  FUN_009b7730("Item Mall",local_28c,iVar8,local_18);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00814f30 @ 00814f30 (30 bytes) ---

undefined4 __thiscall FUN_00814f30(undefined4 param_1,byte param_2)

{
  FUN_008149a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00814f60 @ 00814f60 (43 bytes) ---

void FUN_00814f60(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_00814f90 @ 00814f90 (93 bytes) ---

void __thiscall FUN_00814f90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_00814ff0 @ 00814ff0 (68 bytes) ---

void __thiscall FUN_00814ff0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_00815040 @ 00815040 (278 bytes) ---

void __fastcall FUN_00815040(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xcc);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa4) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 4))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00815160 @ 00815160 (171 bytes) ---

void __fastcall FUN_00815160(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  sVar3 = *(short *)(param_1 + 0xbc) / 0x1e;
  if ((int)*(short *)(param_1 + 0xbc) % 0x1e != 0) {
    sVar3 = sVar3 + 1;
  }
  if (sVar3 <= sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xbe) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xbe));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xc0));
  FUN_009d42e0();
  return;
}



// --- FUN_00815210 @ 00815210 (378 bytes) ---

void __fastcall FUN_00815210(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = param_1;
  FUN_00815040();
  iVar5 = 0;
  for (local_10 = 0;
      (uVar4 = local_10, iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar4 * 4);
    local_1c = 0;
    local_18 = iVar5;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    iVar5 = iVar5 + 2 + (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    local_8 = iVar5;
    for (local_c = 0;
        (uVar4 = local_c, iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
        (local_c < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); local_c = local_c + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (*(char *)(iVar1 + 0x20) != '\0') {
        local_1c = 0;
        local_18 = iVar5;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        piVar3 = *(int **)(iVar2 + 4);
        if (piVar3 != (int *)0x0) {
          iVar5 = *(int *)(*(int *)(local_14 + 4) + 8);
          if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar5 + 0x10)) ||
             (*(int *)(iVar5 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar3 + 0x38))(uVar6);
          iVar5 = local_8;
        }
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
        iVar5 = iVar5 + 2 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_8 = iVar5;
      }
    }
    param_1 = local_14;
  }
  *(short *)(param_1 + 0xbc) = (short)iVar5;
  FUN_00815160();
  return;
}



// --- FUN_00815390 @ 00815390 (193 bytes) ---

void __fastcall FUN_00815390(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  FUN_00814f90(5000,*(short *)(param_1 + 0xc2) + 5000);
  FUN_00814f90(6000,*(short *)(param_1 + 0xc4) + 6000);
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 0x1c);
    local_8 = 0;
    if (iVar1 != 0) {
      cVar2 = FUN_006d6e20(&local_8,iVar1,"..\\GameHelpWnd.cpp");
      if (cVar2 != '\0') {
        if (*(char *)(local_8 + 0x20) != '\0') {
          local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
          local_8 = *(int *)(*(int *)(local_8 + 8) + 0x10);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
          return;
        }
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_00815460 @ 00815460 (320 bytes) ---

void __thiscall FUN_00815460(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  if ((5999 < param_2) && (param_2 <= *(short *)(param_1 + 0xc4) + 6000)) {
    param_2 = param_2 + -1000;
  }
  if ((4999 < param_2) && (param_2 <= *(short *)(param_1 + 0xc2) + 5000)) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar2 * 4);
      if (param_2 == *(int *)(iVar1 + 0x1c)) {
        bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
        *(bool *)(iVar1 + 0x20) = bVar3;
        if (bVar3) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
        FUN_009c5940();
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = 0;
      }
    }
    FUN_00815210();
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xbc) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
      FUN_00815210();
      *(undefined2 *)(param_1 + 0xc0) = 0;
    }
    FUN_00815390();
  }
  return;
}



// --- FUN_008155b0 @ 008155b0 (204 bytes) ---

void __thiscall FUN_008155b0(int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xbe) -
        (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e <=
        (int)*(short *)(param_1 + 0xc0)) {
      return;
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + param_3;
  }
  else {
    if (*(short *)(param_1 + 0xc0) == 0) {
      return;
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) - param_3;
  }
  FUN_009d3fb0((int)*(short *)(param_1 + 0xc0));
  FUN_009d42e0();
  local_8 = (int)param_2;
  local_c = 0;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
  FUN_00815210();
  FUN_00815390();
  return;
}



// --- FUN_00815680 @ 00815680 (206 bytes) ---

void __thiscall FUN_00815680(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  if ((int)*(short *)(param_1 + 0xbe) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xbe) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xa4))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0x1e;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_c);
  *(short *)(param_1 + 0xc0) = param_2;
  FUN_00815210();
  FUN_00815390();
  return;
}



// --- FUN_00815750 @ 00815750 (130 bytes) ---

void __fastcall FUN_00815750(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xb8) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_008157e0 @ 008157e0 (165 bytes) ---

void __fastcall FUN_008157e0(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_009c5940();
  (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = 0;
  FUN_00815210();
  if ((int)*(short *)(param_1 + 0xbc) / 0x1e < (int)*(short *)(param_1 + 0xbe)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
    FUN_00815210();
    *(undefined2 *)(param_1 + 0xc0) = 0;
  }
  FUN_00815390();
  return;
}



// --- FUN_00815890 @ 00815890 (188 bytes) ---

undefined4 __thiscall FUN_00815890(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_008157e0();
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_009bfbd0("GAMEHELPLOG");
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4a,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4a,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00815950 @ 00815950 (109 bytes) ---

undefined4 __thiscall FUN_00815950(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x66) {
    FUN_00815680(param_3);
  }
  else if (iVar1 == 0x69) {
    iVar1 = *(int *)(param_1 + 0xb8);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008159c0 @ 008159c0 (199 bytes) ---

undefined4 __thiscall FUN_008159c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x66) {
    if (param_2 < 1) {
      FUN_008155b0(0xffffffe2,1);
    }
    else {
      FUN_008155b0(0x1e,1);
    }
  }
  else {
    if ((iVar1 == 0x69) || (iVar1 == 0xfa)) {
      if (param_2 < 1) {
        FUN_009c7b70(-param_2);
      }
      else {
        FUN_009c77b0(param_2);
      }
      FUN_00815750();
    }
    if ((((9999 < iVar1) && (iVar1 < 20000)) || (iVar1 == 0xca)) || (iVar1 == 200))
    goto LAB_00815a45;
  }
  if (1999 < iVar1 - 5000U) {
    return 1;
  }
LAB_00815a45:
  if (param_2 < 1) {
    FUN_008155b0(0xffffffe2,1);
    return 1;
  }
  FUN_008155b0(0x1e,1);
  return 1;
}



// --- FUN_00815a90 @ 00815a90 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00815a90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bd36;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xc;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0xca;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00815d10 @ 00815d10 (439 bytes) ---

void __fastcall FUN_00815d10(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  pvVar2 = *(void **)(param_1 + 0xcc);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd0) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xd0);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xcc);
    if (*(void **)(param_1 + 0xd0) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xd0) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xd0) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xd0) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0xcc);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00815ef0 @ 00815ef0 (553 bytes) ---

void __thiscall FUN_00815ef0(int param_1,short param_2,short param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bd6b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5940();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_009c9580(local_64,0xffff,0,0);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c96e38,2);
  local_8._0_1_ = 1;
  FUN_009c9580(local_2c,0xff00,0,0);
  local_8._0_1_ = 0;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)param_3);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8._0_1_ = 2;
  FUN_009d33e0();
  local_8._0_1_ = 3;
  FUN_005ec360();
  iVar3 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
  iVar2 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar5 = FUN_005ec040(0x47d0);
  uVar6 = FUN_009d3500(iVar2 - iVar3,local_48,*(undefined1 *)(param_1 + 0xc6),
                       *(undefined1 *)(param_1 + 199),uVar5);
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      local_8._0_1_ = 4;
      FUN_009d3070(uVar8,local_2c);
      FUN_009c9580(local_2c,0xff00,0,0);
      local_8._0_1_ = 3;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  FUN_00815750();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009d3430();
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  local_30 = 0xf;
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00816130 @ 00816130 (142 bytes) ---

void __fastcall FUN_00816130(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0bd8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CGameHelpWnd::vftable;
  local_8 = 1;
  FUN_009bfbd0("GAMEHELPLOG");
  FUN_00815d10();
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008161d0 @ 008161d0 (313 bytes) ---

undefined4 __thiscall FUN_008161d0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\GameHelpWnd.cpp",0x93);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  FUN_00815460(uVar1);
  if (uVar1 < 0x66) {
    if (uVar1 == 0x65) {
      FUN_008155b0(0xffffffe2,1);
    }
    else if (uVar1 == 100) {
      FUN_008155b0(0x1e,1);
    }
  }
  else if ((0x3e9 < uVar1) && (uVar1 < 0x3ec)) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4a,&local_c);
  }
  if (uVar1 - 0x2711 < 9999) {
    param_2 = 0;
    cVar3 = FUN_006d6e20(&param_2,uVar1,"..\\GameHelpWnd.cpp");
    iVar2 = param_2;
    if (cVar3 != '\0') {
      local_8 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x10);
      local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      FUN_00815ef0(uVar1 - 10000,*(undefined2 *)(iVar2 + 0x1c));
      *(uint *)(*(int *)(param_1 + 0xac) + 0x1c) = uVar1;
      FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x40000,3);
    }
  }
  return 1;
}



// --- FUN_00816310 @ 00816310 (264 bytes) ---

int * __thiscall
FUN_00816310(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bdab;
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



