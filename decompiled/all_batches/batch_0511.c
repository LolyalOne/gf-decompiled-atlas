// === GrandFantasia.exe FULL DECOMPILE batch_0511.c (funcs 20401..20440 / 52225) ===

// --- FUN_00999930 @ 00999930 (656 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00999930(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c194c7;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  iVar2 = param_2[1];
  ExceptionList = &local_10;
  iVar7 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar7 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar9 + 8) = 0x40001;
  FUN_004096a0("main.dds",8);
  uVar3 = _DAT_00c9e2ec;
  *(int *)(iVar9 + 0xc) = iVar1;
  *(int *)(iVar9 + 0x10) = iVar2;
  *(int *)(iVar9 + 0x14) = iVar1 + 0xe;
  uVar5 = _DAT_00c9e31c;
  *(int *)(iVar9 + 0x18) = iVar2 + 0xe;
  uVar8 = _DAT_00c46898;
  *(int *)(iVar9 + 4) = *param_3;
  *(undefined4 *)(iVar9 + 0x90) = 1;
  uVar4 = _DAT_00c9e318;
  *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar9 + 0x68) = *(undefined4 *)(*(int *)((int)param_1 + 8) + 4);
  uVar8 = FUN_009d7950(uVar4,uVar8,uVar5,uVar3);
  local_8 = 1;
  FUN_009d79b0(uVar8);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar8 = FUN_009d7950(_DAT_00c9e318,_DAT_00c6032c,_DAT_00c9e31c,_DAT_00c95034);
  local_8 = 2;
  FUN_009d79b0(uVar8);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar8 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e314,_DAT_00c9e31c,_DAT_00c8e2f0);
  local_8 = 3;
  FUN_009d79b0(uVar8);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar8 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e314,_DAT_00c9e31c,_DAT_00c8e2f0);
  local_8 = 4;
  FUN_009d79b0(uVar8);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar8 = *(undefined4 *)((int)param_1 + 0x24);
  iVar7 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar7 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_009c0e60(uVar8);
  }
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    cVar6 = (**(code **)(*param_1 + 0x30))(iVar9);
    if (cVar6 != '\0') {
      param_1[7] = param_4;
      FUN_009c0d50(param_1,0);
      *param_3 = *param_3 + 1;
      *param_2 = iVar1 + 0x10;
      param_2[1] = iVar2 + 1;
      ExceptionList = local_10;
      return param_1;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00999bc0 @ 00999bc0 (715 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00999bc0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19507;
  local_10 = ExceptionList;
  iVar11 = 0;
  if (param_1[5] != 0) {
    iVar8 = *param_2;
    iVar10 = param_2[1] + 0x10;
    iVar9 = iVar8 + 0xc;
    iVar1 = param_2[1] + 0x1c;
    ExceptionList = &local_10;
    iVar6 = FUN_00401370(200);
    local_8 = 0;
    if (iVar6 != 0) {
      iVar11 = FUN_009d87c0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(iVar11 + 8) = 0x20001;
    FUN_004096a0("main.dds",8);
    uVar7 = _DAT_00c9b850;
    *(int *)(iVar11 + 0xc) = iVar8;
    *(int *)(iVar11 + 0x10) = iVar10;
    *(int *)(iVar11 + 0x14) = iVar9;
    *(int *)(iVar11 + 0x18) = iVar1;
    uVar4 = _DAT_00c9e6c8;
    *(int *)(iVar11 + 4) = param_1[9];
    uVar2 = _DAT_00c9e354;
    *(undefined4 *)(iVar11 + 0x90) = 1;
    *(undefined4 *)(iVar11 + 0x8c) = 0xffffff;
    uVar3 = _DAT_00c9e6c4;
    *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(*(int *)(param_1[5] + 8) + 4);
    uVar7 = FUN_009d7950(uVar3,uVar2,uVar4,uVar7);
    local_8 = 1;
    FUN_009d79b0(uVar7);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar7 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
    local_8 = 2;
    FUN_009d79b0(uVar7);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar7 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
    local_8 = 3;
    FUN_009d79b0(uVar7);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar7 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
    local_8 = 4;
    FUN_009d79b0(uVar7);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar7 = *(undefined4 *)(param_1[5] + 0x24);
    iVar8 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar8 == 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_009c0e60(uVar7);
    }
    local_8 = 0xffffffff;
    if ((local_14 != (int *)0x0) && (cVar5 = (**(code **)(*local_14 + 0x30))(iVar11), cVar5 != '\0')
       ) {
      FUN_009c0d50(local_14,0);
      *param_2 = iVar9;
      param_2[1] = iVar10;
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2934);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    (**(code **)(*param_1 + 0x18))(param_2,iVar11);
    *param_2 = *(int *)(*(int *)(param_1[5] + 8) + 0xc);
    param_2[1] = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00999e90 @ 00999e90 (734 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00999e90(int *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19547;
  local_10 = ExceptionList;
  iVar10 = 0;
  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar1 = *param_2;
  iVar2 = param_2[1];
  ExceptionList = &local_10;
  iVar8 = FUN_00401370(200);
  local_8 = 0;
  if (iVar8 != 0) {
    iVar10 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 8) = 0x20001;
  FUN_004096a0("main.dds",8);
  uVar9 = _DAT_00c9b850;
  *(int *)(iVar10 + 0xc) = iVar1;
  *(int *)(iVar10 + 0x10) = iVar2;
  *(int *)(iVar10 + 0x14) = iVar1 + 0xc;
  uVar5 = _DAT_00c9e6c8;
  *(int *)(iVar10 + 0x18) = iVar2 + 0xc;
  uVar3 = _DAT_00c9e354;
  *(int *)(iVar10 + 4) = param_1[9];
  uVar4 = _DAT_00c9e6c4;
  *(undefined4 *)(iVar10 + 0x90) = 1;
  *(undefined4 *)(iVar10 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(*(int *)(param_3 + 8) + 4);
  uVar9 = FUN_009d7950(uVar4,uVar3,uVar5,uVar9);
  local_8 = 1;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
  local_8 = 2;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
  local_8 = 3;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
  local_8 = 4;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = *(undefined4 *)(param_3 + 0x24);
  iVar8 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar8 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_009c0e60(uVar9);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    cVar7 = (**(code **)(*param_2 + 0x30))(iVar10);
    if (cVar7 != '\0') {
      FUN_009c0d50(param_2,0);
      *piVar6 = iVar1 + 0xc;
      piVar6[1] = iVar2;
    }
  }
  iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2934);
  if (*(uint *)(iVar10 + 0x18) < 0x10) {
    iVar10 = iVar10 + 4;
  }
  else {
    iVar10 = *(int *)(iVar10 + 4);
  }
  uVar9 = (**(code **)(*param_1 + 0x14))(piVar6,iVar10,param_3);
  *param_4 = uVar9;
  *piVar6 = iVar1;
  piVar6[1] = iVar2 + 0x11;
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_0099a170 @ 0099a170 (734 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0099a170(int *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19587;
  local_10 = ExceptionList;
  iVar10 = 0;
  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar1 = *param_2;
  iVar2 = param_2[1];
  ExceptionList = &local_10;
  iVar8 = FUN_00401370(200);
  local_8 = 0;
  if (iVar8 != 0) {
    iVar10 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 8) = 0x20001;
  FUN_004096a0("main.dds",8);
  uVar9 = _DAT_00c9b850;
  *(int *)(iVar10 + 0xc) = iVar1;
  *(int *)(iVar10 + 0x10) = iVar2;
  *(int *)(iVar10 + 0x14) = iVar1 + 0xc;
  uVar5 = _DAT_00c9e6c8;
  *(int *)(iVar10 + 0x18) = iVar2 + 0xc;
  uVar3 = _DAT_00c9e354;
  *(int *)(iVar10 + 4) = param_1[10];
  uVar4 = _DAT_00c9e6c4;
  *(undefined4 *)(iVar10 + 0x90) = 1;
  *(undefined4 *)(iVar10 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(*(int *)(param_3 + 8) + 4);
  uVar9 = FUN_009d7950(uVar4,uVar3,uVar5,uVar9);
  local_8 = 1;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
  local_8 = 2;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
  local_8 = 3;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
  local_8 = 4;
  FUN_009d79b0(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar9 = *(undefined4 *)(param_3 + 0x24);
  iVar8 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar8 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_009c0e60(uVar9);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    cVar7 = (**(code **)(*param_2 + 0x30))(iVar10);
    if (cVar7 != '\0') {
      FUN_009c0d50(param_2,0);
      *piVar6 = iVar1 + 0xc;
      piVar6[1] = iVar2;
    }
  }
  iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x4191);
  if (*(uint *)(iVar10 + 0x18) < 0x10) {
    iVar10 = iVar10 + 4;
  }
  else {
    iVar10 = *(int *)(iVar10 + 4);
  }
  uVar9 = (**(code **)(*param_1 + 0x14))(piVar6,iVar10,param_3);
  *param_4 = uVar9;
  *piVar6 = iVar1;
  piVar6[1] = iVar2 + 0x11;
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_0099a450 @ 0099a450 (521 bytes) ---

void __thiscall
FUN_0099a450(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_4 != 0) {
    (**(code **)(*param_1 + 0x70))(param_2,param_3,param_4,param_5);
    if ((short)param_3 != 4) {
      if ((char)param_1[8] != '\0') {
        FUN_005ec360();
        cVar1 = FUN_005ec040(0x404);
        if (cVar1 == '\0') {
          FUN_00999bc0(param_2);
        }
      }
      (**(code **)(*param_1 + 0x10))(param_2,param_4);
      (**(code **)(*param_1 + 0x74))(param_2,param_4);
      if (((((*(int *)(param_4 + 0x144) != 0) &&
            (*(int *)(param_4 + 0x148) - *(int *)(param_4 + 0x144) >> 3 != 0)) ||
           (*(int *)(param_4 + 0x118) != 0)) ||
          ((*(int *)(param_4 + 0x154) != 0 &&
           (*(int *)(param_4 + 0x158) - *(int *)(param_4 + 0x154) >> 3 != 0)))) ||
         (*(int *)(param_4 + 0x124) != 0)) {
        *param_2 = *(undefined4 *)(*(int *)(param_1[5] + 8) + 0xc);
        param_2[1] = param_2[1] + (int)(short)param_1[1];
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x202);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        (**(code **)(*param_1 + 0x18))(param_2,iVar3);
        (**(code **)(*param_1 + 0x78))(param_2,param_4);
        if (((*(int *)(param_4 + 0x144) != 0) &&
            (*(int *)(param_4 + 0x148) - *(int *)(param_4 + 0x144) >> 3 != 0)) ||
           ((*(int *)(param_4 + 0x118) != 0 || (*(int *)(param_4 + 0x124) != 0)))) {
          (**(code **)(*param_1 + 0x7c))(param_2,param_4);
          uVar2 = *param_2;
          (**(code **)(*param_1 + 0x58))(param_2,param_4);
          *param_2 = uVar2;
          param_2[1] = param_2[1];
          (**(code **)(*param_1 + 0x5c))(param_2,param_4);
        }
      }
    }
    iVar3 = FUN_004dcc30();
    param_1[6] = iVar3;
    return;
  }
  uVar2 = FUN_004fea80("Can\'t Query MissionList MissionID[%ld]",uRam00000000,"UI.log",
                       "..\\Quest.cpp",0x4d3);
  FUN_004fe8f0(0,uVar2);
  return;
}



// --- FUN_0099a660 @ 0099a660 (344 bytes) ---

int * FUN_0099a660(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c195a7;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return (int *)0x0;
  }
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *param_2;
    *(undefined4 *)(iVar3 + 0x10) = param_2[1];
    *(undefined4 *)(iVar3 + 0x14) = param_2[2];
    *(undefined4 *)(iVar3 + 0x18) = param_2[3];
    *(undefined4 *)(iVar3 + 8) = 0x2000001;
    *(int *)(iVar3 + 4) = *param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar3 + 0x8c) = param_7;
    *(undefined2 *)(iVar3 + 0x88) = param_8;
    *(undefined4 *)(iVar3 + 0x94) = param_9;
    *(undefined4 *)(iVar3 + 0x90) = param_4;
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    iVar4 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar4 == 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_009ccc10(uVar1);
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 0x30))(iVar3);
      local_14[7] = param_6;
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        (**(code **)(*local_14 + 0x38))(0);
      }
      FUN_009c0d50(local_14,0);
      *param_5 = *param_5 + 1;
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_0099a7c0 @ 0099a7c0 (538 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0099a7c0(int param_1,int *param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c195d7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_4);
  iVar6 = 0;
  if (local_14 == 0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  iVar1 = param_2[1];
  iVar2 = *param_2;
  local_20 = iVar2 + 0x20;
  local_1c = iVar1 + 0x20;
  local_18 = FUN_00401370(0x94);
  local_8 = 0;
  if (local_18 != 0) {
    iVar6 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 0xc) = iVar2;
    *(int *)(iVar6 + 0x10) = iVar1;
    *(int *)(iVar6 + 0x14) = local_20;
    *(undefined4 *)(iVar6 + 8) = 0x20000001;
    *(int *)(iVar6 + 0x18) = local_1c;
    uVar4 = FUN_006829f0(local_54,local_14 + 4,&DAT_00c74dd8);
    local_8 = 1;
    FUN_004095b0(uVar4,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    *(int *)(iVar6 + 4) = *param_3;
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    local_18 = FUN_00401370(0x90);
    local_8 = 2;
    if (local_18 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009c16d0(uVar4);
    }
    local_8 = 0xffffffff;
    if (piVar5 != (int *)0x0) {
      FUN_009ecf20(0xe);
      (**(code **)(*piVar5 + 0x30))(iVar6);
      FUN_009c3c50(param_4,0,0);
      uVar4 = _DAT_00c8b61c;
      piVar5[7] = param_4;
      uVar4 = FUN_009d7950(0,0,uVar4,uVar4);
      local_8 = 3;
      (**(code **)(*piVar5 + 0x34))(uVar4);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      FUN_009ecf70(DAT_00d4499c);
      cVar3 = FUN_009bf150();
      if (cVar3 == '\0') {
        (**(code **)(*piVar5 + 0x38))(0);
      }
      if (1 < (short)param_5) {
        FUN_009c39f0(param_5,0xffffff,0);
      }
      FUN_009c0d50(piVar5,0);
      *param_3 = *param_3 + 1;
      *param_2 = local_20 + 2;
      ExceptionList = local_10;
      return piVar5;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0099a9e0 @ 0099a9e0 (402 bytes) ---

void __thiscall FUN_0099a9e0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c195f1;
  local_10 = ExceptionList;
  uVar1 = 0;
  if ((param_4 != 0) && (param_1[5] != 0)) {
    ExceptionList = &local_10;
    FUN_00409840(param_3);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 1;
    FUN_006d49b0(local_4c,local_20,
                 *(short *)(*(int *)(param_1[5] + 8) + 0x14) -
                 *(short *)(*(int *)(param_1[5] + 8) + 0xc),param_4);
    local_30 = *param_2;
    local_2c = 0;
    local_24 = 0;
    local_28 = (*(int *)(*(int *)(param_1[5] + 8) + 0x14) - *(int *)(*(int *)(param_1[5] + 8) + 0xc)
               ) + local_30;
    param_4 = 0;
    for (; (local_1c != 0 && (uVar1 < (uint)((local_18 - local_1c) / 0x1c))); uVar1 = uVar1 + 1) {
      FUN_004095b0(local_1c + uVar1 * 0x1c,0,0xffffffff);
      if (uVar1 == 0) {
        local_2c = param_2[1];
      }
      else {
        local_2c = param_4 + 2;
      }
      param_4 = (short)param_1[1] + local_2c;
      local_24 = param_4;
      (**(code **)(*param_1 + 0x88))(param_1[5],&local_30,local_4c,0,param_1 + 2,0,0xffffff,1,0);
    }
    *param_2 = *(int *)(*(int *)(param_1[5] + 8) + 0xc);
    param_2[1] = param_4;
    if (local_1c != 0) {
      FUN_004fd590(local_1c,local_18,local_20,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0099ab80 @ 0099ab80 (961 bytes) ---

void __thiscall
FUN_0099ab80(int *param_1,undefined4 *param_2,int param_3,ushort *param_4,undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 ******ppppppuVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 local_78 [4];
  undefined4 *****local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c [4];
  undefined4 *****local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar10 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19613;
  local_10 = ExceptionList;
  iVar9 = 0;
  if (param_4 == (ushort *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 100))(param_3,param_2,param_4);
  if (*(uint *)(puVar10 + 0xe) < 0x10) {
    puVar10 = puVar10 + 4;
  }
  else {
    puVar10 = *(ushort **)(puVar10 + 4);
  }
  local_60 = 0xf;
  local_64 = 0;
  local_74[0] = (undefined4 *****)((uint)local_74[0] & 0xffffff00);
  puVar4 = puVar10;
  do {
    uVar2 = *puVar4;
    puVar4 = (ushort *)((int)puVar4 + 1);
  } while ((char)uVar2 != '\0');
  FUN_004096a0(puVar10,(int)puVar4 - (int)((int)puVar10 + 1));
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_8 = 1;
  ppppppuVar8 = (undefined4 ******)local_74[0];
  if (local_60 < 0x10) {
    ppppppuVar8 = local_74;
  }
  uVar5 = FUN_009f6dc0(1,ppppppuVar8);
  uVar12 = FUN_009f32a0(uVar5);
  local_14 = (int)((ulonglong)uVar12 >> 0x20);
  local_30 = *(int *)(*(int *)(param_3 + 8) + 0xc) + 0x12 + (short)param_1[1] * 2;
  local_2c = param_2[1] + 3;
  local_28 = (int)uVar12 + local_30;
  local_24 = local_2c;
  FUN_006d49b0(local_78,local_40,
               (*(short *)(*(int *)(param_3 + 8) + 0x14) - (short)local_30) + -0x12,param_5);
  for (uVar11 = 0;
      (puVar3 = param_2, local_3c != 0 && (uVar11 < (uint)((local_38 - local_3c) / 0x1c)));
      uVar11 = uVar11 + 1) {
    FUN_004095b0(iVar9 + local_3c,0,0xffffffff);
    local_2c = local_24;
    local_24 = local_24 + 3 + local_14;
    (**(code **)(*param_1 + 0x88))(param_3,&local_30,local_78,1,param_1 + 2,0,0xffff,1,0);
    iVar9 = iVar9 + 0x1c;
  }
  uVar5 = *(undefined4 *)(*(int *)(param_3 + 8) + 0xc);
  param_2[1] = local_24 + 5;
  *param_2 = uVar5;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 *****)((uint)local_58[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (*(int *)(param_4 + 0x10) == 4) {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x108);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar9 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar9 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if (*(int *)(param_4 + 0x10) != 5) goto LAB_0099adad;
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x109);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar9 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar9 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
LAB_0099adad:
  param_2 = (undefined4 *)(uint)*param_4;
  iVar9 = FUN_00604210();
  iVar9 = *(int *)(iVar9 + 0x20c);
  FUN_00688ea0(&local_18,&param_2);
  local_1c = *(int *)(iVar9 + 0x10);
  if ((local_18 == 0) || (local_18 != iVar9 + 0xc)) {
    FUN_004dd294();
  }
  iVar9 = local_14;
  if (local_14 != local_1c) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (iVar9 == *(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    if (*(short *)(iVar9 + 0xe) == 4) {
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar9 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar9 + 4);
      }
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
    }
  }
  ppppppuVar8 = (undefined4 ******)local_58[0];
  if (local_44 < 0x10) {
    ppppppuVar8 = local_58;
  }
  uVar5 = FUN_009f6dc0(1,ppppppuVar8);
  uVar12 = FUN_009f32a0(uVar5);
  iVar9 = param_3;
  local_28 = *(int *)(*(int *)(param_3 + 8) + 0x14) + -6;
  local_30 = local_28 - (int)uVar12;
  local_2c = puVar3[1] + 3;
  local_24 = (int)((ulonglong)uVar12 >> 0x20) + local_2c;
  (**(code **)(*param_1 + 0x88))(param_3,&local_30,local_5c,1,param_1 + 2,0,0xffff,1,0);
  *puVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 0xc);
  puVar3[1] = puVar3[1] + (short)param_1[1] + 5;
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 *****)((uint)local_58[0] & 0xffffff00);
  if (local_3c != 0) {
    FUN_004fd590(local_3c,local_38,local_40,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  if (local_60 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_74[0]);
}



// --- FUN_0099af50 @ 0099af50 (861 bytes) ---

void __thiscall FUN_0099af50(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  undefined4 ***pppuVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined1 local_6c [4];
  undefined4 **local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 *local_4c;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19625;
  local_10 = ExceptionList;
  local_2c = param_3 + 0x170;
  local_28 = **(int **)(param_3 + 0x174);
  ExceptionList = &local_10;
  local_24 = local_2c;
  local_20 = param_1;
  do {
    iVar10 = local_28;
    iVar8 = local_2c;
    iVar14 = *(int *)(local_24 + 4);
    if ((local_2c == 0) || (local_2c != local_24)) {
      FUN_004dd294();
    }
    if (iVar10 == iVar14) {
      ExceptionList = local_10;
      return;
    }
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar10 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    uVar4 = *(undefined4 *)(iVar10 + 0xc);
    local_1c = uVar4;
    if (iVar10 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    sVar2 = *(short *)(iVar10 + 0x12);
    local_18 = (**(code **)(*DAT_00d7c4e4 + 0x34))(uVar4);
    if (local_18 == 0) goto LAB_0099b28b;
    iVar14 = 0;
    if (iVar10 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    switch(*(undefined2 *)(iVar10 + 0x10)) {
    case 1:
      uVar15 = -(uint)(sVar2 != 1) & 0xfffffffd;
      goto LAB_0099b059;
    case 2:
      iVar14 = 0x3c0b - (uint)(sVar2 != 0);
      break;
    case 3:
      if (sVar2 == 0) {
        iVar14 = 0x3c0b;
      }
      else {
        iVar14 = (uint)(sVar2 == 1) * 4 + 0x3c08;
      }
      break;
    case 4:
      uVar15 = -(uint)(sVar2 != 0);
LAB_0099b059:
      iVar14 = uVar15 + 0x3c0c;
    }
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar14);
    if (*(uint *)(iVar14 + 0x18) < 0x10) {
      pcVar13 = (char *)(iVar14 + 4);
    }
    else {
      pcVar13 = *(char **)(iVar14 + 4);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 **)((uint)local_68[0] & 0xffffff00);
    pcVar9 = pcVar13;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar13,(int)pcVar9 - (int)(pcVar13 + 1));
    local_8 = 0;
    if (*(uint *)(local_18 + 0x5c) < 0x10) {
      iVar14 = local_18 + 0x48;
    }
    else {
      iVar14 = *(int *)(local_18 + 0x48);
    }
    FUN_004ff500(local_6c,"%s,%hd",iVar14,(int)sVar2);
    local_14 = local_14 & 0xffffff00;
    iVar10 = FUN_00604210();
    local_18 = 0;
    FUN_00682420(&local_34,&local_18);
    iVar8 = local_34;
    iVar14 = *(int *)(iVar10 + 0x1b0);
    if ((local_34 == 0) || (local_34 != iVar10 + 0x1ac)) {
      FUN_004dd294();
    }
    iVar10 = local_28;
    if (local_30 != iVar14) {
      if (iVar8 == 0) {
        FUN_004dd294();
      }
      if (local_30 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      FUN_00682b60(local_30 + 0x10);
      piVar11 = (int *)FUN_00682420(local_3c,&local_1c);
      puVar7 = local_4c;
      puVar5 = (undefined1 *)*piVar11;
      puVar6 = (undefined4 *)piVar11[1];
      if ((puVar5 == (undefined1 *)0x0) || (puVar5 != local_50)) {
        FUN_004dd294();
      }
      iVar14 = local_28;
      if (puVar6 == puVar7) {
        if (local_28 == *(int *)(local_2c + 4)) {
          FUN_004dd294();
        }
        sVar3 = *(short *)(iVar14 + 0x10);
        if (sVar3 != 2) {
          if (sVar3 == 3) {
            if (sVar2 != 0) goto switchD_0099b18f_default;
            goto LAB_0099b1de;
          }
          if (sVar3 != 4) goto switchD_0099b18f_default;
        }
        bVar16 = sVar2 == 0;
LAB_0099b1dc:
        if (bVar16) goto switchD_0099b18f_default;
      }
      else {
        if (puVar5 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar6 == *(undefined4 **)(puVar5 + 4)) {
          FUN_004dd294();
        }
        iVar14 = local_28;
        sVar3 = *(short *)(puVar6 + 5);
        if (local_28 == *(int *)(local_2c + 4)) {
          FUN_004dd294();
        }
        switch(*(undefined2 *)(iVar14 + 0x10)) {
        case 1:
          if (sVar3 < sVar2) goto switchD_0099b18f_default;
          break;
        case 2:
          if (sVar2 < sVar3) goto switchD_0099b18f_default;
          break;
        case 3:
          if (sVar3 != sVar2) goto switchD_0099b18f_default;
          break;
        case 4:
          bVar16 = sVar3 == sVar2;
          goto LAB_0099b1dc;
        default:
          goto switchD_0099b18f_default;
        }
      }
LAB_0099b1de:
      local_14 = CONCAT31(local_14._1_3_,1);
switchD_0099b18f_default:
      FUN_0062b240(local_44,local_50,*local_4c,local_50,local_4c);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    if (local_28 == *(int *)(local_2c + 4)) {
      FUN_004dd294();
    }
    sVar3 = *(short *)(iVar10 + 0x10);
    if (sVar3 == 2) {
LAB_0099b240:
      if (sVar2 != 0) {
LAB_0099b247:
        local_14 = CONCAT31(local_14._1_3_,1);
      }
    }
    else if (sVar3 == 3) {
      if (sVar2 == 0) goto LAB_0099b247;
    }
    else if (sVar3 == 4) goto LAB_0099b240;
    pppuVar12 = (undefined4 ***)local_68[0];
    if (local_54 < 0x10) {
      pppuVar12 = local_68;
    }
    (**(code **)(*local_20 + 0x1c))(param_2,local_14,pppuVar12,&DAT_00c4f132);
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68[0]);
    }
LAB_0099b28b:
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0099b2e0 @ 0099b2e0 (31 bytes) ---

undefined4 * __thiscall FUN_0099b2e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CQuest::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0099b310 @ 0099b310 (18 bytes) ---

undefined4 * __fastcall FUN_0099b310(undefined4 *param_1)

{
  FUN_009bf5e0();
  *param_1 = CDiaryWnd::vftable;
  return param_1;
}



// --- FUN_0099b330 @ 0099b330 (11 bytes) ---

void __fastcall FUN_0099b330(undefined4 *param_1)

{
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0099b340 @ 0099b340 (110 bytes) ---

void __thiscall FUN_0099b340(int *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x48;
  local_8 = (**(code **)(*param_1 + 0x20))();
  (**(code **)(*DAT_00d76b9c + 0x10))(param_2,&local_c);
  FUN_009c0f00(1);
  FUN_009c0fe0();
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&local_c);
  return;
}



// --- FUN_0099b3b0 @ 0099b3b0 (54 bytes) ---

void __thiscall FUN_0099b3b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&param_2);
  return;
}



// --- FUN_0099b3f0 @ 0099b3f0 (214 bytes) ---

undefined4 * __fastcall FUN_0099b3f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19670;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRenderToTextureWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  piVar1 = DAT_00d6fcd8;
  local_8 = 4;
  if (DAT_00d7797c == (int *)0x0) {
    if (DAT_00d6fcd8 != (int *)0x0) {
      uVar2 = FUN_005758d0(1,DAT_00d6fcd8);
      FUN_0045c950(uVar2);
      if (DAT_00d7797c != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 0x7c))();
        if (iVar3 != 0) {
          (**(code **)(*DAT_00d7797c + 0x68))(iVar3);
        }
      }
    }
    ExceptionList = local_10;
    return param_1;
  }
  LOCK();
  DAT_00d7797c[1] = DAT_00d7797c[1] + 1;
  UNLOCK();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0099b4d0 @ 0099b4d0 (411 bytes) ---

void __fastcall FUN_0099b4d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c196ba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRenderToTextureWnd::vftable;
  piVar1 = (int *)param_1[0x2a];
  local_8 = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2a] = 0;
  }
  piVar1 = (int *)param_1[0x2b];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2b] = 0;
  }
  piVar1 = (int *)param_1[0x2c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2c] = 0;
  }
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2d] = 0;
  }
  piVar3 = DAT_00d7797c;
  piVar1 = DAT_00d7797c + 1;
  if (DAT_00d7797c[1] == 1) {
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d7797c = (int *)0x0;
  }
  else {
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2d];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2c];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2b];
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
  piVar1 = (int *)param_1[0x2a];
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
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0099b670 @ 0099b670 (418 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0099b670(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  iVar1 = DAT_00d6fcd8;
  if ((((DAT_00d6fcd8 != 0) && (param_1[0x2a] != 0)) && (param_1[0x2b] != 0)) &&
     ((param_1[0x2c] != 0 && (DAT_00d7797c != (int *)0x0)))) {
    FUN_0045b590(_DAT_00d7136c);
    cVar2 = FUN_0061a740();
    if (cVar2 != '\0') {
      local_8 = *DAT_00d7797c;
      uVar3 = (**(code **)(*(int *)param_1[0x2c] + 0x50))(0);
      (**(code **)(local_8 + 100))(uVar3);
      cVar2 = FUN_004fb8a0(DAT_00d7797c,7);
      if (cVar2 != '\0') {
        FUN_0046d370(param_1[0x2b]);
        iVar4 = DAT_00d71340 + 0x2c;
        *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
        piVar5 = (int *)FUN_005f3030(&local_8);
        piVar5 = (int *)*piVar5;
        FUN_005380d0();
        if (piVar5 != (int *)0x0) {
          FUN_005ef6d0(piVar5);
          (**(code **)(*piVar5 + 0x48))(param_1[0x2b]);
        }
        FUN_00a1d440(param_1[0x2b],param_1[0x2a],iVar4,0);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x4c))();
          piVar5 = *(int **)(iVar1 + 8);
          if (piVar5 != (int *)0x0) {
            LOCK();
            iVar4 = piVar5[1] + -1;
            piVar5[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
            *(undefined4 *)(iVar1 + 8) = 0;
          }
        }
        FUN_006b4700();
        FUN_004fb860(0);
        (**(code **)(*param_1 + 0xa8))();
        FUN_004fb9a0();
      }
      (**(code **)(*DAT_00d7797c + 100))(0,0);
      FUN_0061a780();
    }
    if ((*(char *)((int)param_1 + 0xb9) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)((int)param_1 + 0xb9) = 0;
    }
  }
  return;
}



