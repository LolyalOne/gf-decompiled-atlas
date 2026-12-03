// === GrandFantasia.exe FULL DECOMPILE batch_0749.c (funcs 29921..29960 / 52225) ===

// --- FUN_00b8fa30 @ 00b8fa30 (325 bytes) ---

void FUN_00b8fa30(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  switch(param_3) {
  case 1:
    *param_1 = 1;
    *param_2 = 2;
    return;
  case 2:
    *param_1 = 1;
    *param_2 = 3;
    return;
  case 3:
    *param_1 = 0;
    *param_2 = 1;
    return;
  case 4:
    *param_1 = 1;
    *param_2 = 5;
    return;
  case 5:
    *param_1 = 1;
    *param_2 = 1;
    return;
  case 6:
  case 0x12:
    *param_1 = 0;
    *param_2 = 4;
    break;
  case 7:
    *param_1 = 0;
    *param_2 = 2;
    return;
  case 8:
    *param_1 = 1;
    *param_2 = 4;
    return;
  case 9:
    *param_1 = 1;
    *param_2 = 6;
    return;
  case 10:
  case 0x10:
    *param_1 = 0;
    *param_2 = 5;
    return;
  case 0xb:
    *param_1 = 0;
    *param_2 = 3;
    return;
  case 0xc:
  case 0xf:
    *param_1 = 0;
    *param_2 = 6;
    return;
  case 0xd:
    *param_1 = 1;
    *param_2 = 3;
    return;
  case 0xe:
    *param_1 = 0;
    *param_2 = 2;
    return;
  case 0x11:
    *param_1 = 1;
    *param_2 = 2;
    return;
  }
  return;
}



// --- FUN_00b8fbc0 @ 00b8fbc0 (93 bytes) ---

void __thiscall FUN_00b8fbc0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 0x100) != 1) {
    iVar1 = FUN_004dcc30();
    if (iVar1 < param_2) {
      cVar2 = '\0';
    }
    else {
      iVar1 = FUN_004dcc30();
      cVar2 = (param_2 <= iVar1) + '\x01';
    }
    FUN_006bdbd0(cVar2);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))();
  }
  return;
}



// --- FUN_00b8fc20 @ 00b8fc20 (20 bytes) ---

void FUN_00b8fc20(short param_1)

{
  FUN_006be210((int)param_1);
  return;
}



// --- FUN_00b8fc40 @ 00b8fc40 (23 bytes) ---

void __thiscall FUN_00b8fc40(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = param_2;
  }
  return;
}



// --- FUN_00b8fc60 @ 00b8fc60 (390 bytes) ---

void __thiscall FUN_00b8fc60(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364ff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005f33b0();
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 != 0) && (*(short *)(iVar4 + 0x14) != 0)) {
    if (param_2 != 0) goto LAB_00b8fcf3;
    piVar2 = (int *)**(int **)(iVar4 + 0x10);
    param_2 = iRam0000000c;
    if (piVar2 != (int *)0x0) {
      for (puVar1 = (undefined4 *)(**(code **)(*piVar2 + 8))(); param_2 = iRam0000000c,
          puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
        if (puVar1 == &DAT_00d6ffe0) {
          param_2 = piVar2[3];
          break;
        }
      }
    }
  }
  if (param_2 == 0) {
    ExceptionList = local_10;
    return;
  }
LAB_00b8fcf3:
  piVar2 = (int *)(param_2 + 0x30);
  if (**(char **)(param_2 + 0x30) == '\0') {
    piVar2 = (int *)(param_2 + 0x1c);
  }
  FUN_00633a70();
  if (*piVar2 != 0) {
    piVar2 = (int *)(*piVar2 + -8);
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar3 = (int *)FUN_0061a1a0();
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_00633a70();
  if ((*(int *)(param_1 + 0x14) != 0) && (*(short *)(*(int *)(param_1 + 0x14) + 0x14) == 0)) {
    iVar4 = FUN_004d95b0();
    local_8 = 0;
    if (iVar4 != 0) {
      FUN_006b9020();
    }
    local_8 = 0xffffffff;
    FUN_0045af40();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8fdf0 @ 00b8fdf0 (364 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b8fdf0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *******pppppppuVar5;
  undefined1 local_30 [4];
  undefined4 ******local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36519;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xe8) < 1) {
    return;
  }
  if (*(char *)(param_1 + 0xec) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603010(*(undefined4 *)(param_1 + 0xe8));
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2636);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_0062eb70();
  FUN_004ff500(local_30,*puVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 4) != *(int *)(param_1 + 0xe8)) {
      FUN_006337d0(5);
      goto LAB_00b8ff2a;
    }
  }
  pppppppuVar5 = (undefined4 *******)local_2c[0];
  if (local_18 < 0x10) {
    pppppppuVar5 = local_2c;
  }
  local_14 = FUN_00455150(pppppppuVar5);
  local_8._0_1_ = 1;
  FUN_00633710(5,&local_14,_DAT_00c468a0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
LAB_00b8ff2a:
  *(undefined1 *)(param_1 + 0xec) = 1;
  FUN_0062ecb0(*(undefined4 *)(param_1 + 4));
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c[0]);
}



