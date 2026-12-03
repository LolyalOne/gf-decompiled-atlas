// === GrandFantasia.exe FULL DECOMPILE batch_0723.c (funcs 28881..28920 / 52225) ===

// --- FUN_00b36f90 @ 00b36f90 (264 bytes) ---

undefined4 FUN_00b36f90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_stack_0000001c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33108;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b3aca0(&local_18,&param_1);
  iVar2 = local_18;
  iVar1 = *(int *)(DAT_00d7c554 + 0xc0);
  if ((local_18 == 0) || (local_18 != DAT_00d7c554 + 0xbc)) {
    FUN_004dd294();
  }
  iVar3 = local_14;
  if (local_14 != iVar1) {
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_006fb9a0(&local_18,&stack0x00000020);
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x2c);
    if ((local_18 == 0) || (local_18 != iVar3 + 0x28)) {
      FUN_004dd294();
    }
    if (local_14 != iVar1) {
      if (local_18 == 0) {
        FUN_004dd294();
      }
      if (local_14 == *(int *)(local_18 + 4)) {
        FUN_004dd294();
      }
      if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_2);
      }
      ExceptionList = local_10;
      return *(undefined4 *)(local_14 + 0x10);
    }
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b370a0 @ 00b370a0 (793 bytes) ---

void FUN_00b370a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
  if (iVar2 == 0) {
    puVar5 = *(undefined1 **)(param_1 + 0x54);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    uVar3 = FUN_00b819e0(0);
    cVar1 = FUN_00b36d40(puVar5,0x67,uVar3);
    if (cVar1 == '\0') {
      return;
    }
  }
  iVar2 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (((iVar2 == 0) && (iVar2 = FUN_00401370(0x50), iVar2 != 0)) &&
     (puVar4 = (undefined4 *)FUN_00b3a310(), puVar4 != (undefined4 *)0x0)) {
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_005f8e90(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    FUN_00b81df0();
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar2 = param_1 + 0x20;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    FUN_00413170(iVar2);
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x4c),"[TableBoy]",10);
    local_c = *puVar4;
    local_8 = puVar4;
    if (iVar2 == 0) {
      FUN_00b64a70(local_18,&local_c);
      return;
    }
    FUN_00b64a70(local_18,&local_c);
  }
  return;
}



// --- FUN_00b373c0 @ 00b373c0 (408 bytes) ---

void FUN_00b373c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  double dVar6;
  undefined1 local_18 [12];
  long local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar1 = param_1 + 0x20;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    local_8 = (undefined4 *)_atol((char *)(iVar1 + 1));
    puVar2 = (undefined4 *)FUN_00401370(0x54);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[7] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0x3f800000;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[8] = (float)dVar6;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[9] = (float)dVar6;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      local_c = (long)local_8;
      local_8 = puVar2;
      FUN_00b64a70(local_18,&local_c);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b37560 @ 00b37560 (626 bytes) ---

