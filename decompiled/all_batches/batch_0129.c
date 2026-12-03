// === GrandFantasia.exe FULL DECOMPILE batch_0129.c (funcs 5121..5160 / 52225) ===

// --- FUN_00504e70 @ 00504e70 (558 bytes) ---

void __thiscall
FUN_00504e70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2 != 9) {
    return;
  }
  switch(param_5) {
  case 0:
    break;
  case 1:
  case 2:
    if (param_2 == 1) {
      puVar3 = (undefined4 *)FUN_009d5630(3);
    }
    else {
      if (param_2 != 2) goto LAB_00504ff9;
      puVar3 = (undefined4 *)FUN_009d5630(4);
      *puVar3 = param_3;
      puVar3 = (undefined4 *)FUN_009d5630(5);
      param_3 = param_4;
    }
    *puVar3 = param_3;
LAB_00504ff9:
    iVar1 = **(int **)(param_1 + 0x68);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x68);
      if (param_1 == -100) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -100) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x68)) {
        FUN_004dd294();
      }
      FUN_006293d0();
    }
    iVar1 = **(int **)(param_1 + 0x74);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x74);
      if (param_1 == -0x70) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0x70) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x74)) {
        FUN_004dd294();
      }
      FUN_006293d0();
    }
    return;
  case 3:
    if (param_2 == 1) {
      puVar3 = (undefined4 *)FUN_009d5630(6);
LAB_00504f71:
      *puVar3 = param_3;
    }
    else if (param_2 == 2) {
      puVar3 = (undefined4 *)FUN_009d5630(7);
      *puVar3 = param_3;
      puVar3 = (undefined4 *)FUN_009d5630(8);
      param_3 = param_4;
      goto LAB_00504f71;
    }
    iVar1 = **(int **)(param_1 + 0x80);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x80);
      if (param_1 == -0x7c) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0x7c) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x80)) {
        FUN_004dd294();
      }
      FUN_006293d0();
    }
  default:
    goto switchD_00504eaf_default;
  }
  if (param_2 == 1) {
    puVar3 = (undefined4 *)FUN_009d5630(6);
LAB_00504eeb:
    *puVar3 = param_3;
  }
  else if (param_2 == 2) {
    puVar3 = (undefined4 *)FUN_009d5630(7);
    *puVar3 = param_3;
    puVar3 = (undefined4 *)FUN_009d5630(8);
    param_3 = param_4;
    goto LAB_00504eeb;
  }
  iVar1 = **(int **)(param_1 + 0x5c);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x5c);
    if (param_1 == -0x58) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x58) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x5c)) {
      FUN_004dd294();
    }
    FUN_006293d0();
  }
switchD_00504eaf_default:
  return;
}



// --- FUN_005050c0 @ 005050c0 (340 bytes) ---

void __fastcall FUN_005050c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1 + 0x58;
  local_c = **(int **)(param_1 + 0x5c);
  local_8 = param_1;
  while( true ) {
    iVar3 = local_c;
    iVar2 = local_10;
    iVar1 = *(int *)(local_8 + 0x5c);
    if ((local_10 == 0) || (local_10 != local_8 + 0x58)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0xc);
    FUN_006293d0();
    if (*(int *)(iVar1 + 4) == 1) {
      FUN_00506d60(local_18,iVar2,iVar3);
    }
  }
  local_c = **(int **)(local_8 + 0x68);
  local_10 = local_8 + 100;
  while( true ) {
    iVar3 = local_c;
    iVar2 = local_10;
    iVar1 = *(int *)(local_8 + 0x68);
    if ((local_10 == 0) || (local_10 != local_8 + 100)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0xc);
    FUN_006293d0();
    if (*(int *)(iVar1 + 4) == 1) {
      FUN_00506d60(local_18,iVar2,iVar3);
    }
  }
  local_c = **(int **)(local_8 + 0x74);
  local_10 = local_8 + 0x70;
  local_8 = local_10;
  while( true ) {
    iVar3 = local_c;
    iVar2 = local_10;
    iVar1 = *(int *)(local_8 + 4);
    if ((local_10 == 0) || (local_10 != local_8)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0xc);
    FUN_006293d0();
    if (*(int *)(iVar1 + 4) == 1) {
      FUN_00506d60(local_18,iVar2,iVar3);
    }
  }
  return;
}



// --- FUN_00505220 @ 00505220 (1078 bytes) ---