// --- FUN_00b8ff60 @ 00b8ff60 (547 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b8ff60(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xe8) < 1) {
    FUN_00633870(3,&DAT_00d383a4);
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = *(int *)(param_1 + 0xe8);
  iVar2 = FUN_00603a70();
  if ((*(int *)(iVar2 + 0x2cc) == iVar3) && (*(int *)(iVar2 + 0x2cc) != 0)) {
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
LAB_00b8ffb1:
    local_8 = 0x3f800000;
    FUN_00633870(3,&local_14);
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = *(undefined4 *)(param_1 + 0xe8);
  FUN_00603a70(uVar4);
  cVar1 = FUN_00625290(uVar4);
  if (cVar1 != '\0') {
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_00633870(3,&local_14);
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(param_1 + 0xe8) != *(int *)(iVar3 + 4)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(param_1 + 0xe8);
    FUN_00603a70(uVar4);
    cVar1 = FUN_00625090(uVar4);
    if (cVar1 != '\0') {
      local_14 = _DAT_00c9173c;
      local_10 = _DAT_00c8e290;
      local_c = _DAT_00c91738;
      goto LAB_00b8ffb1;
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar3 = *(int *)(param_1 + 0xe8);
  if (iVar3 != *(int *)(iVar2 + 4)) {
    FUN_00604210(iVar3);
    cVar1 = FUN_0067e9a0(iVar3);
    if (cVar1 != '\0') {
      local_14 = 0;
      local_10 = _DAT_00c8e284;
      local_c = 0;
      local_8 = 0x3f800000;
      FUN_00633870(3,&local_14);
      return;
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar3 = *(int *)(param_1 + 0xe8);
  if (iVar3 != *(int *)(iVar2 + 4)) {
    FUN_005ef690();
    uVar4 = FUN_00603010(iVar3);
    piVar5 = (int *)FUN_0060aaf0(uVar4);
    if (piVar5 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar5 + 0x60))();
      if (cVar1 != '\0') {
        local_14 = 0x3f800000;
        local_10 = 0;
        local_c = 0;
        local_8 = 0x3f800000;
        FUN_00633870(3,&local_14);
        return;
      }
    }
  }
  FUN_00633870(3,&DAT_00d383a4);
  return;
}



// --- FUN_00b90190 @ 00b90190 (363 bytes) ---

void __thiscall FUN_00b90190(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_3);
  if (iVar1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(param_2);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar1 + 0x60);
      if (param_1[0x40] == 0) {
        uVar3 = FUN_0062ed40();
        FUN_0062ec60(uVar3);
        FUN_005f9600(uVar3);
        if (*(int *)(iVar1 + 0x60) == 1) {
          param_3 = FUN_00455150(&DAT_00c8e330);
          local_8 = 0;
          FUN_005f8e90("s42011");
          uVar3 = FUN_006318a0(param_2,&param_3,0x3f800000,2);
          local_8._0_1_ = 1;
          (**(code **)(*param_1 + 0x1c))(uVar3);
          local_8 = (uint)local_8._1_3_ << 8;
        }
        else {
          param_3 = FUN_00455150(&DAT_00c8e330);
          local_8 = 2;
          FUN_005f8e90("s44131");
          uVar3 = FUN_006318a0(param_2,&param_3,0x3f800000,2);
          local_8._0_1_ = 3;
          (**(code **)(*param_1 + 0x1c))(uVar3);
          local_8 = CONCAT31(local_8._1_3_,2);
        }
        FUN_006702d0();
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      FUN_006bdec0(iVar2 == 1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b90300 @ 00b90300 (34 bytes) ---

void __fastcall FUN_00b90300(int param_1)

{
  FUN_00b8fdf0();
  FUN_0062fb50();
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00b9031e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
    return;
  }
  return;
}



// --- FUN_00b90330 @ 00b90330 (356 bytes) ---

void __thiscall FUN_00b90330(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36565;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    param_2 = 0x167a7;
  }
  ExceptionList = &local_10;
  pcVar5 = (char *)FUN_004fea80("s%05d",param_2);
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
  pcVar8 = pcVar5;
  do {
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
  local_8 = 0;
  iVar6 = FUN_00455150(&DAT_00c8e3f4);
  local_14 = local_40[0];
  if (local_2c < 0x10) {
    local_14 = local_40;
  }
  local_24 = 0x3f800000;
  local_28 = 1;
  local_20 = 2;
  local_1c = 0xffffffff;
  if (iVar6 != 0) {
    LOCK();
    *(int *)(iVar6 + -8) = *(int *)(iVar6 + -8) + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  local_18 = iVar6;
  (**(code **)(*param_1 + 0x1c))(&local_28);
  iVar2 = local_18;
  local_8._0_1_ = 1;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar7 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (iVar6 != 0) {
    uVar4 = *(undefined2 *)(iVar6 + -2);
    piVar7 = (int *)(iVar6 + -8);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b904a0 @ 00b904a0 (1109 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b904a0(int param_1,uint param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  undefined4 *****local_40 [4];
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c365af;
  local_10 = ExceptionList;
  piVar4 = *(int **)(*(int *)(param_1 + 0xc) + 8);
  ExceptionList = &local_10;
  local_18 = FUN_00455150(&DAT_00c8e2fc);
  local_8 = 0;
  piVar3 = (int *)(**(code **)(*piVar4 + 0x5c))(&local_18);
  if (piVar3 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00b90516;
      }
    }
    bVar2 = 0;
LAB_00b90516:
    local_14 = -(uint)bVar2 & (uint)piVar3;
  }
  local_8 = 0xffffffff;
  local_20 = local_18;
  if (local_18 != 0) {
    uVar1 = *(undefined2 *)(local_18 + -2);
    piVar3 = (int *)(local_18 + -8);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 2) {
      FUN_00401000();
      FUN_00455030(local_20,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_14 != 0) {
    FUN_005f9470();
  }
  local_18 = FUN_00455150(&DAT_00c8e318);
  local_8 = 1;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x5c))(&local_18);
  if (piVar4 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00b905d4;
      }
    }
    bVar2 = 0;
LAB_00b905d4:
    local_14 = -(uint)bVar2 & (uint)piVar4;
  }
  iVar6 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar1 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_14 != 0) {
    FUN_005f9470();
  }
  local_14 = (int)param_2 >> 0x10 & 0xffff;
  local_20 = 0;
  local_18 = 0;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2 & 0xffff);
  if (iVar6 != 0) {
    local_24 = *(int *)(iVar6 + 0x20);
    local_28 = FUN_0067d2f0(DAT_00d7c554 + 0x34,local_24);
    iVar7 = FUN_00630460(&local_24);
    if (iVar7 != 0) {
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 *****)((uint)local_40[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c8e2fc,3);
      local_8 = 2;
      if ((*(int *)(iVar6 + 0xa8) == 8) || (*(int *)(iVar6 + 0xa4) == 0xd)) {
        FUN_004096a0(&DAT_00c8e318,3);
      }
      *(float *)(iVar7 + 0x60) = ABS(*(float *)(local_28 + 0x14));
      ppppppuVar8 = (undefined4 ******)local_40[0];
      if (local_2c < 0x10) {
        ppppppuVar8 = local_40;
      }
      local_18 = FUN_00455150(ppppppuVar8);
      local_8._0_1_ = 3;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(&local_18,iVar7,1,1);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(_DAT_00d7136c);
      local_18 = *(int *)(iVar6 + 0xa4);
      local_8 = 0xffffffff;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
    }
  }
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14 & 0xffff);
  if (iVar6 != 0) {
    local_28 = *(int *)(iVar6 + 0x20);
    local_24 = FUN_0067d2f0(DAT_00d7c554 + 0x34,local_28);
    iVar7 = FUN_00630460(&local_28);
    if (iVar7 != 0) {
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 *****)((uint)local_40[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c8e318,3);
      local_8 = 4;
      *(float *)(iVar7 + 0x60) = ABS(*(float *)(local_24 + 0x14));
      ppppppuVar8 = (undefined4 ******)local_40[0];
      if (local_2c < 0x10) {
        ppppppuVar8 = local_40;
      }
      local_1c = FUN_00455150(ppppppuVar8);
      local_8._0_1_ = 5;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(&local_1c,iVar7,1,1);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_00401710();
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(_DAT_00d7136c);
      local_20 = *(int *)(iVar6 + 0xa4);
      local_8 = 0xffffffff;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
    }
  }
  if ((short)param_2 == 0) {
    if ((short)local_14 == 0) {
      param_2 = FUN_00455150(&DAT_00c8e318);
      local_8 = 6;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(&param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      local_1c = FUN_00455150(&DAT_00c8e2fc);
      local_8 = 7;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(&local_1c);
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    iVar6 = 0;
  }
  else {
    iVar6 = local_18;
    if ((short)local_14 == 0) {
      if (local_18 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    else if (local_20 != 0x29) {
      iVar6 = 10000;
    }
  }
  FUN_006bdc20(iVar6);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b90900 @ 00b90900 (353 bytes) ---

void __thiscall FUN_00b90900(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c365c9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_2 != *(int *)(param_1 + 0x100)) {
    ExceptionList = &local_10;
    FUN_006bdc00(param_2);
  }
  *(int *)(param_1 + 0x100) = iVar5;
  if (iVar5 == 0) {
    param_2 = FUN_00455150(&DAT_00c8e318);
    local_8 = iVar5;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(&param_2);
    iVar5 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar4 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150(&DAT_00c8e2fc);
    local_8 = 1;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(&local_14);
    iVar5 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_006bdc20(0);
    ExceptionList = local_10;
    return;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))();
  if ((cVar3 == '\0') || (iVar5 = *(int *)(param_1 + 0x108), iVar5 == 0)) {
    iVar5 = *(int *)(param_1 + 0x104);
  }
  FUN_00b904a0(iVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b90a70 @ 00b90a70 (554 bytes) ---

void __thiscall FUN_00b90a70(int *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c365db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(param_1[0x3a]);
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 8) + 0x168) == param_1[1])) {
    FUN_0062ecb0(0);
  }
  local_18 = param_1[1];
  param_1[0x31] = 0;
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_1c);
  local_18 = param_1[1];
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_1c);
  local_18 = param_1[1];
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_1c);
  FUN_00611610(param_1[1]);
  if ((param_2 & 1) == 0) {
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    param_1[6] = param_1[6] | 1;
    FUN_00632130();
    FUN_006337d0(3);
    ExceptionList = local_10;
    return;
  }
  FUN_00632130();
  FUN_006337d0(3);
  uVar5 = 0;
  uVar4 = 0x811c;
  uVar2 = FUN_0062ed40(0x811c,0);
  uVar2 = FUN_006ae2f0(uVar2,uVar4,uVar5);
  local_8 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006ae640(param_1[1],uVar2,0);
  local_8 = 0xffffffff;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  puVar3 = (undefined4 *)FUN_00401370(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = param_1[1];
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 3000;
    *(undefined2 *)(puVar3 + 4) = 2;
    *(undefined2 *)((int)puVar3 + 0x12) = 0;
    *(undefined1 *)(puVar3 + 5) = 1;
    *puVar3 = CSceneEffectDieEvent::vftable;
    puVar3[6] = iVar1;
    *(undefined1 *)(puVar3 + 7) = 1;
    FUN_00a24ea0(puVar3,0);
    ExceptionList = local_10;
    return;
  }
  FUN_00a24ea0(0,0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b90cb0 @ 00b90cb0 (132 bytes) ---

void __thiscall FUN_00b90cb0(int param_1,uint *param_2)

{
  int iVar1;
  
  if ((((byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 10) & 1) !=
       ((byte)(*param_2 >> 10) & 1)) && (*(int **)(param_1 + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x50))(*param_2 >> 10 & 0xffffff01);
  }
  if (*(int *)(param_1 + 0x100) == 1) {
    if (((*param_2 >> 0x11 & 1) == 0) || (iVar1 = *(int *)(param_1 + 0x108), iVar1 == 0)) {
      iVar1 = *(int *)(param_1 + 0x104);
    }
    else if (*(int *)(param_1 + 0x104) == iVar1) goto LAB_00b90d22;
    FUN_00b904a0(iVar1);
  }
LAB_00b90d22:
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))(param_1,param_2);
  return;
}