// --- FUN_0099b820 @ 0099b820 (351 bytes) ---

void __thiscall FUN_0099b820(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c196cc;
  local_10 = ExceptionList;
  uVar7 = 0;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    param_2 = FUN_00455150(param_2);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&param_2);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_0099b890;
        }
      }
      bVar4 = 0;
LAB_0099b890:
      uVar7 = -(uint)bVar4 & (uint)piVar5;
    }
    iVar3 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar5 = (int *)(param_2 + -8);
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
    if (uVar7 != 0) {
      if ((*(short *)(uVar7 + 0xba) == 0) ||
         (piVar5 = (int *)**(uint **)(uVar7 + 0xb4), piVar5 == (int *)0x0)) {
        uVar7 = 0;
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d70010) {
            bVar4 = 1;
            goto LAB_0099b920;
          }
        }
        bVar4 = 0;
LAB_0099b920:
        uVar7 = -(uint)bVar4 & (uint)piVar5;
      }
      FUN_0045c950(uVar7);
      if (*(int *)(param_1 + 0xac) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
        FUN_00481920((float)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) /
                     (float)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)),1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0099b980 @ 0099b980 (455 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0099b980(int param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c196e6;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xa8) != 0) && (*(int *)(param_1 + 0xac) != 0)) {
    ExceptionList = &local_10;
    local_14 = FUN_00455150("Camera01");
    local_8 = 0;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_14);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00401710();
    if (piVar5 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0xac);
      fVar3 = *(float *)(iVar2 + 0x88);
      fVar4 = (float)(int)param_2 * _DAT_00c8df24;
      param_2 = (float)param_3 * _DAT_00c9c5f0 + *(float *)(iVar2 + 0x8c);
      fVar1 = (float)piVar5[0x23];
      if (fVar1 < param_2 == (NAN(fVar1) || NAN(param_2))) {
        param_2 = fVar1;
      }
      if (_DAT_00c926c8 <= param_2) {
        param_2 = _DAT_00c926c8;
      }
      fVar1 = _DAT_00c48c30 * (param_2 - (float)piVar5[0x23]);
      fVar6 = (float10)FUN_006af940((float)param_4 * _DAT_00c8df24 + *(float *)(iVar2 + 0x90),
                                    (float)piVar5[0x24] - fVar1,
                                    ((float)piVar5[0x24] + fVar1) -
                                    (param_2 - (float)piVar5[0x23]) * _DAT_00c9c5ec);
      fVar1 = (param_2 - (float)piVar5[0x23]) * _DAT_00c8bde8;
      fVar7 = (float10)FUN_006af940(fVar3 + fVar4,(float)piVar5[0x22] - fVar1,
                                    (float)piVar5[0x22] + fVar1);
      *(float *)(iVar2 + 0x88) = (float)fVar7;
      *(float *)(iVar2 + 0x8c) = param_2;
      *(float *)(iVar2 + 0x90) = (float)fVar6;
      local_8 = 0xffffffff;
      LOCK();
      iVar2 = piVar5[1] + -1;
      piVar5[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0099bb50 @ 0099bb50 (245 bytes) ---

undefined4 __thiscall FUN_0099bb50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c196f8;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) != 0) {
    ExceptionList = &local_10;
    param_2 = FUN_00455150(param_2);
    local_8 = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&param_2);
    iVar6 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar3 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((undefined1 *)(iVar2 + -1) == &DAT_00000001) {
        FUN_00401000();
        FUN_00455030(iVar6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (iVar4 != 0) {
      uVar5 = FUN_009ecf20(param_3);
      iVar6 = FUN_009e9af0(param_4);
      FUN_009ecf70(uVar5);
      if (iVar6 != 0) {
        FUN_009f3620(iVar4,iVar6);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0099bc50 @ 0099bc50 (202 bytes) ---

void __thiscall FUN_0099bc50(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1970a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_2 = FUN_00455150(param_2);
  local_8 = 0;
  iVar5 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&param_2);
  iVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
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
    if (param_3 != '\0') {
      *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
      ExceptionList = local_10;
      return;
    }
    *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) & 0xfffe;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0099bd20 @ 0099bd20 (221 bytes) ---

char __thiscall FUN_0099bd20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  if (((*(char *)(param_1 + 0xb8) != '\0') && (*(int **)(param_1 + 0xa4) != (int *)0x0)) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0xa4) + 4))(param_2), iVar2 = DAT_00d77b60,
     iVar1 = DAT_00d77b5c, cVar3 != '\0')) {
    if ((DAT_00d77b64 & 2) != 0) {
      if (*(char *)(param_1 + 0xb9) == '\0') {
        *(int *)(param_1 + 0xbc) = DAT_00d77b5c;
        *(int *)(param_1 + 0xc0) = iVar2;
        *(undefined1 *)(param_1 + 0xb9) = 1;
        return '\x01';
      }
      if ((*(int *)(param_1 + 0xbc) != DAT_00d77b5c) || (*(int *)(param_1 + 0xc0) != DAT_00d77b60))
      {
        FUN_0099b980(*(int *)(param_1 + 0xbc) - DAT_00d77b5c,0,
                     DAT_00d77b60 - *(int *)(param_1 + 0xc0));
      }
    }
    *(int *)(param_1 + 0xbc) = iVar1;
    *(int *)(param_1 + 0xc0) = iVar2;
    return '\x01';
  }
  if (*(char *)(param_1 + 0xb9) != '\0') {
    return '\x01';
  }
  cVar3 = FUN_009bf750(param_2,param_3);
  if (cVar3 != '\0') {
    piVar4 = (int *)FUN_006cf980();
    (**(code **)(*piVar4 + 0x10))(param_1,0);
  }
  return cVar3;
}