void __thiscall FUN_00505220(int param_1,int param_2,undefined4 param_3,char param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee47a;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_18 = param_1;
  if (param_4 != '\0') {
    ExceptionList = &local_10;
    piVar4 = (int *)FUN_0045b650(4);
    if (piVar4 == (int *)0x0) {
      param_5 = 0;
    }
    else {
      puVar5 = (undefined *)(**(code **)(*piVar4 + 8))();
      param_5 = ~-(uint)(puVar5 != &DAT_00d72044) & (uint)piVar4;
    }
  }
  piVar4 = (int *)FUN_0045b650(4);
  if (piVar4 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    puVar5 = (undefined *)(**(code **)(*piVar4 + 8))();
    uVar7 = ~-(uint)(puVar5 != &DAT_00d72044) & (uint)piVar4;
  }
  switch(param_3) {
  case 0:
    if (uVar7 == 0) {
      if ((param_4 != '\0') && (param_5 == 0)) {
        FUN_0045c070(*(undefined4 *)(param_1 + 0x48));
      }
    }
    else {
      FUN_00464770(uVar7);
      local_1c = *(int *)(param_1 + 0x5c);
      local_20 = param_1 + 0x58;
      piVar4 = &local_20;
      FUN_0092c040(local_34,&local_18);
      local_11 = FUN_00893b70(piVar4);
      FUN_005380d0();
      if (local_11 != '\0') {
        FUN_00464770(uVar7);
        local_8 = 0;
        FUN_009e5cb0(local_2c,&local_18);
        local_8 = 0xffffffff;
        FUN_005380d0();
      }
      uVar6 = *(uint *)(param_1 + 0x48);
LAB_00505477:
      if (uVar7 != uVar6) {
        FUN_005063b0(uVar6);
      }
    }
    break;
  case 1:
    if (uVar7 != 0) {
      FUN_00464770(uVar7);
      local_1c = *(int *)(param_1 + 0x68);
      local_20 = param_1 + 100;
      piVar4 = &local_20;
      FUN_0092c040(local_3c,&local_18);
      local_11 = FUN_00893b70(piVar4);
      FUN_005380d0();
      if (local_11 != '\0') {
        FUN_00464770(uVar7);
        local_8 = 1;
        FUN_009e5cb0(local_2c,&local_18);
        local_8 = 0xffffffff;
        FUN_005380d0();
      }
      uVar6 = *(uint *)(param_1 + 0x4c);
      goto LAB_00505477;
    }
    if ((param_4 != '\0') && (param_5 == 0)) {
      FUN_0045c070(*(undefined4 *)(param_1 + 0x4c));
    }
    break;
  case 2:
    if (uVar7 != 0) {
      FUN_00464770(uVar7);
      local_1c = *(int *)(param_1 + 0x74);
      local_20 = param_1 + 0x70;
      piVar4 = &local_20;
      FUN_0092c040(local_44,&local_18);
      local_11 = FUN_00893b70(piVar4);
      FUN_005380d0();
      if (local_11 != '\0') {
        FUN_00464770(uVar7);
        local_8 = 2;
        FUN_009e5cb0(local_2c,&local_18);
        local_8 = 0xffffffff;
        FUN_005380d0();
      }
      uVar6 = *(uint *)(param_1 + 0x50);
      goto LAB_00505477;
    }
    if ((param_4 != '\0') && (param_5 == 0)) {
      FUN_0045c070(*(undefined4 *)(param_1 + 0x50));
    }
    break;
  case 3:
    if (uVar7 == 0) {
      if ((param_4 != '\0') && (param_5 == 0)) {
        FUN_0045c070(*(undefined4 *)(param_1 + 0x54));
      }
    }
    else {
      FUN_00464770(uVar7);
      local_24 = *(int *)(param_1 + 0x80);
      local_28 = param_1 + 0x7c;
      piVar4 = &local_28;
      FUN_0092c040(local_4c,&local_1c);
      cVar3 = FUN_00893b70(piVar4);
      FUN_005380d0();
      if (cVar3 != '\0') {
        FUN_00464770(uVar7);
        local_8 = 3;
        FUN_009e5cb0(local_2c,&local_1c);
        local_8 = 0xffffffff;
        FUN_005380d0();
      }
      param_1 = local_18;
      if (uVar7 != *(uint *)(local_18 + 0x54)) {
        FUN_005063b0(*(uint *)(local_18 + 0x54));
        param_1 = local_18;
      }
    }
    break;
  case 4:
    ExceptionList = local_10;
    return;
  }
  uVar7 = 0;
  if (*(short *)(param_2 + 0xba) != 0) {
    if (*(short *)(param_2 + 0xba) == 0) goto LAB_00505578;
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0xb4) + uVar7 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xad) & 1) != 0)) {
        FUN_00505220(iVar1,param_3,0,param_5);
      }