// --- FUN_00b90d40 @ 00b90d40 (2709 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b90d40(int *param_1,int param_2)

{
  short sVar1;
  double dVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_b8 [48];
  uint local_88;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_50;
  undefined1 local_4c [32];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36631;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  if (param_1[2] == 0) {
    local_14 = (undefined1 *)FUN_00401370();
    local_8 = 0;
    if (local_14 == (undefined1 *)0x0) {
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
  local_14 = (undefined1 *)FUN_00401370();
  local_8 = 1;
  if (local_14 == (undefined1 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_006bd8b0();
  }
  param_1[7] = iVar5;
  param_1[1] = *(int *)(param_2 + 0x10);
  param_1[0x3a] = *(int *)(param_2 + 0x58);
  *(undefined4 *)(param_1[2] + 0x114) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1[2] + 8) = 0;
  *(undefined4 *)(param_1[2] + 0x4c) = 0;
  *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1[2] + 0x50) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1[2] + 0x160) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)(param_2 + 0x28);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 2;
  local_14 = (undefined1 *)(**(code **)(*DAT_00d7c4e4 + 0x90))();
  if (local_14 == (undefined1 *)0x0) {
    uVar6 = FUN_004fea80("Get CElfData fails, elf template id (%ld)",*(undefined4 *)(param_2 + 0x3c)
                         ,"error.log","..\\ElfPet.cpp");
    FUN_004fe8f0(0,uVar6);
    if (local_18 < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (param_1[3] != 0) goto LAB_00b9149a;
  if (*(int *)(local_14 + 0xc) == 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x54);
    *(ushort *)(param_1 + 0x3c) = (ushort)uVar6 & 0xff;
    uVar4 = (ushort)(byte)((uint)uVar6 >> 0x18);
    *(ushort *)((int)param_1 + 0xf2) = (ushort)((uint)uVar6 >> 8) & 0xff;
    *(ushort *)(param_1 + 0x3d) = (ushort)((uint)uVar6 >> 0x10) & 0xff;
    *(ushort *)((int)param_1 + 0xee) = uVar4;
    if (2 < uVar4) {
      FUN_00b8fa30((int)param_1 + 0xf6,param_1 + 0x3e);
    }
    FUN_004095b0(param_2 + 100,0);
  }
  else {
    uVar6 = *(undefined4 *)(local_14 + 4);
    FUN_0067d2f0(DAT_00d7c554 + 0x58);
    FUN_004fea80(&DAT_00c89c54,uVar6);
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar5 = FUN_006030b0(local_4c,0);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar5 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar5 + 4);
    }
    lVar7 = _atol(pcVar8);
    *(short *)((int)param_1 + 0xee) = (short)lVar7;
    FUN_006703d0();
    sVar1 = *(short *)((int)param_1 + 0xee);
    if (sVar1 < 1) {
LAB_00b90ffb:
      uVar6 = 0;
LAB_00b90ffd:
      FUN_004fe8f0(uVar6,"Elf level error","error.log","..\\ElfPet.cpp");
    }
    else if (4 < sVar1) {
      if ((sVar1 < 1) || (4 < sVar1)) goto LAB_00b90ffb;
      uVar6 = 1;
      goto LAB_00b90ffd;
    }
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,4);
    if (8 < local_88) {
      iVar5 = FUN_006030b0(local_4c,6);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar5 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar5 + 4);
      }
      lVar7 = _atol(pcVar8);
      *(short *)((int)param_1 + 0xf2) = (short)lVar7 + -0x32;
      FUN_006703d0();
      sVar1 = *(short *)((int)param_1 + 0xf2);
      if (sVar1 < 1) {
LAB_00b910a0:
        uVar6 = 0;
      }
      else {
        if (sVar1 < 7) goto LAB_00b910c6;
        if ((sVar1 < 1) || (6 < sVar1)) goto LAB_00b910a0;
        uVar6 = 1;
      }
      FUN_004fe8f0(uVar6,"Elf face id error","error.log","..\\ElfPet.cpp");
    }