void FUN_00b37560(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  double dVar7;
  undefined1 local_18 [12];
  long local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar1 = param_1 + 0x20;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    local_8 = (undefined4 *)_atol((char *)(iVar1 + 1));
    puVar2 = (undefined4 *)FUN_00401370(0x54);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[7] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0x3f800000;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[8] = (float)dVar7;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[9] = (float)dVar7;
      FUN_00b81df0();
      FUN_00b81df0();
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_005f8e90(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_005f8e90(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      puVar3 = (undefined4 *)FUN_00b81a20(local_18,&DAT_00cc1f20);
      puVar2[0xd] = *puVar3;
      puVar2[0xe] = puVar3[1];
      puVar2[0xf] = puVar3[2];
      puVar3 = (undefined4 *)FUN_00b81a20(local_18,&DAT_00cc1f20);
      puVar2[0x10] = *puVar3;
      puVar2[0x11] = puVar3[1];
      puVar2[0x12] = puVar3[2];
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[0x13] = (float)dVar7;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[0x14] = (float)dVar7;
      local_c = (long)local_8;
      local_8 = puVar2;
      FUN_00b64a70(local_18,&local_c);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b377e0 @ 00b377e0 (626 bytes) ---

void FUN_00b377e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  double dVar7;
  undefined1 local_18 [12];
  long local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar1 = param_1 + 0x20;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    local_8 = (undefined4 *)_atol((char *)(iVar1 + 1));
    puVar2 = (undefined4 *)FUN_00401370(0x54);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[7] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0x3f800000;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[8] = (float)dVar7;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[9] = (float)dVar7;
      FUN_00b81df0();
      FUN_00b81df0();
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_005f8e90(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_005f8e90(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      puVar3 = (undefined4 *)FUN_00b81a20(local_18,&DAT_00cc1f20);
      puVar2[0xd] = *puVar3;
      puVar2[0xe] = puVar3[1];
      puVar2[0xf] = puVar3[2];
      puVar3 = (undefined4 *)FUN_00b81a20(local_18,&DAT_00cc1f20);
      puVar2[0x10] = *puVar3;
      puVar2[0x11] = puVar3[1];
      puVar2[0x12] = puVar3[2];
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[0x13] = (float)dVar7;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar6 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar6 = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(pcVar6);
      puVar2[0x14] = (float)dVar7;
      local_c = (long)local_8;
      local_8 = puVar2;
      FUN_00b64a70(local_18,&local_c);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b37a60 @ 00b37a60 (495 bytes) ---

void FUN_00b37a60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  double dVar6;
  undefined1 local_18 [12];
  long local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar1 = param_1 + 0x20;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    local_8 = (undefined4 *)_atol((char *)(iVar1 + 1));
    puVar2 = (undefined4 *)FUN_00401370(0x1c);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[1] = (float)dVar6;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[2] = (float)dVar6;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      local_c = (long)local_8;
      local_8 = puVar2;
      FUN_00b64a70(local_18,&local_c);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b37c50 @ 00b37c50 (467 bytes) ---

void FUN_00b37c50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 *local_c;
  char local_5;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00401370(0x14);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      local_5 = *pcVar3 == 'B';
      if (*(int *)(param_1 + 0x30) == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        param_1 = param_1 + 0x20;
      }
      else {
        param_1 = *(int *)(param_1 + 0x20);
      }
      FUN_005f8e90(param_1 + 1);
      FUN_00b81df0();
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar1 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar1 + 4);
      }
      *(char *)((int)puVar2 + 5) = *pcVar3 + -0x31;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar1 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar1 + 4);
      }
      *(char *)(puVar2 + 1) = *pcVar3 + -0x41;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      local_10 = *puVar2;
      local_c = puVar2;
      if (local_5 != '\0') {
        FUN_00b64a70(local_1c,&local_10);
        return;
      }
      FUN_00b64a70(local_1c,&local_10);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNumBoy",0xb);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b37e30 @ 00b37e30 (542 bytes) ---

void FUN_00b37e30(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  double dVar5;
  undefined1 local_18 [12];
  uint local_c;
  uint *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    puVar2 = (uint *)FUN_00401370(0x18);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        param_1 = param_1 + 0x20;
      }
      else {
        param_1 = *(int *)(param_1 + 0x20);
      }
      FUN_005f8e90(param_1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      if ((DAT_00d7c554 == (undefined4 *)0x0) ||
         ((DAT_00d7c554[0x32] != 0x68 && (DAT_00d7c554[0x32] != 0x69)))) {
        puVar2[5] = 0x3f800000;
      }
      else {
        FUN_00b81df0();
        iVar1 = FUN_00b81df0();
        if (*(uint *)(iVar1 + 0x18) < 0x10) {
          dVar5 = _atof((char *)(iVar1 + 4));
          puVar2[5] = (uint)(float)dVar5;
        }
        else {
          dVar5 = _atof(*(char **)(iVar1 + 4));
          puVar2[5] = (uint)(float)dVar5;
        }
      }
      if (DAT_00d7c554[0x32] == 0x69) {
        iVar1 = FUN_00b81df0();
        if (*(uint *)(iVar1 + 0x18) < 0x10) {
          iVar1 = iVar1 + 4;
        }
        else {
          iVar1 = *(int *)(iVar1 + 4);
        }
        FUN_00413170(iVar1);
        iVar1 = FUN_00b81df0();
        if (*(uint *)(iVar1 + 0x18) < 0x10) {
          iVar1 = iVar1 + 4;
        }
        else {
          iVar1 = *(int *)(iVar1 + 4);
        }
      }
      else {
        FUN_00413170(0);
        iVar1 = 0;
      }
      FUN_00413170(iVar1);
      local_c = *puVar2;
      local_8 = puVar2;
      iVar1 = FUN_00b64a70(local_18,&local_c);
      if (*(char *)(iVar1 + 8) == '\0') {
        FUN_00b48280("..\\AnimationToolDB.cpp",0x14d,&DAT_00cc1f30,*puVar2 >> 8);
        FUN_00b3a350();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2);
      }
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar3 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar3;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar4 = *(undefined1 **)(param_1 + 0x54);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_00c4f132;
      }
      uVar3 = FUN_00b819e0(0);
      FUN_00b36d40(puVar4,0x67,uVar3);
    }
  }
  return;
}



// --- FUN_00b38060 @ 00b38060 (546 bytes) ---