LAB_00505578:
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_2 + 0xba));
  }
  if (param_4 == '\0') {
    ExceptionList = local_10;
    return;
  }
  switch(param_3) {
  case 0:
    param_1 = param_1 + 0x58;
    break;
  case 1:
    param_1 = param_1 + 100;
    break;
  case 2:
    param_1 = param_1 + 0x70;
    break;
  case 3:
    param_1 = param_1 + 0x7c;
    break;
  default:
    goto switchD_0050559c_default;
  }
  if (param_1 != 0) {
    local_1c = **(int **)(param_1 + 4);
    local_20 = param_1;
    while( true ) {
      iVar2 = local_1c;
      iVar1 = local_20;
      local_24 = *(int *)(param_1 + 4);
      if ((local_20 == 0) || (local_20 != param_1)) {
        FUN_004dd294();
      }
      if (iVar2 == local_24) break;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(*(int *)(iVar2 + 0xc) + 4) < 2) {
        piVar4 = (int *)FUN_00506d60(local_54,iVar1,iVar2);
        local_20 = *piVar4;
        local_1c = piVar4[1];
      }
      else {
        FUN_006293d0();
      }
    }
  }
switchD_0050559c_default:
  FUN_0045b9f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00505680 @ 00505680 (547 bytes) ---

void __fastcall FUN_00505680(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee56a;
  pvStack_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x38);
  local_8 = 0x12;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &pvStack_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xa8));
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  piVar1 = *(int **)(param_1 + 0xa0);
  local_8._0_1_ = 0x10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x9c);
  local_8._0_1_ = 0xf;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x98);
  local_8._0_1_ = 0xe;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x94);
  local_8._0_1_ = 0xd;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x90);
  local_8._0_1_ = 0xc;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  local_8._0_1_ = 0xb;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,10);
  FUN_00507030(local_1c,param_1 + 0x7c,**(undefined4 **)(param_1 + 0x80),param_1 + 0x7c,
               *(undefined4 **)(param_1 + 0x80));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x80));
}