LAB_00b910c6:
    iVar5 = FUN_006030b0(local_4c,3);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar5 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar5 + 4);
    }
    lVar7 = _atol(pcVar8);
    *(short *)(param_1 + 0x3d) = (short)lVar7;
    FUN_006703d0();
    sVar1 = (short)param_1[0x3d];
    if (sVar1 < 1) {
LAB_00b91121:
      uVar6 = 0;
LAB_00b91123:
      FUN_004fe8f0(uVar6,"Elf skin template ID overflow","error.log","..\\ElfPet.cpp");
    }
    else if (7 < sVar1) {
      if ((sVar1 < 1) || (7 < sVar1)) goto LAB_00b91121;
      uVar6 = 1;
      goto LAB_00b91123;
    }
    iVar5 = FUN_006030b0(local_4c,1);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar5 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar5 + 4);
    }
    lVar7 = _atol(pcVar8);
    *(short *)(param_1 + 0x3c) = (short)lVar7;
    FUN_006703d0();
    *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + -1;
    if (((short)param_1[0x3c] < 0) || (0xd < (short)param_1[0x3c])) {
      FUN_004fe8f0(0,"Elf model ID overflow","error.log","..\\ElfPet.cpp");
    }
    cVar3 = FUN_0046d9f0();
    if ((cVar3 == '\0') && (cVar3 = FUN_0046d9f0(), cVar3 == '\0')) {
      FUN_00409840();
      local_8._0_1_ = 5;
      pcVar8 = (char *)FUN_0060d750();
      *(short *)((int)param_1 + 0xf6) = *pcVar8 + -0x61;
      iVar5 = FUN_006030b0(local_b8,6);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar5 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar5 + 4);
      }
      lVar7 = _atol(pcVar8);
      *(short *)(param_1 + 0x3e) = (short)lVar7;
      FUN_006703d0();
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_006703d0();
    }
    FUN_005000d0();
    FUN_006703d0();
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_006703d0();
  }
  piVar9 = (int *)FUN_006658d0();
  param_1[3] = (int)piVar9;
  if ((piVar9 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar9 + 0x34))
                        ((int)*(short *)((int)param_1 + 0xee),(int)(short)param_1[0x3c]),
     cVar3 != '\0')) {
    FUN_00665690();
    (**(code **)(*piVar9 + 0x38))();
    if (2 < *(short *)((int)param_1 + 0xee)) {
      (**(code **)(*piVar9 + 0x4c))((int)*(short *)((int)param_1 + 0xf6));
    }
    if (3 < *(short *)((int)param_1 + 0xee)) {
      (**(code **)(*piVar9 + 0x54))();
    }
  }
  uVar11 = *(uint *)(param_2 + 0x4c);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0xa8) != 0x15)) {
    (**(code **)(*piVar9 + 0x48))(*(undefined2 *)((int)param_1 + 0xee),0);
  }
  else {
    iVar5 = FUN_005fa4a0(*(undefined4 *)(iVar5 + 0x20));
    if (iVar5 != 0) {
      (**(code **)(*piVar9 + 0x44))(iVar5 + 8,iVar5 + 4,*(undefined2 *)((int)param_1 + 0xee),0);
    }
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar11 & 0xffff);
  if (iVar5 == 0) {
    local_14 = &stack0xffffff34;
    FUN_00455150("alphatex.dds");
LAB_00b913e1:
    (**(code **)(*piVar9 + 0x40))();
  }
  else {
    iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x94);
    if (iVar5 != 0) {
      local_14 = &stack0xffffff34;
      FUN_004130d0(iVar5 + 8);
      goto LAB_00b913e1;
    }
  }
  if ((2 < *(short *)((int)param_1 + 0xee)) && (799 < *(int *)(param_2 + 0x38))) {
    *(undefined1 *)(param_1[7] + 0xac) = 1;
    local_14 = (undefined1 *)FUN_00455150();
    local_8._0_1_ = 6;
    iVar5 = FUN_0067ce70();
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00401710();
    if (iVar5 != 0) {
      local_50 = *(float *)(iVar5 + 0x5c) + _DAT_00c46894;
      *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0x54);
      *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar5 + 0x58);
      *(float *)(iVar5 + 0x5c) = local_50;
    }
  }
  *(int *)(param_1[7] + 0xb4) = param_1[3];
  *(undefined2 *)(param_1[7] + 0xb0) = *(undefined2 *)((int)param_1 + 0xf2);
  *(undefined4 *)(param_1[7] + 0xb8) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1[7] + 0xbc) = *(undefined4 *)(param_2 + 0x58);