void FUN_00b38060(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  char *_String;
  undefined1 *puVar6;
  double dVar7;
  undefined1 local_44 [24];
  uint local_2c;
  undefined1 local_28 [12];
  uint local_1c;
  uint *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3311a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar3 == 0) {
    puVar4 = (uint *)FUN_00401370();
    if (puVar4 != (uint *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      FUN_005f8e90();
      FUN_00b81df0();
      local_14[0] = 0x2e;
      iVar3 = FUN_004ff830(local_14,0,1);
      if (iVar3 != -1) {
        FUN_006030b0(local_44,0,iVar3);
        local_8 = 0;
        FUN_00413170();
        local_8 = 0xffffffff;
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
      FUN_00b81df0();
      FUN_00b81df0();
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        _String = (char *)(param_1 + 0x20);
      }
      else {
        _String = *(char **)(param_1 + 0x20);
      }
      dVar7 = _atof(_String);
      fVar1 = (float)dVar7;
      puVar4[2] = (uint)fVar1;
      if (fVar1 <= 0.0) {
        FUN_00b48280("..\\AnimationToolDB.cpp",0x17a,"Effect.ini Scale error fScale=%f",
                     (double)fVar1);
      }
      local_1c = *puVar4;
      local_18 = puVar4;
      iVar3 = FUN_00b64a70(local_28,&local_1c);
      if (*(char *)(iVar3 + 8) == '\0') {
        FUN_00b48280("..\\AnimationToolDB.cpp",0x17d,&DAT_00cc1f64,*puVar4 >> 8);
        FUN_00b3a610();
      }
    }
  }
  else {
    iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x4c),"[INFO]",6);
    if (iVar3 == 0) {
      iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
      if (iVar3 == 0) {
        uVar5 = FUN_00b819e0(0);
        *DAT_00d7c554 = uVar5;
        ExceptionList = local_10;
        return;
      }
      cVar2 = FUN_005ebf40();
      if (cVar2 != '\0') {
        puVar6 = *(undefined1 **)(param_1 + 0x54);
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = &DAT_00c4f132;
        }
        uVar5 = FUN_00b819e0(0);
        FUN_00b36d40(puVar6,0x67,uVar5);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b38290 @ 00b38290 (609 bytes) ---

void FUN_00b38290(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  char ****ppppcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char ***local_3c [5];
  uint local_28;
  undefined1 local_24 [12];
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3312c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar2 == 0) {
    puVar3 = (uint *)FUN_00401370(0xc);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        iVar2 = param_1 + 0x20;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x20);
      }
      FUN_005f8e90(iVar2);
      FUN_00b81df0();
      iVar2 = FUN_00b819e0(0);
      FUN_00b81df0();
      FUN_00b81df0();
      if (iVar2 == 0) {
        iVar2 = FUN_00b81df0();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_00409840(iVar2);
        local_8 = 0;
        ppppcVar5 = (char ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppcVar5 = local_3c;
        }
        pcVar4 = _strstr((char *)ppppcVar5,".nif");
        if (pcVar4 != (char *)0x0) {
          ppppcVar5 = (char ****)local_3c[0];
          if (local_28 < 0x10) {
            ppppcVar5 = local_3c;
          }
          pcVar4 = (char *)((int)ppppcVar5 + 1);
          do {
            cVar1 = *(char *)ppppcVar5;
            ppppcVar5 = (char ****)((int)ppppcVar5 + 1);
          } while (cVar1 != '\0');
          puVar6 = (undefined1 *)FUN_0060d750((char *)((int)ppppcVar5 + (-4 - (int)pcVar4)));
          *puVar6 = 0;
        }
        ppppcVar5 = (char ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppcVar5 = local_3c;
        }
        FUN_00413170(ppppcVar5);
        iVar2 = FUN_00b81df0();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_00413170(iVar2);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c[0]);
        }
      }
      else {
        if (*(uint *)(param_1 + 0x34) < 0x10) {
          param_1 = param_1 + 0x20;
        }
        else {
          param_1 = *(int *)(param_1 + 0x20);
        }
        FUN_00413170(param_1);
        FUN_00413170(&DAT_00c4f132);
        FUN_00b81df0();
        FUN_00b81df0();
      }
      local_18 = *puVar3;
      local_14 = puVar3;
      iVar2 = FUN_00b64a70(local_24,&local_18);
      if (*(char *)(iVar2 + 8) == '\0') {
        FUN_00b48280("..\\AnimationToolDB.cpp",0x234,&DAT_00cc1fb4,*puVar3 >> 8);
        FUN_00b3a480();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar3);
      }
    }
  }
  else {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar2 == 0) {
      uVar7 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar7;
      ExceptionList = local_10;
      return;
    }
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar2 == 0) {
      puVar6 = *(undefined1 **)(param_1 + 0x54);
      if (puVar6 == (undefined1 *)0x0) {
        puVar6 = &DAT_00c4f132;
      }
      uVar7 = FUN_00b819e0(0);
      FUN_00b36d40(puVar6,0x67,uVar7);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b38500 @ 00b38500 (408 bytes) ---

void FUN_00b38500(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  double dVar6;
  undefined1 local_18 [12];
  long local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      iVar1 = param_1 + 0x20;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    local_8 = (undefined4 *)_atol((char *)(iVar1 + 1));
    puVar2 = (undefined4 *)FUN_00401370(0x54);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[7] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0x3f800000;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[8] = (float)dVar6;
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        pcVar3 = (char *)(param_1 + 0x20);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x20);
      }
      dVar6 = _atof(pcVar3);
      puVar2[9] = (float)dVar6;
      iVar1 = FUN_00b81df0();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00413170(iVar1);
      local_c = (long)local_8;
      local_8 = puVar2;
      FUN_00b64a70(local_18,&local_c);
      return;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
    if (iVar1 == 0) {
      uVar4 = FUN_00b819e0(0);
      *DAT_00d7c554 = uVar4;
      return;
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Version",7);
    if (iVar1 == 0) {
      puVar5 = *(undefined1 **)(param_1 + 0x54);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      uVar4 = FUN_00b819e0(0);
      FUN_00b36d40(puVar5,0x67,uVar4);
    }
  }
  return;
}