// --- FUN_0099be00 @ 0099be00 (31 bytes) ---

uint __thiscall FUN_0099be00(int param_1,undefined4 param_2)

{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0xb8) != '\0') {
    in_EAX = FUN_0099b980(0,param_2,0);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0099be20 @ 0099be20 (203 bytes) ---

undefined4 __thiscall FUN_0099be20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar3 = FUN_009ecf20(param_2);
    uVar4 = FUN_009ecfc0(param_3);
    piVar5 = (int *)FUN_009eab30(uVar4);
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xa8) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_009ecf70(uVar3);
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0099b820("Camera01");
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      return 1;
    }
  }
  return 0;
}



// --- FUN_0099bef0 @ 0099bef0 (362 bytes) ---

undefined4 __thiscall FUN_0099bef0(int param_1,undefined4 param_2,undefined1 param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19723;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RenderToTextureWnd.cpp",param_2);
    }
    if ((*(int *)(param_1 + 0xa4) != 0) && (DAT_00d6fcd8 != 0)) {
      local_18 = -(uint)(param_4 != '\0') & 2;
      local_1c = 2;
      local_14 = 0;
      uVar1 = FUN_00575b10(0x200,0x200,DAT_00d6fcd8,&local_1c,0x100);
      FUN_0045c950(uVar1);
      if (*(int *)(param_1 + 0xb0) != 0) {
        iVar2 = FUN_004d95b0(0x38);
        local_8 = 0;
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_004608b0();
        }
        local_8 = 0xffffffff;
        FUN_0045c950(uVar1);
        if (*(int *)(param_1 + 0xb4) != 0) {
          FUN_0047b5a0(*(int *)(param_1 + 0xb0));
          if (*(int *)(*(int *)(param_1 + 0xa4) + 4) != 0) {
            iVar2 = FUN_0045b650(8);
            if (iVar2 != 0) {
              FUN_0060d7b0(iVar2);
            }
            FUN_0045c070(*(int *)(param_1 + 0xb4));
            FUN_0045b9f0();
            *(undefined1 *)(param_1 + 0xb8) = param_3;
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0099c060 @ 0099c060 (30 bytes) ---

undefined4 __thiscall FUN_0099c060(undefined4 param_1,byte param_2)

{
  FUN_0099b4d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0099c090 @ 0099c090 (32 bytes) ---

undefined4 * __fastcall FUN_0099c090(undefined4 *param_1)

{
  FUN_009d5750();
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *param_1 = CGameTipDetail::vftable;
  return param_1;
}



// --- FUN_0099c0d0 @ 0099c0d0 (70 bytes) ---

undefined1 __thiscall FUN_0099c0d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  if (DAT_00d77980 != 0) {
    return 0;
  }
  uVar1 = FUN_009d5b30(param_2);
  DAT_00d77980 = param_1;
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  return uVar1;
}



// --- FUN_0099c120 @ 0099c120 (34 bytes) ---

undefined1 FUN_0099c120(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3e:
    uVar1 = 1;
  }
  return uVar1;
}



// --- FUN_0099c190 @ 0099c190 (123 bytes) ---

undefined4 FUN_0099c190(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x10:
  case 0x36:
  case 0x37:
  case 0x3b:
    return 7;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x38:
  case 0x3c:
    return 10;
  case 0x11:
    return 8;
  case 0x12:
    return 0xb;
  case 0x13:
  case 0x14:
  case 0x39:
    return 0xd;
  default:
    return 0;
  case 0x3a:
    return 0xf;
  case 0x3e:
    return 0x10;
  }
}



// --- FUN_0099c290 @ 0099c290 (94 bytes) ---

void __thiscall FUN_0099c290(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 0) && (*(int *)(param_2 + 4) == 5)) &&
     (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)(param_2 + 0x40)), iVar1 != 0)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
    FUN_009d5af0(1,iVar1 + 4,0xffffff);
    FUN_009b36a0();
  }
  return;
}