LAB_00b9149a:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_00624320();
  if (cVar3 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if (*(int *)(iVar5 + 4) != param_1[0x3a]) {
      FUN_004096a0(&DAT_00c4f132);
    }
  }
  FUN_0062f090(param_1[3]);
  FUN_00b8fdf0();
  (**(code **)(*param_1 + 0x3c))();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if ((*(int *)(iVar5 + 8) == 0) || (*(short *)(*(int *)(iVar5 + 8) + 0x200) != 0x206)) {
    iVar5 = param_1[3];
    *(float *)(*(int *)(iVar5 + 8) + 0x60) = ABS((float)_DAT_00c8b6e0);
    iVar5 = *(int *)(iVar5 + 0x28);
    dVar2 = _DAT_00c8b6d8;
  }
  else {
    iVar5 = param_1[3];
    *(float *)(*(int *)(iVar5 + 8) + 0x60) = ABS((float)_DAT_00c920d0);
    iVar5 = *(int *)(iVar5 + 0x28);
    dVar2 = _DAT_00c920c8;
  }
  if (iVar5 != 0) {
    *(float *)(*(int *)(iVar5 + 0x1c) + 0x60) = ABS((float)dVar2);
  }
  FUN_00413170();
  piVar9 = *(int **)(param_1[7] + 0x88);
  if (piVar9 == (int *)0x0) {
    iVar5 = FUN_00401370();
    local_8._0_1_ = 7;
    if (iVar5 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_006aec80(*(undefined4 *)(param_1[3] + 4));
    }
    piVar9[3] = (int)param_1;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_0068d780();
  }
  (**(code **)(*(int *)param_1[7] + 0x14))();
  param_1[0x42] = *(uint *)(param_2 + 0x30) & 0xffff;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0xa8) != 10)) {
    param_1[0x42] = 0;
  }
  param_1[0x3f] = (int)*(short *)(param_2 + 0x32);
  uVar11 = *(uint *)(param_2 + 0x34);
  param_1[0x41] = uVar11;
  if ((((uVar11 & 0xffff) == 0) && (iVar5 != 0)) && (*(int *)(iVar5 + 0xa8) == 7)) {
    param_1[0x41] = *(uint *)(param_2 + 0x30) & 0xffff | uVar11;
  }
  FUN_00b90900(param_1[0x3f] >> 8);
  param_1[0x3f] = param_1[0x3f] & 0xff;
  FUN_00675150(0xbc9);
  FUN_0068dd00(param_2 + 0x5c);
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))(0);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x50))(*(uint *)(param_1[7] + 0x40) >> 10 & 0xffffff01);
  }
  (**(code **)(*piVar9 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
  FUN_00675730(*(undefined4 *)(param_1[2] + 0x78));
  FUN_006756c0(*(undefined4 *)(param_1[2] + 0x80));
  *(float *)(param_1[2] + 0x128) = (float)*(byte *)(param_2 + 0x50) * _DAT_00c48178;
  local_64 = *(undefined4 *)(param_2 + 0x18);
  local_60 = *(undefined4 *)(param_2 + 0x20);
  local_5c = _DAT_00c8e2b4;
  (**(code **)(*param_1 + 0x14))(&local_64,0);
  uVar13 = 0;
  uVar12 = 3;
  uVar6 = _DAT_00c8bdf0;
  uVar10 = FUN_0062ed40(3,0,_DAT_00c8bdf0);
  FUN_00632b80(uVar10,uVar12,uVar13,uVar6);
  param_1[6] = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if (*(int *)(iVar5 + 4) == *(int *)(param_2 + 0x58)) {
    iVar5 = *DAT_00d7c4e4;
    uVar11 = _rand();
    uVar6 = (**(code **)(iVar5 + 0x44))(*(undefined2 *)(&DAT_00d57594 + (uVar11 % 10) * 2));
    FUN_00632a50(param_1[1],uVar6);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00b917e0 @ 00b917e0 (2003 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b917e0(int *param_1,undefined4 *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_b8 [52];
  uint local_84;
  uint local_7c;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_50;
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [24];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3668f;
  local_10 = ExceptionList;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  if (param_1[2] == 0) {
    ExceptionList = &local_10;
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
  local_14 = (undefined1 *)FUN_00401370();
  local_8 = 1;
  if (local_14 == (undefined1 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_006bd8b0();
  }
  param_1[7] = iVar3;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  if (param_1[3] != 0) goto LAB_00b91e44;
  uVar5 = param_2[9];
  FUN_0067d2f0(DAT_00d7c554 + 0x58);
  FUN_004fea80(&DAT_00c89c54,uVar5);
  FUN_00409840();
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar3 = FUN_006030b0(local_30,0);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  lVar4 = _atol(pcVar6);
  *(short *)((int)param_1 + 0xee) = (short)lVar4;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  sVar1 = *(short *)((int)param_1 + 0xee);
  if (sVar1 < 1) {
LAB_00b91976:
    uVar5 = 0;
LAB_00b91978:
    FUN_004fe8f0(uVar5,"Elf level error","error.log","..\\ElfPet.cpp");
  }
  else if (4 < sVar1) {
    if ((sVar1 < 1) || (4 < sVar1)) goto LAB_00b91976;
    uVar5 = 1;
    goto LAB_00b91978;
  }
  FUN_00409840();
  local_8 = CONCAT31(local_8._1_3_,4);
  if (8 < local_6c) {
    iVar3 = FUN_006030b0(local_30,6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    lVar4 = _atol(pcVar6);
    *(short *)((int)param_1 + 0xf2) = (short)lVar4 + -0x32;
    FUN_006703d0();
    sVar1 = *(short *)((int)param_1 + 0xf2);
    if (sVar1 < 1) {
LAB_00b91a09:
      uVar5 = 0;
    }
    else {
      if (sVar1 < 7) goto LAB_00b91a28;
      if ((sVar1 < 1) || (6 < sVar1)) goto LAB_00b91a09;
      uVar5 = 1;
    }
    FUN_004fe8f0(uVar5,"Elf face id error","error.log","..\\ElfPet.cpp");
  }
LAB_00b91a28:
  iVar3 = FUN_006030b0(local_30,3);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  lVar4 = _atol(pcVar6);
  *(short *)(param_1 + 0x3d) = (short)lVar4;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  sVar1 = (short)param_1[0x3d];
  if (sVar1 < 1) {
LAB_00b91a8f:
    uVar5 = 0;
LAB_00b91a91:
    FUN_004fe8f0(uVar5,"Elf skin template ID overflow","error.log","..\\ElfPet.cpp");
  }
  else if (7 < sVar1) {
    if ((sVar1 < 1) || (7 < sVar1)) goto LAB_00b91a8f;
    uVar5 = 1;
    goto LAB_00b91a91;
  }
  iVar3 = FUN_006030b0(local_30,1);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  lVar4 = _atol(pcVar6);
  *(short *)(param_1 + 0x3c) = (short)lVar4;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + -1;
  if (((short)param_1[0x3c] < 0) || (0xb < (short)param_1[0x3c])) {
    FUN_004fe8f0(0,"Elf model ID overflow","error.log","..\\ElfPet.cpp");
  }
  cVar2 = FUN_0046d9f0();
  if ((cVar2 == '\0') && (cVar2 = FUN_0046d9f0(), cVar2 == '\0')) {
    FUN_00409840();
    local_8._0_1_ = 5;
    pcVar6 = (char *)FUN_0060d750();
    *(short *)((int)param_1 + 0xf6) = *pcVar6 + -0x61;
    iVar3 = FUN_006030b0(local_b8,6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    lVar4 = _atol(pcVar6);
    *(short *)(param_1 + 0x3e) = (short)lVar4;
    FUN_006703d0();
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_006703d0();
  }
  uVar5 = FUN_008ca2a0();
  local_8._0_1_ = 6;
  FUN_004095b0(uVar5,0);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  piVar7 = (int *)FUN_006658d0();
  param_1[3] = (int)piVar7;
  if ((piVar7 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar7 + 0x34))
                        ((int)*(short *)((int)param_1 + 0xee),(int)(short)param_1[0x3c]),
     cVar2 != '\0')) {
    FUN_00665690();
    (**(code **)(*piVar7 + 0x38))();
    if (2 < *(short *)((int)param_1 + 0xee)) {
      (**(code **)(*piVar7 + 0x4c))((int)*(short *)((int)param_1 + 0xf6));
    }
    if (3 < *(short *)((int)param_1 + 0xee)) {
      (**(code **)(*piVar7 + 0x54))();
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xa8) != 0x15)) {
    (**(code **)(*piVar7 + 0x48))(*(undefined2 *)((int)param_1 + 0xee),0);
  }
  else {
    iVar3 = FUN_005fa4a0(*(undefined4 *)(iVar3 + 0x20));
    if (iVar3 != 0) {
      (**(code **)(*piVar7 + 0x44))(iVar3 + 8,iVar3 + 4,*(undefined2 *)((int)param_1 + 0xee),0);
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0);
  if (iVar3 == 0) {
    local_14 = &stack0xffffff38;
    FUN_00455150("alphatex.dds");
    (**(code **)(*piVar7 + 0x40))();
  }
  else {
    iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x94);
    if (iVar3 != 0) {
      local_14 = &stack0xffffff38;
      FUN_004130d0(iVar3 + 8);
      (**(code **)(*piVar7 + 0x40))();
    }
  }
  if (2 < *(short *)((int)param_1 + 0xee)) {
    *(undefined1 *)(param_1[7] + 0xac) = 1;
    local_14 = (undefined1 *)FUN_00455150();
    local_8._0_1_ = 7;
    iVar3 = FUN_0067ce70();
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_00401710();
    if (iVar3 != 0) {
      local_50 = *(float *)(iVar3 + 0x5c) + _DAT_00c46894;
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x58);
      *(float *)(iVar3 + 0x5c) = local_50;
    }
  }
  *(int *)(param_1[7] + 0xb4) = param_1[3];
  *(undefined2 *)(param_1[7] + 0xb0) = *(undefined2 *)((int)param_1 + 0xf2);
  *(undefined4 *)(param_1[7] + 0xb8) = *param_2;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_68 = 0xf;
  local_6c = 0;
  local_7c = local_7c & 0xffffff00;
  local_8._0_1_ = 2;
  if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
LAB_00b91e44:
  local_8._0_1_ = 2;
  FUN_0062f090(param_1[3]);
  FUN_00b8fdf0();
  (**(code **)(*param_1 + 0x3c))();
  FUN_00413170();
  piVar7 = *(int **)(param_1[7] + 0x88);
  if (piVar7 == (int *)0x0) {
    iVar3 = FUN_00401370();
    local_8._0_1_ = 8;
    if (iVar3 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_006aec80(*(undefined4 *)(param_1[3] + 4));
    }
    piVar7[3] = (int)param_1;
    local_8._0_1_ = 2;
    FUN_0068d780();
  }
  (**(code **)(*(int *)param_1[7] + 0x14))();
  FUN_00675150();
  FUN_0068dd00();
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x50))();
  }
  (**(code **)(*piVar7 + 0x1c))();
  FUN_00675730(*(undefined4 *)(param_1[2] + 0x78));
  FUN_006756c0(*(undefined4 *)(param_1[2] + 0x80));
  *(undefined4 *)(param_1[2] + 0x128) = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = _DAT_00c8e2b4;
  (**(code **)(*param_1 + 0x14))(&local_64,0);
  uVar10 = 0;
  uVar9 = 3;
  uVar5 = _DAT_00c8bdf0;
  uVar8 = FUN_0062ed40(3,0,_DAT_00c8bdf0);
  FUN_00632b80(uVar8,uVar9,uVar10,uVar5);
  param_1[6] = 0;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b91fe0 @ 00b91fe0 (36 bytes) ---

undefined4 * __thiscall FUN_00b91fe0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc49d8;
  FUN_00630d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b92010 @ 00b92010 (34 bytes) ---

void FUN_00b92010(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_8);
  return;
}



// --- FUN_00b92040 @ 00b92040 (46 bytes) ---

void __fastcall FUN_00b92040(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)*(short *)(param_1 + 0x18);
  local_c = 0x1af;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
  return;
}