// --- FUN_00505a40 @ 00505a40 (2304 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall FUN_00505a40(char *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  float local_30;
  float local_2c;
  float local_28;
  char *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bee704;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = '\0';
  param_1[1] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  param_1[0x20] = '\0';
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  *(undefined4 *)(param_1 + 0x30) = _DAT_00c60454;
  *(undefined4 *)(param_1 + 0x34) = _DAT_00c60450;
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x44] = '\0';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  local_8 = 7;
  uStack_7 = 0;
  local_24 = param_1;
  iVar6 = FUN_006ced20();
  *(int *)(param_1 + 0x5c) = iVar6;
  *(undefined1 *)(iVar6 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x5c) + 4) = *(int *)(param_1 + 0x5c);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(int *)(*(int *)(param_1 + 0x5c) + 8) = *(int *)(param_1 + 0x5c);
  param_1[0x60] = '\0';
  param_1[0x61] = '\0';
  param_1[0x62] = '\0';
  param_1[99] = '\0';
  local_8 = 8;
  iVar6 = FUN_006ced20();
  *(int *)(param_1 + 0x68) = iVar6;
  *(undefined1 *)(iVar6 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x68) + 4) = *(int *)(param_1 + 0x68);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(*(int *)(param_1 + 0x68) + 8) = *(int *)(param_1 + 0x68);
  param_1[0x6c] = '\0';
  param_1[0x6d] = '\0';
  param_1[0x6e] = '\0';
  param_1[0x6f] = '\0';
  local_8 = 9;
  iVar6 = FUN_006ced20();
  *(int *)(param_1 + 0x74) = iVar6;
  *(undefined1 *)(iVar6 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x74) + 4) = *(int *)(param_1 + 0x74);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(*(int *)(param_1 + 0x74) + 8) = *(int *)(param_1 + 0x74);
  param_1[0x78] = '\0';
  param_1[0x79] = '\0';
  param_1[0x7a] = '\0';
  param_1[0x7b] = '\0';
  local_8 = 10;
  iVar6 = FUN_006ced20();
  *(int *)(param_1 + 0x80) = iVar6;
  *(undefined1 *)(iVar6 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x80) + 4) = *(int *)(param_1 + 0x80);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(int *)(*(int *)(param_1 + 0x80) + 8) = *(int *)(param_1 + 0x80);
  param_1[0x84] = '\0';
  param_1[0x85] = '\0';
  param_1[0x86] = '\0';
  param_1[0x87] = '\0';
  param_1[0x88] = '\0';
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  param_1[0x90] = '\0';
  param_1[0x91] = '\0';
  param_1[0x92] = '\0';
  param_1[0x93] = '\0';
  param_1[0x94] = '\0';
  param_1[0x95] = '\0';
  param_1[0x96] = '\0';
  param_1[0x97] = '\0';
  param_1[0x98] = '\0';
  param_1[0x99] = '\0';
  param_1[0x9a] = '\0';
  param_1[0x9b] = '\0';
  param_1[0x9c] = '\0';
  param_1[0x9d] = '\0';
  param_1[0x9e] = '\0';
  param_1[0x9f] = '\0';
  param_1[0xa0] = '\0';
  param_1[0xa1] = '\0';
  param_1[0xa2] = '\0';
  param_1[0xa3] = '\0';
  param_1[0xa8] = '\0';
  param_1[0xa9] = '\0';
  param_1[0xaa] = '\0';
  param_1[0xab] = '\0';
  param_1[0xac] = '\0';
  param_1[0xad] = '\0';
  param_1[0xae] = '\0';
  param_1[0xaf] = '\0';
  param_1[0xb0] = '\0';
  param_1[0xb1] = '\0';
  param_1[0xb2] = '\0';
  param_1[0xb3] = '\0';
  local_1c = (int *)0x0;
  _local_8 = CONCAT31(uStack_7,0x12);
  local_18 = (int *)0x9;
  do {
    uVar1 = *(uint *)(param_1 + 0xa8);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0xb0) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 0xac) - uVar1) >> 2))) {
      local_20 = *(int **)(param_1 + 0xac);
      if (local_20 < uVar1) {
        FUN_004dd294();
      }
      FUN_005072c0(&local_2c,param_1 + 0xa4,local_20,&local_1c);
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 0xac);
      *puVar2 = 0;
      *(undefined4 **)(param_1 + 0xac) = puVar2 + 1;
    }
    local_18 = (int *)((int)local_18 + -1);
  } while (local_18 != (int *)0x0);
  local_20 = (int *)FUN_004d95b0(0x11c);
  local_8 = 0x13;
  if (local_20 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_004816f0();
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  local_8 = 0x12;
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x3c) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar6 = *(int *)(param_1 + 0x3c);
  *(float *)(iVar6 + 0xe8) = DAT_00d38388;
  *(float *)(iVar6 + 0xec) = DAT_00d3838c;
  *(float *)(iVar6 + 0xf0) = DAT_00d38390;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  iVar6 = *(int *)(param_1 + 0x3c);
  *(float *)(iVar6 + 0xf4) = DAT_00d38388;
  *(float *)(iVar6 + 0xf8) = DAT_00d3838c;
  fVar5 = DAT_00d38390;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  *(float *)(iVar6 + 0xfc) = fVar5;
  FUN_0046c2b0(1,0);
  FUN_0045b550(0,1);
  local_20 = (int *)FUN_004d95b0(0x11c);
  local_8 = 0x14;
  if (local_20 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_004816f0();
  }
  piVar3 = *(int **)(param_1 + 0x38);
  local_8 = 0x12;
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x38) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar6 = *(int *)(param_1 + 0x38);
  *(float *)(iVar6 + 0xe8) = DAT_00d38388;
  *(float *)(iVar6 + 0xec) = DAT_00d3838c;
  *(float *)(iVar6 + 0xf0) = DAT_00d38390;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  iVar6 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(iVar6 + 0xf4) = DAT_00d6f92c;
  *(undefined4 *)(iVar6 + 0xf8) = DAT_00d6f930;
  uVar4 = DAT_00d6f934;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  *(undefined4 *)(iVar6 + 0xfc) = uVar4;
  FUN_0046c2b0(1,0);
  FUN_0045b550(0,1);
  local_20 = (int *)FUN_004d95b0(0x11c);
  local_8 = 0x15;
  if (local_20 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_004816f0();
  }
  piVar3 = *(int **)(param_1 + 0x40);
  _local_8 = CONCAT31(uStack_7,0x12);
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x40) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar6 = *(int *)(param_1 + 0x40);
  *(float *)(iVar6 + 0xe8) = DAT_00d38388;
  *(float *)(iVar6 + 0xec) = DAT_00d3838c;
  *(float *)(iVar6 + 0xf0) = DAT_00d38390;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  iVar6 = *(int *)(param_1 + 0x40);
  *(float *)(iVar6 + 0xf4) = DAT_00d38388;
  *(float *)(iVar6 + 0xf8) = DAT_00d3838c;
  fVar5 = DAT_00d38390;
  *(int *)(iVar6 + 0xbc) = *(int *)(iVar6 + 0xbc) + 1;
  *(float *)(iVar6 + 0xfc) = fVar5;
  FUN_0046c2b0(1,0);
  FUN_0045b550(0,1);
  uVar4 = _DAT_00c6042c;
  *(undefined4 *)(param_1 + 0x30) = _DAT_00c6042c;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  local_30 = _DAT_00c60428;
  local_2c = _DAT_00c60424;
  local_28 = (float)_DAT_00c60420;
  FUN_00503790(&local_30);
  iVar6 = DAT_00d6fcd8;
  local_11 = '\x01';
  if ((*(int **)(DAT_00d6fcd8 + 0x18) != (int *)0x0) &&
     (puVar8 = (undefined *)(**(code **)(**(int **)(DAT_00d6fcd8 + 0x18) + 8))(),
     puVar8 == &DAT_00d6fe0c)) {
    local_11 = '\0';
  }
  *param_1 = local_11;
  if (*(int *)(iVar6 + 0x1c0) == 0x16) {
    local_11 = '\0';
  }
  piVar7 = (int *)FUN_004d95b0(0xe8);
  local_8 = 0x16;
  if (piVar7 == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_20 = piVar7;
    FUN_0054e100();
    *piVar7 = (int)&PTR_FUN_00c60388;
    piVar7[0x37] = 0;
    piVar7[0x38] = 0;
    piVar7[0x39] = 0;
    local_1c = piVar7;
  }
  if (local_1c != (int *)0x0) {
    LOCK();
    local_1c[1] = local_1c[1] + 1;
    UNLOCK();
  }
  local_8 = 0x17;
  local_20 = local_1c;
  (**(code **)(*local_1c + 0x10))();
  if (local_11 != '\0') {
    local_18 = (int *)FUN_004d95b0(0x4ac);
    local_8 = 0x18;
    if (local_18 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00530930(1);
    }
    piVar3 = *(int **)(param_1 + 0x44);
    local_8 = 0x17;
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar6 = piVar3[1] + -1;
        piVar3[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      *(int **)(param_1 + 0x44) = piVar7;
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
    }
    FUN_005109f0();
  }
  local_18 = (int *)FUN_004d95b0(0xd4);
  local_8 = 0x19;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)FUN_005065d0();
  }
  piVar3 = *(int **)(param_1 + 0x48);
  piVar7 = (int *)(param_1 + 0x48);
  local_8 = 0x17;
  if (piVar3 != local_18) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *piVar7 = (int)local_18;
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
  }
  fVar5 = DAT_00d38390;
  local_28 = _DAT_00c6044c;
  local_30 = DAT_00d38388 * _DAT_00c6044c;
  iVar6 = *piVar7;
  local_2c = DAT_00d3838c * _DAT_00c6044c;
  *(float *)(iVar6 + 0x20) = local_30;
  *(float *)(iVar6 + 0x24) = local_2c;
  uVar4 = _DAT_00c46894;
  local_28 = local_28 * fVar5;
  *(float *)(iVar6 + 0x28) = local_28;
  *(undefined4 *)(*piVar7 + 0x2c) = uVar4;
  FUN_009e5cb0(&local_30,piVar7);
  local_18 = (int *)FUN_004d95b0(0xd4);
  local_8 = 0x1a;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)FUN_005065d0();
  }
  piVar3 = *(int **)(param_1 + 0x4c);
  piVar7 = (int *)(param_1 + 0x4c);
  local_8 = 0x17;
  if (piVar3 != local_18) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *piVar7 = (int)local_18;
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
  }
  fVar5 = DAT_00d38390;
  local_28 = _DAT_00c60430;
  local_30 = DAT_00d38388 * _DAT_00c60430;
  iVar6 = *piVar7;
  local_2c = DAT_00d3838c * _DAT_00c60430;
  *(float *)(iVar6 + 0x20) = local_30;
  *(float *)(iVar6 + 0x24) = local_2c;
  uVar4 = _DAT_00c46894;
  local_28 = local_28 * fVar5;
  *(float *)(iVar6 + 0x28) = local_28;
  *(undefined4 *)(*piVar7 + 0x2c) = uVar4;
  FUN_009e5cb0(&local_30,piVar7);
  local_18 = (int *)FUN_004d95b0(0xd4);
  local_8 = 0x1b;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)FUN_005065d0();
  }
  piVar3 = *(int **)(param_1 + 0x50);
  piVar7 = (int *)(param_1 + 0x50);
  local_8 = 0x17;
  if (piVar3 != local_18) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *piVar7 = (int)local_18;
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
  }
  fVar5 = DAT_00d38390;
  local_28 = _DAT_00c60430;
  local_30 = DAT_00d38388 * _DAT_00c60430;
  iVar6 = *piVar7;
  local_2c = DAT_00d3838c * _DAT_00c60430;
  *(float *)(iVar6 + 0x20) = local_30;
  *(float *)(iVar6 + 0x24) = local_2c;
  uVar4 = _DAT_00c46894;
  local_28 = local_28 * fVar5;
  *(float *)(iVar6 + 0x28) = local_28;
  *(undefined4 *)(*piVar7 + 0x2c) = uVar4;
  *(uint *)(*piVar7 + 0x1c) = *(uint *)(*piVar7 + 0x1c) | 0x1000;
  *(undefined4 *)(*piVar7 + 0x98) = _DAT_00c6032c;
  *(undefined4 *)(*piVar7 + 0x9c) = _DAT_00c60448;
  FUN_009e5cb0(&local_30,piVar7);
  local_18 = (int *)FUN_004d95b0(0xd4);
  local_8 = 0x1c;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)FUN_005065d0();
  }
  piVar3 = *(int **)(param_1 + 0x54);
  piVar7 = (int *)(param_1 + 0x54);
  _local_8 = CONCAT31(uStack_7,0x17);
  if (piVar3 != local_18) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar6 = piVar3[1] + -1;
      piVar3[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *piVar7 = (int)local_18;
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
  }
  fVar5 = DAT_00d38390;
  local_28 = _DAT_00c60430;
  local_30 = DAT_00d38388 * _DAT_00c60430;
  iVar6 = *piVar7;
  local_2c = DAT_00d3838c * _DAT_00c60430;
  *(float *)(iVar6 + 0x20) = local_30;
  *(float *)(iVar6 + 0x24) = local_2c;
  uVar4 = _DAT_00c46894;
  local_28 = local_28 * fVar5;
  *(float *)(iVar6 + 0x28) = local_28;
  *(undefined4 *)(*piVar7 + 0x2c) = uVar4;
  FUN_009e5cb0(&local_30,piVar7);
  FUN_00504810();
  if (*(int *)(param_1 + 0x44) == 0) {
    param_1[2] = '\0';
  }
  else {
    param_1[2] = param_1[1];
    FUN_00504130();
  }
  _local_8 = CONCAT31(uStack_7,0x12);
  LOCK();
  iVar6 = local_1c[1] + -1;
  local_1c[1] = iVar6;
  UNLOCK();
  if (iVar6 == 0) {
    (**(code **)(*local_1c + 4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00506340 @ 00506340 (40 bytes) ---

int __thiscall FUN_00506340(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return param_1[1] - param_2[1] >> 2;
}



// --- FUN_00506370 @ 00506370 (51 bytes) ---

void __thiscall FUN_00506370(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  *param_2 = *param_1;
  fVar1 = param_1[2];
  param_2[1] = param_1[1];
  param_2[2] = fVar1;
  *param_2 = *param_2 * param_3;
  param_2[1] = param_2[1] * param_3;
  param_2[2] = param_3 * param_2[2];
  return;
}



// --- FUN_005063b0 @ 005063b0 (122 bytes) ---

void __thiscall FUN_005063b0(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffff7;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_2 + 0x1c) & 8 | *(uint *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x74) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  return;
}



// --- FUN_00506460 @ 00506460 (53 bytes) ---

int * __thiscall FUN_00506460(int *param_1,uint param_2,int param_3)

{
  *param_1 = 0;
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 4))) || (*(uint *)(param_3 + 8) < param_2))
  {
    FUN_004dd294();
  }
  *param_1 = param_3;
  param_1[1] = param_2;
  return param_1;
}