// --- FUN_00b386a0 @ 00b386a0 (290 bytes) ---

void __fastcall FUN_00b386a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33149;
  pvStack_10 = ExceptionList;
  local_18 = **(int **)(param_1 + 4);
  local_8 = 1;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  local_14 = param_1;
  while( true ) {
    iVar4 = local_18;
    iVar3 = local_1c;
    local_20 = *(int *)(param_1 + 4);
    if ((local_1c == 0) || (local_1c != param_1)) {
      FUN_004dd294();
    }
    if (iVar4 == local_20) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(iVar4 + 0x1c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    uVar5 = 0;
    if (*(int *)(iVar4 + 0x10) != 0) {
      do {
        if (*(int *)(*(int *)(iVar4 + 0x18) + uVar5 * 4) != 0) {
          piVar2 = *(int **)(*(int *)(iVar4 + 0x18) + uVar5 * 4);
          piVar1 = piVar2 + 1;
          LOCK();
          iVar3 = *piVar1 + -1;
          *piVar1 = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar4 + 0x10));
    }
    FUN_004d98b0(*(undefined4 *)(iVar4 + 0x18));
    FUN_006298d0();
  }
  FUN_007717f0(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_8 = 0xffffffff;
  FUN_00b3b090(local_24,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4)
              );
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b387e0 @ 00b387e0 (140 bytes) ---

void FUN_00b387e0(int param_1)

{
  char *_Str;
  long lVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    _Str = (char *)(param_1 + 4);
  }
  else {
    _Str = *(char **)(param_1 + 4);
  }
  lVar1 = _atol(_Str);
  if (*DAT_00d7c554 == lVar1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00b81e40(&local_10);
    FUN_0078eab0(&local_10);
    *DAT_00d7c554 = *DAT_00d7c554 + 1;
    return;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x4c),"[INFO]",6);
  if (iVar2 == 0) {
    *DAT_00d7c554 = 0;
  }
  return;
}



// --- FUN_00b38870 @ 00b38870 (534 bytes) ---

void FUN_00b38870(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 local_2c [4];
  undefined1 local_28 [12];
  int local_1c;
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33169;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00535f10(0,2,&DAT_00cc1f10,2);
  if (iVar2 == 0) {
    puVar3 = (uint *)FUN_00401370(0x18);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    local_8 = 0xffffffff;
    if (puVar3 != (uint *)0x0) {
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        iVar2 = param_1 + 0x20;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x20);
      }
      FUN_005f8e90(iVar2);
      FUN_00b81df0();
      if (*(uint *)(param_1 + 0x34) < 0x10) {
        iVar2 = param_1 + 0x20;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x20);
      }
      FUN_00413170(iVar2);
      iVar2 = FUN_00b81df0();
      for (iVar2 = *(int *)(iVar2 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
        if (*(uint *)(param_1 + 0x34) < 0x10) {
          iVar2 = param_1 + 0x20;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x20);
        }
        FUN_005f8e90(iVar2);
        FUN_00935d60(&local_14);
        iVar2 = FUN_00b81df0();
      }
      local_14 = (uint *)*puVar3;
      local_1c = DAT_00d7c554[0x23];
      puVar7 = DAT_00d7c554 + 0x22;
      piVar4 = (int *)FUN_00670400(local_28,&local_14);
      if (((undefined4 *)*piVar4 == (undefined4 *)0x0) || ((undefined4 *)*piVar4 != puVar7)) {
        FUN_004dd294();
      }
      if (piVar4[1] != local_1c) {
        FUN_00b48280("..\\AnimationToolDB.cpp",0x19b,&DAT_00cc1fe0,*puVar3 >> 8);
        FUN_00b3b030();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar3);
      }
      local_18 = *puVar3;
      local_14 = puVar3;
      FUN_00b64a70(local_2c,&local_18);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x4c),"[INFO]",6);
    if (iVar2 == 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"TableNum",8);
      if (iVar2 == 0) {
        uVar5 = FUN_00b819e0(0);
        *DAT_00d7c554 = uVar5;
        ExceptionList = local_10;
        return;
      }
      cVar1 = FUN_005ebf40(param_1,"Version");
      if (cVar1 != '\0') {
        puVar6 = *(undefined1 **)(param_1 + 0x54);
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = &DAT_00c4f132;
        }
        uVar5 = FUN_00b819e0(0);
        FUN_00b36d40(puVar6,0x67,uVar5);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b38aa0 @ 00b38aa0 (134 bytes) ---

void __fastcall FUN_00b38aa0(int param_1)

{
  FUN_00b3a710(param_1 + 100);
  FUN_00b3a710(param_1 + 0x40);
  FUN_00b3a710(param_1 + 0x4c);
  FUN_00b3a7d0(param_1 + 0x58);
  FUN_00b3a890(param_1 + 0x1c);
  FUN_00b3a890(param_1 + 0x28);
  FUN_00b3a950(param_1 + 0x34);
  FUN_00b3bb40(param_1 + 0xa0);
  FUN_00b3aa10(param_1 + 0x7c);
  FUN_00b3b570(param_1 + 0x88);
  FUN_00b3ab20(param_1 + 0x94);
  FUN_00b3abe0(param_1 + 4);
  FUN_00b3abe0(param_1 + 0x10);
  return;
}