// --- FUN_00b92070 @ 00b92070 (40 bytes) ---

void __fastcall FUN_00b92070(int param_1)

{
  undefined4 local_8;
  
  local_8 = 0x10f;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x18),&local_8);
  return;
}



// --- FUN_00b920a0 @ 00b920a0 (40 bytes) ---

void __fastcall FUN_00b920a0(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    local_8 = 0x17b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_8);
  }
  return;
}



// --- FUN_00b920d0 @ 00b920d0 (39 bytes) ---

void __thiscall
FUN_00b920d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 1) = param_2;
  *param_1 = 0x1a;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  return;
}



// --- FUN_00b92100 @ 00b92100 (52 bytes) ---

void FUN_00b92100(int param_1)

{
  FUN_005f3560(0);
  FUN_00a33380(param_1 + 4);
  FUN_00a333c0(2);
  return;
}



// --- FUN_00b92140 @ 00b92140 (22 bytes) ---

void FUN_00b92140(int param_1)

{
  FUN_0060e740(param_1 + 4);
  return;
}



// --- FUN_00b92160 @ 00b92160 (3 bytes) ---

void FUN_00b92160(void)

{
  return;
}



// --- FUN_00b92170 @ 00b92170 (3 bytes) ---

void FUN_00b92170(void)