// --- FUN_005064a0 @ 005064a0 (39 bytes) ---

uint FUN_005064a0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_2 + 8))();
  return ~-(uint)(iVar1 != param_1) & (uint)param_2;
}



// --- FUN_005064d0 @ 005064d0 (47 bytes) ---

void * FUN_005064d0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_00506500 @ 00506500 (127 bytes) ---

void __thiscall FUN_00506500(int param_1,byte param_2)

{
  int iVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff68f;
  local_10 = ExceptionList;
  iVar1 = **(int **)(param_1 + 0x24);
  if (iVar1 == 0) {
    ExceptionList = &local_10;
    local_14 = param_1;
    local_14 = FUN_004d95b0(0x10);
    local_8 = iVar1;
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0045f780();
    }
    local_14 = iVar1;
    FUN_00865de0(0,&local_14);
  }
  *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) & 0xf0ff | (ushort)param_2 << 8;
  ExceptionList = local_10;
  return;
}



// --- FUN_00506580 @ 00506580 (71 bytes) ---

void __thiscall FUN_00506580(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x144);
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
    *(int **)(param_1 + 0x144) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_005065d0 @ 005065d0 (385 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005065d0(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  FUN_0047dd70();
  *param_1 = &PTR_FUN_00c60338;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  uVar2 = _DAT_00c60330;
  param_1[7] = 0;
  param_1[0x26] = uVar2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  uVar2 = _DAT_00c6032c;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x27] = uVar2;
  fVar4 = DAT_00d383b0;
  fVar3 = DAT_00d383ac;
  fVar1 = DAT_00d383a8 * 0.0;
  param_1[0x2d] = DAT_00d383a4 * 0.0;
  param_1[0x2e] = fVar1;
  param_1[0x2f] = fVar3 * 0.0;
  param_1[0x30] = fVar4 * 0.0;
  param_1[0x31] = DAT_00d383a4;
  param_1[0x32] = DAT_00d383a8;
  param_1[0x33] = DAT_00d383ac;
  param_1[0x34] = DAT_00d383b0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  return param_1;
}