// --- FUN_0099c2f0 @ 0099c2f0 (112 bytes) ---

void __thiscall FUN_0099c2f0(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 6)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
    FUN_009d5af0(1,param_2 + 0x24,0xffffff);
    iVar1 = *(int *)((*(int **)(param_1 + 0xa4))[0xf] + 8);
    local_8 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 6;
    local_c = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + 0xc;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))(&local_c);
  }
  return;
}



// --- FUN_0099c360 @ 0099c360 (66 bytes) ---

int * FUN_0099c360(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x57);
    return piVar1;
  }
  if (*(int *)(param_1 + 0xb8) != 1) {
    return DAT_00d7c4e4 + 1;
  }
  piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x56);
  return piVar1;
}



// --- FUN_0099c3b0 @ 0099c3b0 (692 bytes) ---

int * FUN_0099c3b0(uint *param_1)

{
  int *piVar1;
  
  switch(param_1[0x29]) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x17);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x18);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x19);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c);
    return piVar1;
  case 7:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d);
    return piVar1;
  case 8:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1e);
    return piVar1;
  case 9:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1f);
    return piVar1;
  case 10:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x20);
    return piVar1;
  case 0xb:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x21);
    return piVar1;
  case 0xc:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x22);
    return piVar1;
  case 0xd:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x23);
    return piVar1;
  case 0xe:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x24);
    return piVar1;
  case 0xf:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25);
    return piVar1;
  case 0x10:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x26);
    return piVar1;
  case 0x11:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x27);
    return piVar1;
  case 0x12:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f);
    return piVar1;
  case 0x13:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b);
    return piVar1;
  case 0x14:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  case 0x17:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a);
    return piVar1;
  case 0x18:
    break;
  case 0x19:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e);
    return piVar1;
  case 0x1a:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x21a2);
    return piVar1;
  case 0x1e:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x215e);
    return piVar1;
  case 0x1f:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x35a);
    return piVar1;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x215d);
    return piVar1;
  case 0x2c:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ca0);
    return piVar1;
  case 0x36:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3654);
    return piVar1;
  case 0x37:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3655);
    return piVar1;
  case 0x38:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3656);
    return piVar1;
  case 0x39:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3657);
    return piVar1;
  case 0x3a:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f3);
    return piVar1;
  case 0x3b:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3cad);
    return piVar1;
  case 0x3c:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3cae);
    return piVar1;
  }
  if (39999 < *param_1) {
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ad7);
    return piVar1;
  }
  piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x215f);
  return piVar1;
}