// --- FUN_00b38b30 @ 00b38b30 (1543 bytes) ---

void FUN_00b38b30(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  float10 fVar9;
  undefined4 *puStack_90;
  undefined1 local_8c [4];
  uint local_88;
  undefined1 local_64 [24];
  uint local_4c;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c331dc;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_00535f10();
  if (iVar2 == 0) {
    iVar2 = FUN_00535f10();
    if (iVar2 == 0) {
      local_18 = (uint *)local_8c;
      puStack_90 = (undefined4 *)0xffffffff;
      puVar3 = DAT_00d7c554 + 0x28;
      local_88 = local_88 & 0xffffff00;
      FUN_004095b0(param_1 + 0x1c,0);
      puStack_90 = puVar3;
      iVar2 = FUN_009f0870();
      if (iVar2 == 0) {
        local_18 = (uint *)FUN_00401370();
        if (local_18 != (uint *)0x0) {
          local_8 = iVar2;
          FUN_00b3bae0();
        }
        local_18 = (uint *)&puStack_90;
        local_8 = 0xffffffff;
        local_8c[0] = 0;
        FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
        FUN_007ba210(local_64);
        local_8 = 1;
        FUN_00b3ad20();
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_00b3b6a0();
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
      FUN_00b81df0();
      FUN_00b819e0();
      puVar3 = (undefined4 *)FUN_00b3ba10();
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      FUN_00b81df0();
      uVar4 = FUN_00b819e0();
      *puVar3 = uVar4;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar2 = FUN_00535f10();
    if (iVar2 == 0) {
      iVar2 = FUN_00535f10();
      if (iVar2 == 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        puVar3 = DAT_00d7c554 + 0x28;
        local_88 = local_88 & 0xffffff00;
        FUN_004095b0(param_1 + 0x1c,0);
        puStack_90 = puVar3;
        iVar2 = FUN_009f0870();
        if (iVar2 != 0) {
          FUN_00b81df0();
          FUN_00b819e0();
          puVar5 = (uint *)FUN_00b3ba10();
          if (puVar5[3] == 0) {
            if (puVar5[2] != 0) {
              FUN_00b48280();
            }
            uVar6 = FUN_004d9830();
            uVar8 = *puVar5;
            puVar5[2] = uVar6;
            local_18 = (uint *)FUN_004d9620();
            local_8 = 3;
            if (local_18 == (uint *)0x0) {
              puVar7 = (uint *)0x0;
            }
            else {
              *local_18 = uVar8;
              puVar7 = local_18 + 1;
              local_88 = 0xb38df9;
              _eh_vector_constructor_iterator_
                        (puVar7,8,uVar8,(_func_void_void_ptr *)&LAB_00419d60,FUN_00438500);
            }
            local_8 = 0xffffffff;
            puVar5[1] = (uint)puVar7;
            iVar2 = FUN_004d95b0();
            local_8 = 4;
            if (iVar2 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_00b36ca0();
            }
            puVar5[3] = uVar8;
            local_8 = 0xffffffff;
            LOCK();
            *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 1;
            UNLOCK();
            DAT_00d7c55c = 0;
          }
          if (*puVar5 <= DAT_00d7c55c) {
            FUN_00b48280();
          }
          FUN_00b81df0();
          fVar9 = (float10)FUN_00b3a1b0();
          *(float *)(puVar5[1] + DAT_00d7c55c * 8) = (float)fVar9;
          FUN_00b81df0();
          FUN_00455150();
          local_8 = 5;
          FUN_00438540();
          local_8 = 0xffffffff;
          FUN_00401710();
          iVar2 = FUN_004d95b0();
          local_8 = 6;
          if (iVar2 == 0) {
            param_1 = 0;
          }
          else {
            FUN_004128c0();
            local_8 = CONCAT31(local_8._1_3_,7);
            local_14 = 1;
            param_1 = FUN_00b3a1d0();
          }
          local_8 = 0xffffffff;
          if ((local_14 & 1) != 0) {
            FUN_00401710();
          }
          if (param_1 != 0) {
            FUN_00b81df0();
            FUN_00413170();
            FUN_00b81df0();
            FUN_00413170();
            *(int *)(puVar5[2] + DAT_00d7c55c * 4) = param_1;
            LOCK();
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
            UNLOCK();
          }
          DAT_00d7c55c = DAT_00d7c55c + 1;
          ExceptionList = local_10;
          return;
        }
      }
    }
    else {
      iVar2 = FUN_00535f10();
      if (iVar2 == 0) {
        iVar2 = FUN_00535f10();
        if (iVar2 == 0) {
          puVar3 = DAT_00d7c554 + 0x28;
          FUN_00b81df0();
          puStack_90 = (undefined4 *)(param_1 + 0x1c);
          FUN_00409770();
          puStack_90 = puVar3;
          iVar2 = FUN_009f0870();
          if (iVar2 == 0) {
            FUN_00b48280();
            ExceptionList = local_10;
            return;
          }
          puVar3 = (undefined4 *)FUN_00401370();
          if (puVar3 != (undefined4 *)0x0) {
            FUN_00b81df0();
            uVar4 = FUN_00b819e0();
            *puVar3 = uVar4;
            FUN_00b81df0();
            uVar4 = FUN_00b819e0();
            puVar3[1] = uVar4;
            FUN_00b81df0();
            fVar9 = (float10)FUN_00b3a1b0();
            puVar3[2] = (float)fVar9;
            FUN_0084c690();
            ExceptionList = local_10;
            return;
          }
        }
      }
      else {
        cVar1 = FUN_005ebf40();
        if (cVar1 != '\0') {
          cVar1 = FUN_005ebf40();
          if (cVar1 != '\0') {
            uVar4 = FUN_00b819e0();
            *DAT_00d7c554 = uVar4;
            ExceptionList = local_10;
            return;
          }
          cVar1 = FUN_005ebf40();
          if (cVar1 != '\0') {
            FUN_00b819e0();
            FUN_00b36d40();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b39140 @ 00b39140 (336 bytes) ---

undefined4 __fastcall FUN_00b39140(undefined4 param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c331ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b81be0();
  local_8 = 0;
  FUN_00b81c20(".\\data\\db\\RideList.ini",FUN_00b373c0,param_1);
  FUN_00b81c20(".\\data\\db\\MonsterList.ini",FUN_00b37560,param_1);
  FUN_00b81c20(".\\data\\db\\NPCList.ini",FUN_00b377e0,param_1);
  FUN_00b81c20(".\\data\\db\\ELFList.ini",FUN_00b37a60,param_1);
  FUN_00b81c20(".\\data\\db\\Equip.ini",FUN_00b37c50,param_1);
  FUN_00b81c20(".\\data\\db\\Weapon.ini",FUN_00b37e30,param_1);
  FUN_00b81c20(".\\data\\db\\Color.ini",FUN_00b387e0,param_1);
  FUN_00b81c20(".\\data\\db\\Effect.ini",FUN_00b38060,param_1);
  FUN_00b81c20(".\\data\\db\\DynEffect.ini",FUN_00b38870,param_1);
  FUN_00b81c20(".\\data\\db\\Motion.ini",FUN_00b38b30,param_1);
  FUN_00b81c20(".\\data\\db\\BoundInfo.ini",FUN_00b36da0,param_1);
  FUN_00b81c20(".\\data\\db\\ElfEquip.ini",FUN_00b38290,param_1);
  FUN_00b81c20(".\\data\\db\\SuitEquip.ini",FUN_00b370a0,param_1);
  FUN_00b81c20(".\\data\\db\\ChairList.ini",FUN_00b38500,param_1);
  FUN_005ebfd0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b39290 @ 00b39290 (234 bytes) ---

void FUN_00b39290(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = DAT_00d7c554;
  iVar5 = DAT_00d7c554 + 0xbc;
  iVar1 = **(int **)(DAT_00d7c554 + 0xc0);
  while( true ) {
    iVar2 = **(int **)(DAT_00d7c554 + 0xc0);
    if ((iVar3 == -0xbc) || (iVar5 != DAT_00d7c554 + 0xbc)) {
      FUN_004dd294();
    }
    iVar4 = DAT_00d7c554;
    if (iVar1 == iVar2) break;
    if (iVar3 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 0xc0)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c) + 4);
    if (*(char *)(iVar2 + 0x15) == '\0') {
      FUN_006a2030(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    *(int *)(*(int *)(iVar1 + 0x2c) + 4) = *(int *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)*(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(int *)(*(int *)(iVar1 + 0x2c) + 8) = *(int *)(iVar1 + 0x2c);
    FUN_00b082f0();
  }
  FUN_00b10770(*(undefined4 *)(*(int *)(DAT_00d7c554 + 0xc0) + 4));
  *(int *)(*(int *)(iVar4 + 0xc0) + 4) = *(int *)(iVar4 + 0xc0);
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  *(undefined4 *)*(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar4 + 0xc0);
  *(int *)(*(int *)(iVar4 + 0xc0) + 8) = *(int *)(iVar4 + 0xc0);
  return;
}



// --- FUN_00b39390 @ 00b39390 (85 bytes) ---

void __fastcall FUN_00b39390(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c332a9;
  pvStack_10 = ExceptionList;
  DAT_00d7c554 = 0;
  local_8 = 0xe;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_00b10880(local_1c,param_1 + 0xbc,**(undefined4 **)(param_1 + 0xc0),param_1 + 0xbc,
               *(undefined4 **)(param_1 + 0xc0));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xc0));
}



// --- FUN_00b396b0 @ 00b396b0 (118 bytes) ---

void FUN_00b396b0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  undefined1 local_18 [8];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c332bb;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  if (param_4 == '\0') {
    ExceptionList = &pvStack_10;
    FUN_00b3bbe0(&param_1,*param_2,&param_1,param_2);
  }
  else {
    ExceptionList = &pvStack_10;
    FUN_00b39290();
  }
  local_8 = 0xffffffff;
  FUN_00b10880(local_18,&param_1,*param_2,&param_1,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_2);
}



// --- FUN_00b39740 @ 00b39740 (741 bytes) ---

undefined4 * __fastcall FUN_00b39740(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33376;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  iVar1 = FUN_00b28680();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_00b28680();
  param_1[8] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00b28680();
  param_1[0xb] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00b28680();
  param_1[0xe] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  local_8._0_1_ = 4;
  iVar1 = FUN_00b28680();
  param_1[0x11] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x11] + 4) = param_1[0x11];
  *(undefined4 *)param_1[0x11] = param_1[0x11];
  *(undefined4 *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_00b28680();
  param_1[0x14] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x14] + 4) = param_1[0x14];
  *(undefined4 *)param_1[0x14] = param_1[0x14];
  *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 6;
  iVar1 = FUN_00b28680();
  param_1[0x17] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x17] + 4) = param_1[0x17];
  *(undefined4 *)param_1[0x17] = param_1[0x17];
  *(undefined4 *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 7;
  iVar1 = FUN_00b28680();
  param_1[0x1a] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(undefined4 *)param_1[0x1a] = param_1[0x1a];
  *(undefined4 *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_8._0_1_ = 8;
  iVar1 = FUN_00b28680();
  param_1[0x1d] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(undefined4 *)param_1[0x1d] = param_1[0x1d];
  *(undefined4 *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 9;
  iVar1 = FUN_00b28680();
  param_1[0x20] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x20] + 4) = param_1[0x20];
  *(undefined4 *)param_1[0x20] = param_1[0x20];
  *(undefined4 *)(param_1[0x20] + 8) = param_1[0x20];
  param_1[0x21] = 0;
  local_8._0_1_ = 10;
  iVar1 = FUN_00b28680();
  param_1[0x23] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x23] + 4) = param_1[0x23];
  *(undefined4 *)param_1[0x23] = param_1[0x23];
  *(undefined4 *)(param_1[0x23] + 8) = param_1[0x23];
  param_1[0x24] = 0;
  local_8._0_1_ = 0xb;
  iVar1 = FUN_00b28680();
  param_1[0x26] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x26] + 4) = param_1[0x26];
  *(undefined4 *)param_1[0x26] = param_1[0x26];
  *(undefined4 *)(param_1[0x26] + 8) = param_1[0x26];
  param_1[0x27] = 0;
  local_8._0_1_ = 0xc;
  iVar1 = FUN_00bb6da0();
  param_1[0x29] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x29] + 4) = param_1[0x29];
  *(undefined4 *)param_1[0x29] = param_1[0x29];
  *(undefined4 *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xe);
  iVar1 = FUN_00b084a0();
  param_1[0x30] = iVar1;
  *(undefined1 *)(iVar1 + 0x35) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  DAT_00d7c554 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b39a30 @ 00b39a30 (365 bytes) ---