// --- FUN_00506770 @ 00506770 (38 bytes) ---

undefined4 __thiscall FUN_00506770(undefined4 param_1,byte param_2)

{
  FUN_0047dda0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xd4);
  }
  return param_1;
}



// --- FUN_005067b0 @ 005067b0 (15 bytes) ---

undefined1 __thiscall FUN_005067b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20) = param_2;
  return 1;
}



// --- FUN_005067c0 @ 005067c0 (162 bytes) ---

void __fastcall FUN_005067c0(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bee734;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0xe4);
  local_8 = 2;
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
  }
  piVar1 = *(int **)(param_1 + 0xe0);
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
  piVar1 = *(int **)(param_1 + 0xdc);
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
  FUN_0054d080();
  ExceptionList = local_10;
  return;
}



// --- FUN_00506870 @ 00506870 (121 bytes) ---

int __fastcall FUN_00506870(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee74f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x4c,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d72004 = 0;
  }
  else {
    DAT_00d72004 = FUN_00537280(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d72004 != 0) {
    FUN_005075a0();
    ExceptionList = local_10;
    return DAT_00d72004;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005068f0 @ 005068f0 (121 bytes) ---

void FUN_005068f0(char *param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint *puVar1;
  
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (param_6 == '\0') {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 & 0xfffffff7;
      FUN_006293d0();
    }
    else {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 | 8;
      FUN_006293d0();
    }
  }
  *param_1 = param_6;
  return;
}



// --- FUN_00506970 @ 00506970 (122 bytes) ---

void FUN_00506970(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_3 + 0xc);
    *(undefined4 *)(iVar1 + 0x20) = param_6;
    *(undefined4 *)(iVar1 + 0x24) = param_7;
    *(undefined4 *)(iVar1 + 0x28) = param_8;
    FUN_006293d0();
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  param_1[2] = param_8;
  return;
}