// --- FUN_0099c760 @ 0099c760 (139 bytes) ---

int * FUN_0099c760(int param_1)

{
  int *piVar1;
  
  switch(*(undefined4 *)(param_1 + 0x14c)) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6b);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6c);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6d);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6e);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6f);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x70);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  }
}



// --- FUN_0099c810 @ 0099c810 (134 bytes) ---

int * FUN_0099c810(undefined2 param_1)

{
  int *piVar1;
  
  switch(param_1) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6b);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6c);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6d);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6e);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x6f);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x70);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  }
}



// --- FUN_0099c8b0 @ 0099c8b0 (429 bytes) ---

int * FUN_0099c8b0(int param_1)

{
  int *piVar1;
  
  switch(*(undefined4 *)(param_1 + 0xa8)) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x34);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x35);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x36);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x37);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x38);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x39);
    return piVar1;
  case 7:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3a);
    return piVar1;
  case 8:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b);
    return piVar1;
  case 9:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c);
    return piVar1;
  case 10:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d);
    return piVar1;
  case 0xb:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  case 0xd:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e);
    return piVar1;
  case 0xe:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x40);
    return piVar1;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x215e);
    return piVar1;
  case 0x13:
  case 0x14:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x215f);
    return piVar1;
  case 0x15:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2163);
    return piVar1;
  case 0x16:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2164);
    return piVar1;
  case 0x17:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2160);
    return piVar1;
  case 0x18:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2161);
    return piVar1;
  case 0x19:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2162);
    return piVar1;
  case 0x1a:
  case 0x1b:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2165);
    return piVar1;
  }
}