void __fastcall FUN_00b39a30(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c32f89;
  local_10 = ExceptionList;
  iVar4 = param_1[6];
  local_8 = 3;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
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
  iVar4 = param_1[5];
  local_8._0_1_ = 2;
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
  iVar4 = param_1[4];
  local_8._0_1_ = 1;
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
  iVar4 = param_1[3];
  local_8 = (uint)local_8._1_3_ << 8;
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
  iVar4 = *param_1;
  local_8 = 0xffffffff;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00b39ba0 @ 00b39ba0 (242 bytes) ---

void __fastcall FUN_00b39ba0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c32fb6;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x10);
  local_8 = 1;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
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
  iVar4 = *(int *)(param_1 + 0xc);
  local_8 = local_8 & 0xffffff00;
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
  iVar4 = *(int *)(param_1 + 8);
  local_8 = 0xffffffff;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00b39ca0 @ 00b39ca0 (1234 bytes) ---

void __fastcall FUN_00b39ca0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c33086;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x4c);
  local_8 = 0x11;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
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
  iVar4 = *(int *)(param_1 + 0x48);
  local_8._0_1_ = 0x10;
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
  iVar4 = *(int *)(param_1 + 0x44);
  local_8._0_1_ = 0xf;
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
  iVar4 = *(int *)(param_1 + 0x40);
  local_8._0_1_ = 0xe;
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
  iVar4 = *(int *)(param_1 + 0x3c);
  local_8._0_1_ = 0xd;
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
  iVar4 = *(int *)(param_1 + 0x38);
  local_8._0_1_ = 0xc;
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
  iVar4 = *(int *)(param_1 + 0x34);
  local_8._0_1_ = 0xb;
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
  iVar4 = *(int *)(param_1 + 0x30);
  local_8._0_1_ = 10;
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
  iVar4 = *(int *)(param_1 + 0x2c);
  local_8._0_1_ = 9;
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
  iVar4 = *(int *)(param_1 + 0x28);
  local_8._0_1_ = 8;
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
  iVar4 = *(int *)(param_1 + 0x24);
  local_8._0_1_ = 7;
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
  iVar4 = *(int *)(param_1 + 0x20);
  local_8._0_1_ = 6;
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
  iVar4 = *(int *)(param_1 + 0x1c);
  local_8._0_1_ = 5;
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
  iVar4 = *(int *)(param_1 + 0x18);
  local_8._0_1_ = 4;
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
  iVar4 = *(int *)(param_1 + 0x14);
  local_8._0_1_ = 3;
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
  iVar4 = *(int *)(param_1 + 0x10);
  local_8._0_1_ = 2;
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
  iVar4 = *(int *)(param_1 + 0xc);
  local_8._0_1_ = 1;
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
  iVar4 = *(int *)(param_1 + 8);
  local_8 = (uint)local_8._1_3_ << 8;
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
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0xffffffff;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3a180 @ 00b3a180 (38 bytes) ---