// --- FUN_005069f0 @ 005069f0 (101 bytes) ---

void FUN_005069f0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(*(int *)(param_3 + 0xc) + 0x2c) = param_6;
    FUN_006293d0();
  }
  *param_1 = param_6;
  return;
}



// --- FUN_00506a60 @ 00506a60 (121 bytes) ---

void FUN_00506a60(char *param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint *puVar1;
  
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (param_6 == '\0') {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 & 0xfffffffe;
      FUN_006293d0();
    }
    else {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 | 1;
      FUN_006293d0();
    }
  }
  *param_1 = param_6;
  return;
}



// --- FUN_00506ae0 @ 00506ae0 (121 bytes) ---

void FUN_00506ae0(char *param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint *puVar1;
  
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (param_6 == '\0') {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 & 0xfffffffd;
      FUN_006293d0();
    }
    else {
      puVar1 = (uint *)(*(int *)(param_3 + 0xc) + 0x1c);
      *puVar1 = *puVar1 | 2;
      FUN_006293d0();
    }
  }
  *param_1 = param_6;
  return;
}



// --- FUN_00506b60 @ 00506b60 (96 bytes) ---

void FUN_00506b60(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined1 param_6)

{
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    *(undefined1 *)(*(int *)(param_3 + 0xc) + 0x74) = param_6;
    FUN_006293d0();
  }
  *param_1 = param_6;
  return;
}



// --- FUN_00506bc0 @ 00506bc0 (97 bytes) ---

void FUN_00506bc0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_005043f0(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_00506bc0(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00506c30 @ 00506c30 (30 bytes) ---

void FUN_00506c30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    do {
      puVar1 = param_1 + 1;
      *param_1 = *param_3;
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}



// --- FUN_00506c50 @ 00506c50 (38 bytes) ---

undefined4 __thiscall FUN_00506c50(undefined4 param_1,byte param_2)

{
  FUN_005067c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xe8);
  }
  return param_1;
}