{
  return;
}



// --- FUN_00b92180 @ 00b92180 (3 bytes) ---

void FUN_00b92180(void)

{
  return;
}



// --- FUN_00b92190 @ 00b92190 (50 bytes) ---

void FUN_00b92190(int param_1)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_005ec950();
    FUN_005ec9b0();
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\x01') {
    FUN_00a333c0(6);
  }
  return;
}



// --- FUN_00b921d0 @ 00b921d0 (63 bytes) ---

void FUN_00b921d0(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    _param_2 = 0x67;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&param_2);
    return;
  }
  _param_2 = 0x65;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&param_2);
  return;
}



// --- FUN_00b92210 @ 00b92210 (3 bytes) ---

void FUN_00b92210(void)

{
  return;
}



// --- FUN_00b92230 @ 00b92230 (23 bytes) ---

void FUN_00b92230(int param_1)

{
  FUN_0060d320(*(undefined2 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b92250 @ 00b92250 (36 bytes) ---

void FUN_00b92250(void)

{
  if (DAT_00d7b87c != 0) {
    FUN_00a333c0(0xb);
  }
  FUN_005ec950();
  FUN_005f2da0();
  return;
}



// --- FUN_00b92280 @ 00b92280 (3 bytes) ---

void FUN_00b92280(void)

{
  return;
}



// --- FUN_00b92290 @ 00b92290 (3 bytes) ---

void FUN_00b92290(void)

{
  return;
}



// --- FUN_00b922a0 @ 00b922a0 (3 bytes) ---

void FUN_00b922a0(void)

{
  return;
}



// --- FUN_00b922b0 @ 00b922b0 (3 bytes) ---

void FUN_00b922b0(void)

{
  return;
}



// --- FUN_00b922c0 @ 00b922c0 (3 bytes) ---

void FUN_00b922c0(void)

{
  return;
}



// --- FUN_00b922d0 @ 00b922d0 (29 bytes) ---

void FUN_00b922d0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00611b40(*(int *)(param_1 + 0x10));
  }
  return;
}



// --- FUN_00b922f0 @ 00b922f0 (55 bytes) ---

void FUN_00b922f0(void)

{
  char cVar1;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x55);
  if (cVar1 != '\0') {
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&local_8);
  }
  return;
}



// --- FUN_00b92330 @ 00b92330 (40 bytes) ---

void FUN_00b92330(int param_1)

{
  FUN_005f3560(0);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x10))(*(undefined2 *)(param_1 + 4));
  return;
}