void FUN_00b3a180(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b3a1b0 @ 00b3a1b0 (32 bytes) ---

float10 __fastcall FUN_00b3a1b0(int param_1)

{
  double dVar1;
  
  if (0xf < *(uint *)(param_1 + 0x34)) {
    dVar1 = _atof(*(char **)(param_1 + 0x20));
    return (float10)dVar1;
  }
  dVar1 = _atof((char *)(param_1 + 0x20));
  return (float10)dVar1;
}



// --- FUN_00b3a1d0 @ 00b3a1d0 (57 bytes) ---

undefined4 * __thiscall FUN_00b3a1d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004134f0(param_2);
  *param_1 = &PTR_FUN_00cc1ec0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  return param_1;
}



// --- FUN_00b3a210 @ 00b3a210 (197 bytes) ---

void __fastcall FUN_00b3a210(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c330a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1ec0;
  iVar4 = param_1[5];
  local_8 = 1;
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
  iVar4 = param_1[4];
  local_8 = local_8 & 0xffffff00;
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
  local_8 = 0xffffffff;
  FUN_00413530();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3a2e0 @ 00b3a2e0 (35 bytes) ---

undefined4 __thiscall FUN_00b3a2e0(undefined4 param_1,byte param_2)

{
  FUN_00b3a210();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00b3a310 @ 00b3a310 (64 bytes) ---

void __fastcall FUN_00b3a310(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}



// --- FUN_00b3a350 @ 00b3a350 (304 bytes) ---

void __fastcall FUN_00b3a350(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c330d1;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x10);
  local_8 = 2;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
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
  iVar4 = *(int *)(param_1 + 0xc);
  local_8._0_1_ = 1;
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
  iVar4 = *(int *)(param_1 + 8);
  local_8 = (uint)local_8._1_3_ << 8;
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
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0xffffffff;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3a480 @ 00b3a480 (180 bytes) ---

void __fastcall FUN_00b3a480(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c330eb;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 8);
  local_8 = 0;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + -8);
    uVar3 = *(undefined2 *)(iVar4 + -2);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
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
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0xffffffff;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3a540 @ 00b3a540 (80 bytes) ---

void FUN_00b3a540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    puVar1[5] = param_4[2];
    puVar1[6] = param_4[3];
    puVar1[7] = param_4[4];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// --- FUN_00b3a590 @ 00b3a590 (45 bytes) ---

void FUN_00b3a590(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00b3a5d0 @ 00b3a5d0 (45 bytes) ---

void FUN_00b3a5d0(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00b3a5d0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00b3a610 @ 00b3a610 (87 bytes) ---

undefined8 __fastcall FUN_00b3a610(int param_1,undefined4 param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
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
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((param_3 & 1) == 0) {
    return CONCAT44(param_2,param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00b3a670 @ 00b3a670 (146 bytes) ---

undefined4 * __thiscall FUN_00b3a670(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x35) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar7 = (undefined4 *)local_8[1];
    do {
      puVar6 = (undefined4 *)(param_2 + 4);
      if (0xf < uVar1) {
        puVar6 = *(undefined4 **)(param_2 + 4);
      }
      uVar3 = puVar7[8];
      uVar5 = uVar3;
      if (uVar2 <= uVar3) {
        uVar5 = uVar2;
      }
      if ((uint)puVar7[9] < 0x10) {
        puVar4 = puVar7 + 4;
      }
      else {
        puVar4 = (undefined4 *)puVar7[4];
      }
      uVar5 = FUN_004fe2e0(puVar4,puVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar2 <= uVar3) {
          uVar5 = (uint)(uVar3 != uVar2);
          goto LAB_00b3a6e8;
        }
LAB_00b3a6ea:
        puVar6 = (undefined4 *)puVar7[2];
      }
      else {
LAB_00b3a6e8:
        if ((int)uVar5 < 0) goto LAB_00b3a6ea;
        puVar6 = (undefined4 *)*puVar7;
        local_8 = puVar7;
      }
      puVar7 = puVar6;
    } while (*(char *)((int)puVar6 + 0x35) == '\0');
  }
  return local_8;
}



// --- FUN_00b3a710 @ 00b3a710 (175 bytes) ---

void FUN_00b3a710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00688cd0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3a7d0 @ 00b3a7d0 (175 bytes) ---

void FUN_00b3a7d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b39a30();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3a890 @ 00b3a890 (175 bytes) ---

void FUN_00b3a890(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b39ba0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