// --- FUN_00506c80 @ 00506c80 (72 bytes) ---

void FUN_00506c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    iVar1 = *param_4;
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
    *(undefined1 *)(puVar2 + 4) = param_5;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
  }
  return;
}



// --- FUN_00506cd0 @ 00506cd0 (71 bytes) ---

void FUN_00506cd0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00506cd0(*(undefined4 *)(param_1 + 8));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00506d30 @ 00506d30 (45 bytes) ---

undefined4 * FUN_00506d30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2;
  puVar2 = param_1;
  if (param_2 != 0) {
    do {
      iVar1 = iVar1 + -1;
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    } while (iVar1 != 0);
  }
  return param_1 + param_2;
}



// --- FUN_00506d60 @ 00506d60 (667 bytes) ---

void FUN_00506d60(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x11) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006293d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x11) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x11) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x11) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[4];
      *(char *)(param_3 + 4) = (char)piVar2[4];
      *(char *)(piVar2 + 4) = (char)iVar6;
      goto LAB_00506eca;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x11) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      piVar3 = (int *)FUN_009e56f0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      uVar4 = FUN_00872a40(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00506eca:
  if ((char)local_18[4] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[4] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_009e5780(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(*piVar5 + 0x10) != '\x01') || (*(char *)(piVar5[2] + 0x10) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x10) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x10) = 1;
                *(undefined1 *)(piVar5 + 4) = 0;
                FUN_009b3720(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 4) = (char)piVar2[4];
              *(undefined1 *)(piVar2 + 4) = 1;
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              FUN_009e5780(piVar2);
              break;
            }
LAB_00506f88:
            *(undefined1 *)(piVar5 + 4) = 0;
          }
        }
        else {
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_009b3720(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(piVar5[2] + 0x10) == '\x01') && (*(char *)(*piVar5 + 0x10) == '\x01'))
            goto LAB_00506f88;
            if (*(char *)(*piVar5 + 0x10) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              *(undefined1 *)(piVar5 + 4) = 0;
              FUN_009e5780(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 4) = (char)piVar2[4];
            *(undefined1 *)(piVar2 + 4) = 1;
            *(undefined1 *)(*piVar5 + 0x10) = 1;
            FUN_009b3720(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 4) = 1;
  }
  piVar2 = (int *)local_18[3];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar6 = piVar2[1] + -1;
    piVar2[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00507030 @ 00507030 (198 bytes) ---

void __thiscall
FUN_00507030(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00506cd0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006293d0();
    FUN_00506d60(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00507100 @ 00507100 (440 bytes) ---

void __thiscall
FUN_00507100(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_5 = (undefined4 *)*param_5;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_4) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_4;
      }
      iVar1 = FUN_005364a0(uVar4,0);
      uVar2 = FUN_00984f40(*(undefined4 *)(param_1 + 4),param_3,iVar1);
      uVar2 = FUN_00506d30(uVar2,param_4,&param_5);
      FUN_00984f40(param_3,*(undefined4 *)(param_1 + 8),uVar2);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 4;
      *(int *)(param_1 + 4) = iVar1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar5 = param_4 * 4;
    if ((uint)(iVar1 - param_3 >> 2) < param_4) {
      FUN_00984f40(param_3,iVar1,iVar5 + param_3);
      FUN_00506d30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
      FUN_00506c30(param_3,*(int *)(param_1 + 8) + param_4 * -4,&param_5);
      return;
    }
    iVar3 = iVar1 + param_4 * -4;
    uVar2 = FUN_00984f40(iVar3,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00845610(param_3,iVar3,iVar1);
    FUN_00506c30(param_3,iVar5 + param_3,&param_5);
  }
  return;
}



// --- FUN_005072c0 @ 005072c0 (137 bytes) ---

void __thiscall FUN_005072c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00507100(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00507350 @ 00507350 (38 bytes) ---

void __fastcall FUN_00507350(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00507030(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00507390 @ 00507390 (106 bytes) ---

void __thiscall FUN_00507390(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_005072c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00507400 @ 00507400 (44 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0050740c) */

uint FUN_00507400(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(uint *)(iVar1 + 8) >> 0x19 & 1;
}



// --- FUN_00507430 @ 00507430 (44 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0050743c) */

uint FUN_00507430(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(uint *)(iVar1 + 8) >> 0x1a & 1;
}



// --- FUN_00507460 @ 00507460 (41 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0050746c) */

uint FUN_00507460(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(uint *)(iVar1 + 0xc) & 1;
}



// --- FUN_00507490 @ 00507490 (44 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0050749c) */

uint FUN_00507490(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(uint *)(iVar1 + 0xc) >> 0x13 & 1;
}