// --- FUN_0099cae0 @ 0099cae0 (519 bytes) ---

int * FUN_0099cae0(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(param_1 + 0xac);
  if (uVar1 < 0x201) {
    if (uVar1 == 0x200) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4a);
      return piVar2;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x45);
        return piVar2;
      }
      switch(uVar1) {
      case 1:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x41);
        return piVar2;
      case 2:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x42);
        return piVar2;
      case 4:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x43);
        return piVar2;
      case 8:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x44);
        return piVar2;
      }
    }
    else {
      switch(uVar1) {
      case 0x20:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x46);
        return piVar2;
      case 0x40:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x47);
        return piVar2;
      case 0x80:
        if (*(int *)(param_1 + 0xa8) == 0) {
          piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d3);
          return piVar2;
        }
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x48);
        return piVar2;
      case 0x100:
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x49);
        return piVar2;
      }
    }
  }
  else if (uVar1 < 0x4001) {
    if (uVar1 == 0x4000) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4f);
      return piVar2;
    }
    if (uVar1 < 0x1001) {
      if (uVar1 == 0x1000) {
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4d);
        return piVar2;
      }
      if (uVar1 == 0x400) {
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4b);
        return piVar2;
      }
      if (uVar1 == 0x800) {
        piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4c);
        return piVar2;
      }
    }
    else if (uVar1 == 0x2000) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x4e);
      return piVar2;
    }
  }
  else if (uVar1 < 0x10000001) {
    if (uVar1 == 0x10000000) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ba5);
      return piVar2;
    }
    if (uVar1 == 0x4000000) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d3);
      return piVar2;
    }
    if (uVar1 == 0x8000000) {
      piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2694);
      return piVar2;
    }
  }
  else if (uVar1 == 0x80000000) {
    piVar2 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x255d);
    return piVar2;
  }
  return DAT_00d7c4e4 + 1;
}



// --- FUN_0099ce00 @ 0099ce00 (122 bytes) ---

int * FUN_0099ce00(int param_1)

{
  int *piVar1;
  
  switch(*(undefined4 *)(param_1 + 0xb4)) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x51);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x52);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x53);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x54);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  }
}



