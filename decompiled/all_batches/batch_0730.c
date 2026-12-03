// === GrandFantasia.exe FULL DECOMPILE batch_0730.c (funcs 29161..29200 / 52225) ===

// --- FUN_00b498e0 @ 00b498e0 (103 bytes) ---

void FUN_00b498e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c33d11;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00b49850(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_007606b0(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00b49960 @ 00b49960 (134 bytes) ---

undefined4 *
FUN_00b49960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33d31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_00b49850(param_4 + 1);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b499e6 @ 00b499e6 (9 bytes) ---

void Catch_All_00b499e6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b49a00 @ 00b49a00 (431 bytes) ---

void __thiscall
FUN_00b49a00(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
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
  ExceptionList = &local_10;
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00b49960(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b49bb0 @ 00b49bb0 (174 bytes) ---

void __thiscall FUN_00b49bb0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b49c08;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b49c08:
  piVar4 = (int *)FUN_00b49a00(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b49c60 @ 00b49c60 (35 bytes) ---

bool FUN_00b49c60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc3128,3);
  return iVar1 == 0;
}



// --- FUN_00b49c90 @ 00b49c90 (24 bytes) ---

void FUN_00b49c90(undefined4 param_1)

{
  FUN_00b4b370(&DAT_00d7cdac,param_1);
  return;
}



// --- FUN_00b49cb0 @ 00b49cb0 (24 bytes) ---

void FUN_00b49cb0(undefined4 param_1)

{
  FUN_00b4b370(&DAT_00d7cdb8,param_1);
  return;
}



// --- FUN_00b49cd0 @ 00b49cd0 (24 bytes) ---

void FUN_00b49cd0(undefined4 param_1)

{
  FUN_00b4b370(&DAT_00d7cdc4,param_1);
  return;
}



// --- FUN_00b49cf0 @ 00b49cf0 (1410 bytes) ---

void FUN_00b49cf0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_474 [4];
  uint local_470;
  undefined **ppuStack_46c;
  undefined1 *puStack_468;
  int iStack_464;
  undefined **local_460;
  undefined **local_45c;
  undefined1 local_444 [1024];
  undefined1 local_44 [12];
  undefined1 local_38 [4];
  uint local_34;
  int local_24;
  uint local_20;
  undefined *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar6 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33d7f;
  local_10 = ExceptionList;
  local_45c = (undefined **)param_3;
  local_460 = (undefined **)0xb49d22;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *puVar6;
  local_460 = (undefined **)0xb49d34;
  local_45c = (undefined **)(puVar6 + 1);
  FUN_00b82530();
  local_45c = (undefined **)(puVar6 + 8);
  local_460 = (undefined **)0xb49d3f;
  FUN_00b3c9b0();
  local_45c = (undefined **)&param_3;
  local_460 = (undefined **)0xb49d4a;
  FUN_00b75cd0();
  local_45c = (undefined **)&param_3;
  puVar6[9] = param_3;
  local_460 = (undefined **)0xb49d5b;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0xb);
  puVar6[10] = param_3;
  local_460 = (undefined **)0xb49d6c;
  FUN_00b3c9b0();
  local_45c = (undefined **)(puVar6 + 0xc);
  local_460 = (undefined **)0xb49d77;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0xd);
  local_460 = (undefined **)0xb49d82;
  FUN_00b82530();
  param_3 = puVar6 + 0x14;
  local_460 = (undefined **)0xb49d90;
  local_45c = (undefined **)param_3;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x15);
  local_460 = (undefined **)0xb49d9b;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x16);
  local_460 = (undefined **)0xb49da6;
  FUN_00b82530();
  local_45c = (undefined **)(puVar6 + 0x1d);
  local_460 = (undefined **)0xb49db1;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x1e);
  local_460 = (undefined **)0xb49dbc;
  FUN_00b82530();
  local_45c = (undefined **)(puVar6 + 0x25);
  local_460 = (undefined **)0xb49dca;
  FUN_00b82530();
  puVar1 = puVar6 + 0x2c;
  local_460 = (undefined **)0xb49ddb;
  local_45c = (undefined **)puVar1;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x2d);
  local_460 = (undefined **)0xb49de9;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x2e);
  local_460 = (undefined **)0xb49df7;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x2f);
  local_460 = (undefined **)0xb49e05;
  FUN_00b82530();
  local_45c = (undefined **)(puVar6 + 0x36);
  local_460 = (undefined **)0xb49e13;
  FUN_00b75cd0();
  local_45c = (undefined **)(puVar6 + 0x37);
  local_460 = (undefined **)0xb49e21;
  FUN_00b82530();
  local_45c = (undefined **)(puVar6 + 0x3e);
  local_460 = (undefined **)0xb49e2f;
  FUN_00b82530();
  local_45c = (undefined **)0xb49e34;
  FUN_005ec360();
  local_45c = (undefined **)0x1;
  local_460 = (undefined **)0xb49e3b;
  cVar3 = FUN_005ec040();
  if (cVar3 == '\0') {
    local_14 = auStack_474;
    local_45c = (undefined **)0xf;
    local_460 = (undefined **)0x0;
    local_470 = local_470 & 0xffffff00;
    FUN_004095b0(puVar6 + 1,0,0xffffffff);
    iStack_464 = FUN_00b5bc20(local_38,*param_2);
    local_45c = (undefined **)0xffffffff;
    local_460 = (undefined **)0x0;
    local_8 = 0;
    puStack_468 = (undefined1 *)0xb49e87;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_20) {
      local_45c = (undefined **)local_34;
                    /* WARNING: Subroutine does not return */
      local_460 = (undefined **)&UNK_00b49ea1;
      FUN_004013b0();
    }
    local_14 = auStack_474;
    local_460 = (undefined **)0x0;
    local_45c = (undefined **)0xf;
    local_470 = local_470 & 0xffffff00;
    FUN_004095b0(puVar6 + 0xd,0,0xffffffff);
    iStack_464 = FUN_00b5bc20(local_38,*param_2);
    local_45c = (undefined **)0xffffffff;
    local_460 = (undefined **)0x0;
    local_8 = 1;
    puStack_468 = (undefined1 *)0xb49eeb;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_20) {
      local_45c = (undefined **)local_34;
                    /* WARNING: Subroutine does not return */
      local_460 = (undefined **)&UNK_00b49f00;
      FUN_004013b0();
    }
  }
  local_45c = (undefined **)0x1b8;
  local_460 = (undefined **)0xb49f0d;
  param_2 = (undefined4 *)FUN_00401370();
  local_8 = 2;
  if (param_2 == (undefined4 *)0x0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    local_45c = (undefined **)0xb49f25;
    puVar4 = (undefined1 *)FUN_00b41ac0();
  }
  local_45c = (undefined **)puVar6;
  local_8 = 0xffffffff;
  local_460 = (undefined **)0xb49f3a;
  FUN_00b42650();
  local_18 = (undefined *)*puVar6;
  local_45c = &local_18;
  local_460 = (undefined **)local_44;
  iStack_464 = 0xb49f54;
  local_14 = puVar4;
  FUN_00b64a70();
  local_45c = (undefined **)param_3;
  local_460 = &local_18;
  iStack_464 = 0xb49f66;
  FUN_00b4c080();
  puVar2 = local_18;
  puVar5 = DAT_00d7cdbc;
  if ((local_18 == (undefined *)0x0) || (local_18 != &DAT_00d7cdb8)) {
    local_45c = (undefined **)0xb49f80;
    FUN_004dd294();
  }
  if (local_14 == puVar5) {
    local_45c = (undefined **)0x10;
    local_460 = (undefined **)0xb49f8c;
    puVar5 = (undefined1 *)FUN_00401370();
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)0x0;
    }
    else {
      local_45c = (undefined **)0x0;
      iStack_464 = 0;
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined4 *)(puVar5 + 8) = 0;
      *(undefined4 *)(puVar5 + 0xc) = 0;
      ppuStack_46c = &local_18;
      local_470 = 0xb49fb1;
      puStack_468 = puVar5;
      local_460 = (undefined **)puVar5;
      FUN_00754a00();
    }
    local_18 = (undefined *)*param_3;
    local_45c = &local_18;
    local_460 = (undefined **)local_44;
    local_8 = 0xffffffff;
    iStack_464 = 0xb49fd9;
    local_14 = puVar5;
    FUN_00b64a70();
  }
  else {
    if (puVar2 == (undefined *)0x0) {
      local_45c = (undefined **)0xb49fe4;
      FUN_004dd294();
    }
    if (local_14 == *(undefined1 **)(puVar2 + 4)) {
      local_45c = (undefined **)0xb49ff1;
      FUN_004dd294();
    }
  }
  local_45c = (undefined **)&param_2;
  local_460 = (undefined **)0xb4a005;
  param_2 = (undefined4 *)puVar4;
  FUN_0084c690();
  local_460 = &local_18;
  iStack_464 = 0xb4a017;
  local_45c = (undefined **)puVar1;
  puVar6 = (undefined4 *)FUN_00b4c080();
  puVar2 = (undefined *)*puVar6;
  puVar5 = (undefined1 *)puVar6[1];
  local_14 = DAT_00d7cdc8;
  if ((puVar2 == (undefined *)0x0) || (puVar2 != &DAT_00d7cdc4)) {
    local_45c = (undefined **)0xb4a036;
    FUN_004dd294();
  }
  if (puVar5 == local_14) {
    local_45c = (undefined **)0x10;
    local_460 = (undefined **)0xb4a042;
    puVar5 = (undefined1 *)FUN_00401370();
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)0x0;
    }
    else {
      local_45c = (undefined **)0x0;
      iStack_464 = 0;
      ppuStack_46c = &local_18;
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined4 *)(puVar5 + 8) = 0;
      *(undefined4 *)(puVar5 + 0xc) = 0;
      local_470 = 0xb4a067;
      puStack_468 = puVar5;
      local_460 = (undefined **)puVar5;
      FUN_00754a00();
    }
    local_18 = (undefined *)*puVar1;
    local_45c = &local_18;
    local_460 = (undefined **)local_44;
    local_8 = 0xffffffff;
    iStack_464 = 0xb4a08f;
    local_14 = puVar5;
    FUN_00b64a70();
  }
  else {
    if (puVar2 == (undefined *)0x0) {
      local_45c = (undefined **)0xb4a09a;
      FUN_004dd294();
    }
    if (puVar5 == *(undefined1 **)(puVar2 + 4)) {
      local_45c = (undefined **)0xb4a0a4;
      FUN_004dd294();
    }
  }
  local_45c = (undefined **)&param_2;
  local_460 = (undefined **)0xb4a0b5;
  param_2 = (undefined4 *)puVar4;
  FUN_0084c690();
  iVar7 = 0;
  for (uVar8 = 0;
      (*(int *)(puVar4 + 0xdc) != 0 &&
      (uVar8 < (uint)((*(int *)(puVar4 + 0xe0) - *(int *)(puVar4 + 0xdc)) / 0x1c)));
      uVar8 = uVar8 + 1) {
    if ((*(int *)(puVar4 + 0xdc) == 0) ||
       ((uint)((*(int *)(puVar4 + 0xe0) - *(int *)(puVar4 + 0xdc)) / 0x1c) <= uVar8)) {
      local_45c = (undefined **)0xb4a11f;
      FUN_004dd294();
    }
    local_45c = (undefined **)0xffffffff;
    iStack_464 = *(int *)(puVar4 + 0xdc) + iVar7;
    local_460 = (undefined **)0x0;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    puStack_468 = (undefined1 *)0xb4a146;
    FUN_004095b0();
    local_8 = 5;
    if (local_24 == 0) {
      local_8 = 0xffffffff;
      if (0xf < local_20) {
        local_45c = (undefined **)local_34;
                    /* WARNING: Subroutine does not return */
        local_460 = (undefined **)&UNK_00b4a16d;
        FUN_004013b0();
      }
    }
    else {
      if ((*(int *)(puVar4 + 0xdc) == 0) ||
         ((uint)((*(int *)(puVar4 + 0xe0) - *(int *)(puVar4 + 0xdc)) / 0x1c) <= uVar8)) {
        local_45c = (undefined **)0xb4a1a9;
        FUN_004dd294();
      }
      iStack_464 = *(int *)(puVar4 + 0xdc) + iVar7;
      if (*(uint *)(iStack_464 + 0x18) < 0x10) {
        iStack_464 = iStack_464 + 4;
      }
      else {
        iStack_464 = *(int *)(iStack_464 + 4);
      }
      local_45c = (undefined **)local_444;
      puStack_468 = (undefined1 *)0xb4a1cd;
      local_460 = (undefined **)puVar4;
      cVar3 = FUN_00b3f390();
      local_8 = 0xffffffff;
      if (cVar3 == '\0') {
        if (0xf < local_20) {
          local_45c = (undefined **)local_34;
                    /* WARNING: Subroutine does not return */
          local_460 = (undefined **)&UNK_00b4a1ea;
          FUN_004013b0();
        }
      }
      else if (0xf < local_20) {
        local_45c = (undefined **)local_34;
                    /* WARNING: Subroutine does not return */
        local_460 = (undefined **)&UNK_00b4a207;
        FUN_004013b0();
      }
    }
    local_8 = 0xffffffff;
    iVar7 = iVar7 + 0x1c;
  }
  local_14 = (undefined1 *)**(int **)(puVar4 + 0x174);
  local_18 = puVar4 + 0x170;
  while( true ) {
    puVar2 = local_18;
    iVar7 = *(int *)(puVar4 + 0x174);
    if ((local_18 == (undefined1 *)0x0) || (local_18 != puVar4 + 0x170)) {
      local_45c = (undefined **)0xb4a240;
      FUN_004dd294();
    }
    if (local_14 == (undefined1 *)iVar7) break;
    if (puVar2 == (undefined1 *)0x0) {
      local_45c = (undefined **)0xb4a24e;
      FUN_004dd294();
    }
    if (local_14 == (undefined1 *)*(int *)(puVar2 + 4)) {
      local_45c = (undefined **)0xb4a25b;
      FUN_004dd294();
    }
    param_2 = *(undefined4 **)((int)local_14 + 0xc);
    if (param_2 != (undefined4 *)0x0) {
      local_45c = (undefined **)&param_2;
      local_460 = (undefined **)local_44;
      iStack_464 = 0xb4a27a;
      FUN_006e4680();
    }
    local_45c = (undefined **)0xb4a282;
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4a2a0 @ 00b4a2a0 (3569 bytes) ---

void FUN_00b4a2a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_f0;
  uint local_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  char *pcStack_e0;
  undefined1 *local_dc;
  undefined1 **local_d8;
  undefined1 local_c8 [4];
  undefined4 local_c4;
  uint local_b0;
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [4];
  uint local_78;
  undefined4 local_68;
  uint local_64;
  int local_60;
  int local_5c;
  char local_58 [4];
  uint local_54;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33dc4;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  local_5c = iVar4;
  if (iVar4 % 3 != 0) {
    local_d8 = (undefined1 **)0x3;
    pcStack_e0 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    iStack_e4 = 0xb4a2f9;
    ExceptionList = &local_10;
    local_dc = (undefined1 *)iVar4;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_d8 = (undefined1 **)0x0;
  local_dc = &DAT_00c4f132;
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  pcStack_e0 = (char *)0xb4a32a;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if ((DAT_00d7cda8 & 1) == 0) {
    DAT_00d7cda8 = DAT_00d7cda8 | 1;
    DAT_00d7cda0 = (undefined *)0x0;
    DAT_00d7cda4 = 0;
  }
  if ((DAT_00d7cda8 & 2) == 0) {
    DAT_00d7cda8 = DAT_00d7cda8 | 2;
    DAT_00d7cd98 = (undefined *)0x0;
    DAT_00d7cd9c = 0;
  }
  if ((DAT_00d7cda8 & 4) == 0) {
    DAT_00d7cda8 = DAT_00d7cda8 | 4;
    DAT_00d7cd90 = (undefined *)0x0;
    DAT_00d7cd94 = 0;
  }
  local_20 = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  local_60 = 0;
  if (0 < iVar4) {
    do {
      local_d8 = (undefined1 **)&local_24;
      local_dc = (undefined1 *)0xb4a39f;
      FUN_00b75cd0();
      local_d8 = (undefined1 **)local_58;
      local_dc = (undefined1 *)0xb4a3aa;
      FUN_00b82530();
      if (param_2 == 0) {
        local_d8 = (undefined1 **)0xb4a3b6;
        FUN_004dd294();
      }
      local_d8 = (undefined1 **)&local_24;
      local_dc = local_a4;
      pcStack_e0 = (char *)0xb4a3c8;
      piVar1 = (int *)FUN_00b4c080();
      local_38 = *piVar1;
      iVar4 = piVar1[1];
      local_d8 = (undefined1 **)&local_24;
      local_dc = local_94;
      pcStack_e0 = (char *)0xb4a3e5;
      puVar2 = (undefined4 *)FUN_00b4c080();
      DAT_00d7cda0 = (undefined *)*puVar2;
      DAT_00d7cda4 = puVar2[1];
      if (local_44 == 0) {
        if (local_44 == 0) {
          iVar3 = *(int *)(param_2 + 4);
          if ((local_38 == 0) || (local_38 != param_2)) {
            local_d8 = (undefined1 **)0xb4a739;
            FUN_004dd294();
          }
          if (iVar4 != iVar3) {
            if (local_38 == 0) {
              local_d8 = (undefined1 **)0xb4a74d;
              FUN_004dd294();
            }
            if (iVar4 == *(int *)(local_38 + 4)) {
              local_d8 = (undefined1 **)0xb4a75a;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)&uStack_f0;
            local_d8 = (undefined1 **)0xf;
            local_dc = (undefined1 *)0x0;
            local_ec = local_ec & 0xffffff00;
            FUN_004095b0(*(int *)(iVar4 + 0x10) + 4,0,0xffffffff);
            pcStack_e0 = (char *)FUN_00b5bc20(local_7c,local_24);
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            local_8._0_1_ = 1;
            iStack_e4 = 0xb4a79e;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_64) {
              local_d8 = (undefined1 **)local_78;
                    /* WARNING: Subroutine does not return */
              local_dc = &UNK_00b4a7b0;
              FUN_004013b0();
            }
            if (iVar4 == *(int *)(local_38 + 4)) {
              local_d8 = (undefined1 **)0xb4a7c0;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4a7d2;
            FUN_004095b0();
          }
          iVar3 = DAT_00d7cdb0;
          if ((DAT_00d7cda0 == (undefined *)0x0) || (DAT_00d7cda0 != &DAT_00d7cdac)) {
            local_d8 = (undefined1 **)0xb4a7ed;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 != iVar3) {
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4a806;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4a81b;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)&uStack_f0;
            local_d8 = (undefined1 **)0xf;
            local_dc = (undefined1 *)0x0;
            local_ec = local_ec & 0xffffff00;
            FUN_004095b0(*(int *)(DAT_00d7cda4 + 0x10) + 4,0,0xffffffff);
            pcStack_e0 = (char *)FUN_00b5bc20(local_7c,local_24);
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            local_8._0_1_ = 2;
            iStack_e4 = 0xb4a865;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_64) {
              local_d8 = (undefined1 **)local_78;
                    /* WARNING: Subroutine does not return */
              local_dc = &UNK_00b4a877;
              FUN_004013b0();
            }
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4a887;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4a89c;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4a8b4;
            FUN_004095b0();
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4a8c1;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4a8d7;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)(uint)*(ushort *)(*(int *)(DAT_00d7cda4 + 0x10) + 0x4c);
            local_d8 = &local_2c;
            local_dc = local_9c;
            pcStack_e0 = (char *)0xb4a8fb;
            puVar2 = (undefined4 *)FUN_00b4c080();
            iVar3 = DAT_00d7cdbc;
            DAT_00d7cd98 = (undefined *)*puVar2;
            DAT_00d7cd9c = puVar2[1];
            if ((DAT_00d7cd98 == (undefined *)0x0) || (DAT_00d7cd98 != &DAT_00d7cdb8)) {
              local_d8 = (undefined1 **)0xb4a923;
              FUN_004dd294();
            }
            if (DAT_00d7cd9c != iVar3) {
              if (DAT_00d7cd98 == (undefined *)0x0) {
                local_d8 = (undefined1 **)0xb4a93e;
                FUN_004dd294();
              }
              if (DAT_00d7cd9c == *(int *)(DAT_00d7cd98 + 4)) {
                local_d8 = (undefined1 **)0xb4a953;
                FUN_004dd294();
              }
              local_30 = *(int *)(DAT_00d7cd9c + 0x10);
              puVar2 = *(undefined4 **)(local_30 + 4);
              if (*(undefined4 **)(local_30 + 8) < puVar2) {
                local_d8 = (undefined1 **)0xb4a96c;
                FUN_004dd294();
              }
              local_20 = local_30;
              iVar3 = local_30;
              local_1c = puVar2;
              while( true ) {
                puVar2 = *(undefined4 **)(local_30 + 8);
                if (puVar2 < *(undefined4 **)(local_30 + 4)) {
                  local_d8 = (undefined1 **)0xb4a984;
                  FUN_004dd294();
                  iVar3 = local_20;
                }
                if ((iVar3 == 0) || (iVar3 != local_30)) {
                  local_d8 = (undefined1 **)0xb4a995;
                  FUN_004dd294();
                  iVar3 = local_20;
                }
                if (local_1c == puVar2) goto LAB_00b4a9f9;
                if (iVar3 == 0) {
                  local_d8 = (undefined1 **)0xb4a9a6;
                  FUN_004dd294();
                  iVar3 = local_20;
                }
                if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
                  local_d8 = (undefined1 **)0xb4a9b6;
                  FUN_004dd294();
                  iVar3 = local_20;
                }
                if (local_24 == *(int *)*local_1c) break;
                if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
                  local_d8 = (undefined1 **)0xb4a9cf;
                  FUN_004dd294();
                  iVar3 = local_20;
                }
                local_1c = local_1c + 1;
              }
              if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
                local_d8 = (undefined1 **)0xb4a9e5;
                FUN_004dd294();
              }
              local_d8 = (undefined1 **)0xffffffff;
              local_dc = (undefined1 *)0x0;
              pcStack_e0 = local_58;
              iStack_e4 = 0xb4a9f9;
              FUN_004095b0();
            }
LAB_00b4a9f9:
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4aa06;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4aa1b;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)(uint)*(ushort *)(*(int *)(DAT_00d7cda4 + 0x10) + 0xcc);
            local_d8 = &local_2c;
            local_dc = local_8c;
            pcStack_e0 = (char *)0xb4aa43;
            puVar2 = (undefined4 *)FUN_00b4c080();
            iVar3 = DAT_00d7cdc8;
            DAT_00d7cd90 = (undefined *)*puVar2;
            DAT_00d7cd94 = puVar2[1];
            if ((DAT_00d7cd90 == (undefined *)0x0) || (DAT_00d7cd90 != &DAT_00d7cdc4)) {
              local_d8 = (undefined1 **)0xb4aa6b;
              FUN_004dd294();
            }
            if (DAT_00d7cd94 != iVar3) {
              if (DAT_00d7cd90 == (undefined *)0x0) {
                local_d8 = (undefined1 **)0xb4aa86;
                FUN_004dd294();
              }
              if (DAT_00d7cd94 == *(int *)(DAT_00d7cd90 + 4)) {
                local_d8 = (undefined1 **)0xb4aa9b;
                FUN_004dd294();
              }
              local_28 = *(int *)(DAT_00d7cd94 + 0x10);
              puVar2 = *(undefined4 **)(local_28 + 4);
              iVar3 = local_28;
              if (*(undefined4 **)(local_28 + 8) < puVar2) {
                local_d8 = (undefined1 **)0xb4aab4;
                FUN_004dd294();
                iVar3 = local_28;
              }
              while( true ) {
                local_14 = puVar2;
                local_18 = iVar3;
                puVar2 = *(undefined4 **)(local_28 + 8);
                if (puVar2 < *(undefined4 **)(local_28 + 4)) {
                  local_d8 = (undefined1 **)0xb4aacd;
                  FUN_004dd294();
                }
                if ((local_18 == 0) || (local_18 != local_28)) {
                  local_d8 = (undefined1 **)0xb4aae0;
                  FUN_004dd294();
                }
                if (local_14 == puVar2) goto LAB_00b4ab44;
                if (local_18 == 0) {
                  local_d8 = (undefined1 **)0xb4aaf1;
                  FUN_004dd294();
                }
                if (*(undefined4 **)(local_18 + 8) <= local_14) {
                  local_d8 = (undefined1 **)0xb4ab01;
                  FUN_004dd294();
                }
                if (local_24 == *(int *)*local_14) break;
                if (*(undefined4 **)(local_18 + 8) <= local_14) {
                  local_d8 = (undefined1 **)0xb4ab1a;
                  FUN_004dd294();
                }
                iVar3 = local_18;
                puVar2 = local_14 + 1;
              }
              goto LAB_00b4ab26;
            }
          }
        }
      }
      else {
        iVar3 = *(int *)(param_2 + 4);
        if ((local_38 == 0) || (local_38 != param_2)) {
          local_d8 = (undefined1 **)0xb4a416;
          FUN_004dd294();
        }
        if (iVar4 != iVar3) {
          if (local_38 == 0) {
            local_d8 = (undefined1 **)0xb4a426;
            FUN_004dd294();
          }
          if (iVar4 == *(int *)(local_38 + 4)) {
            local_d8 = (undefined1 **)0xb4a433;
            FUN_004dd294();
          }
          local_d8 = (undefined1 **)0xffffffff;
          local_dc = (undefined1 *)0x0;
          pcStack_e0 = local_58;
          iStack_e4 = 0xb4a445;
          FUN_004095b0();
        }
        iVar3 = DAT_00d7cdb0;
        if ((DAT_00d7cda0 == (undefined *)0x0) || (DAT_00d7cda0 != &DAT_00d7cdac)) {
          local_d8 = (undefined1 **)0xb4a460;
          FUN_004dd294();
        }
        if (DAT_00d7cda4 != iVar3) {
          if (DAT_00d7cda0 == (undefined *)0x0) {
            local_d8 = (undefined1 **)0xb4a479;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
            local_d8 = (undefined1 **)0xb4a48f;
            FUN_004dd294();
          }
          local_d8 = (undefined1 **)0xffffffff;
          local_dc = (undefined1 *)0x0;
          pcStack_e0 = local_58;
          iStack_e4 = 0xb4a4a6;
          FUN_004095b0();
          if (DAT_00d7cda0 == (undefined *)0x0) {
            local_d8 = (undefined1 **)0xb4a4b3;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
            local_d8 = (undefined1 **)0xb4a4c8;
            FUN_004dd294();
          }
          local_2c = (undefined1 *)(uint)*(ushort *)(*(int *)(DAT_00d7cda4 + 0x10) + 0x4c);
          local_d8 = &local_2c;
          local_dc = local_84;
          pcStack_e0 = (char *)0xb4a4ea;
          puVar2 = (undefined4 *)FUN_00b4c080();
          iVar3 = DAT_00d7cdbc;
          DAT_00d7cd98 = (undefined *)*puVar2;
          DAT_00d7cd9c = puVar2[1];
          if ((DAT_00d7cd98 == (undefined *)0x0) || (DAT_00d7cd98 != &DAT_00d7cdb8)) {
            local_d8 = (undefined1 **)0xb4a512;
            FUN_004dd294();
          }
          if (DAT_00d7cd9c != iVar3) {
            if (DAT_00d7cd98 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4a52d;
              FUN_004dd294();
            }
            if (DAT_00d7cd9c == *(int *)(DAT_00d7cd98 + 4)) {
              local_d8 = (undefined1 **)0xb4a542;
              FUN_004dd294();
            }
            local_30 = *(int *)(DAT_00d7cd9c + 0x10);
            puVar2 = *(undefined4 **)(local_30 + 4);
            if (*(undefined4 **)(local_30 + 8) < puVar2) {
              local_d8 = (undefined1 **)0xb4a55b;
              FUN_004dd294();
            }
            local_20 = local_30;
            iVar3 = local_30;
            local_1c = puVar2;
            while( true ) {
              puVar2 = *(undefined4 **)(local_30 + 8);
              if (puVar2 < *(undefined4 **)(local_30 + 4)) {
                local_d8 = (undefined1 **)0xb4a573;
                FUN_004dd294();
                iVar3 = local_20;
              }
              if ((iVar3 == 0) || (iVar3 != local_30)) {
                local_d8 = (undefined1 **)0xb4a584;
                FUN_004dd294();
                iVar3 = local_20;
              }
              if (local_1c == puVar2) goto LAB_00b4a5e8;
              if (iVar3 == 0) {
                local_d8 = (undefined1 **)0xb4a595;
                FUN_004dd294();
                iVar3 = local_20;
              }
              if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
                local_d8 = (undefined1 **)0xb4a5a5;
                FUN_004dd294();
                iVar3 = local_20;
              }
              if (local_24 == *(int *)*local_1c) break;
              if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
                local_d8 = (undefined1 **)0xb4a5be;
                FUN_004dd294();
                iVar3 = local_20;
              }
              local_1c = local_1c + 1;
            }
            if (*(undefined4 **)(iVar3 + 8) <= local_1c) {
              local_d8 = (undefined1 **)0xb4a5d4;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4a5e8;
            FUN_004095b0();
          }
LAB_00b4a5e8:
          if (DAT_00d7cda0 == (undefined *)0x0) {
            local_d8 = (undefined1 **)0xb4a5f5;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
            local_d8 = (undefined1 **)0xb4a60a;
            FUN_004dd294();
          }
          local_2c = (undefined1 *)(uint)*(ushort *)(*(int *)(DAT_00d7cda4 + 0x10) + 0xcc);
          local_d8 = &local_2c;
          local_dc = local_ac;
          pcStack_e0 = (char *)0xb4a632;
          puVar2 = (undefined4 *)FUN_00b4c080();
          iVar3 = DAT_00d7cdc8;
          DAT_00d7cd90 = (undefined *)*puVar2;
          DAT_00d7cd94 = puVar2[1];
          if ((DAT_00d7cd90 == (undefined *)0x0) || (DAT_00d7cd90 != &DAT_00d7cdc4)) {
            local_d8 = (undefined1 **)0xb4a65a;
            FUN_004dd294();
          }
          if (DAT_00d7cd94 != iVar3) {
            if (DAT_00d7cd90 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4a675;
              FUN_004dd294();
            }
            if (DAT_00d7cd94 == *(int *)(DAT_00d7cd90 + 4)) {
              local_d8 = (undefined1 **)0xb4a68a;
              FUN_004dd294();
            }
            local_28 = *(int *)(DAT_00d7cd94 + 0x10);
            puVar2 = *(undefined4 **)(local_28 + 4);
            iVar3 = local_28;
            if (*(undefined4 **)(local_28 + 8) < puVar2) {
              local_d8 = (undefined1 **)0xb4a6a3;
              FUN_004dd294();
              iVar3 = local_28;
            }
            while( true ) {
              local_14 = puVar2;
              local_18 = iVar3;
              puVar2 = *(undefined4 **)(local_28 + 8);
              if (puVar2 < *(undefined4 **)(local_28 + 4)) {
                local_d8 = (undefined1 **)0xb4a6bd;
                FUN_004dd294();
              }
              if ((local_18 == 0) || (local_18 != local_28)) {
                local_d8 = (undefined1 **)0xb4a6d0;
                FUN_004dd294();
              }
              if (local_14 == puVar2) goto LAB_00b4ab44;
              if (local_18 == 0) {
                local_d8 = (undefined1 **)0xb4a6e5;
                FUN_004dd294();
              }
              if (*(undefined4 **)(local_18 + 8) <= local_14) {
                local_d8 = (undefined1 **)0xb4a6f5;
                FUN_004dd294();
              }
              if (local_24 == *(int *)*local_14) break;
              if (*(undefined4 **)(local_18 + 8) <= local_14) {
                local_d8 = (undefined1 **)0xb4a712;
                FUN_004dd294();
              }
              iVar3 = local_18;
              puVar2 = local_14 + 1;
            }
LAB_00b4ab26:
            if (*(undefined4 **)(local_18 + 8) <= local_14) {
              local_d8 = (undefined1 **)0xb4ab30;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4ab44;
            FUN_004095b0();
          }
        }
      }
LAB_00b4ab44:
      local_d8 = (undefined1 **)local_58;
      local_dc = (undefined1 *)0xb4ab50;
      FUN_00b82530();
      if (local_44 == 0) {
        if (local_44 == 0) {
          iVar3 = *(int *)(param_2 + 4);
          if ((local_38 == 0) || (local_38 != param_2)) {
            local_d8 = (undefined1 **)0xb4ad17;
            FUN_004dd294();
          }
          if (iVar4 != iVar3) {
            if (local_38 == 0) {
              local_d8 = (undefined1 **)0xb4ad2b;
              FUN_004dd294();
            }
            if (iVar4 == *(int *)(local_38 + 4)) {
              local_d8 = (undefined1 **)0xb4ad38;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)&uStack_f0;
            local_d8 = (undefined1 **)0xf;
            local_dc = (undefined1 *)0x0;
            local_ec = local_ec & 0xffffff00;
            FUN_004095b0(*(int *)(iVar4 + 0x10) + 0x34,0,0xffffffff);
            pcStack_e0 = (char *)FUN_00b5bc20(local_7c,local_24);
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            local_8._0_1_ = 3;
            iStack_e4 = 0xb4ad7c;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_64) {
              local_d8 = (undefined1 **)local_78;
                    /* WARNING: Subroutine does not return */
              local_dc = &UNK_00b4ad8e;
              FUN_004013b0();
            }
            if (iVar4 == *(int *)(local_38 + 4)) {
              local_d8 = (undefined1 **)0xb4ad9e;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4adb0;
            FUN_004095b0();
          }
          iVar3 = DAT_00d7cdb0;
          if ((DAT_00d7cda0 == (undefined *)0x0) || (DAT_00d7cda0 != &DAT_00d7cdac)) {
            local_d8 = (undefined1 **)0xb4adcb;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 != iVar3) {
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4ade5;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4adfa;
              FUN_004dd294();
            }
            local_2c = (undefined1 *)&uStack_f0;
            local_d8 = (undefined1 **)0xf;
            local_dc = (undefined1 *)0x0;
            local_ec = local_ec & 0xffffff00;
            FUN_004095b0(*(int *)(DAT_00d7cda4 + 0x10) + 0x28,0,0xffffffff);
            pcStack_e0 = (char *)FUN_00b5bc20(local_7c,local_24);
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            local_8._0_1_ = 4;
            iStack_e4 = 0xb4ae44;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_64) {
              local_d8 = (undefined1 **)local_78;
                    /* WARNING: Subroutine does not return */
              local_dc = &UNK_00b4ae56;
              FUN_004013b0();
            }
            if (DAT_00d7cda0 == (undefined *)0x0) {
              local_d8 = (undefined1 **)0xb4ae66;
              FUN_004dd294();
            }
            if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
              local_d8 = (undefined1 **)0xb4ae7b;
              FUN_004dd294();
            }
            local_d8 = (undefined1 **)0xffffffff;
            local_dc = (undefined1 *)0x0;
            pcStack_e0 = local_58;
            iStack_e4 = 0xb4ae93;
            FUN_004095b0();
            iVar3 = DAT_00d7cdbc;
            if ((DAT_00d7cd98 == (undefined *)0x0) || (DAT_00d7cd98 != &DAT_00d7cdb8)) {
              local_d8 = (undefined1 **)0xb4aeae;
              FUN_004dd294();
            }
            if (DAT_00d7cd9c != iVar3) {
              puVar2 = *(undefined4 **)(local_30 + 8);
              if (puVar2 < *(undefined4 **)(local_30 + 4)) {
                local_d8 = (undefined1 **)0xb4aec6;
                FUN_004dd294();
              }
              if ((local_20 == 0) || (local_20 != local_30)) {
                local_d8 = (undefined1 **)0xb4aed9;
                FUN_004dd294();
              }
              if (local_1c != puVar2) {
                if (local_20 == 0) {
                  local_d8 = (undefined1 **)0xb4aeea;
                  FUN_004dd294();
                }
                if (*(undefined4 **)(local_20 + 8) <= local_1c) {
                  local_d8 = (undefined1 **)0xb4aefa;
                  FUN_004dd294();
                }
                local_d8 = (undefined1 **)0xffffffff;
                local_dc = (undefined1 *)0x0;
                pcStack_e0 = local_58;
                iStack_e4 = 0xb4af0e;
                FUN_004095b0();
              }
            }
            iVar3 = DAT_00d7cdc8;
            if ((DAT_00d7cd90 == (undefined *)0x0) || (DAT_00d7cd90 != &DAT_00d7cdc4)) {
              local_d8 = (undefined1 **)0xb4af29;
              FUN_004dd294();
            }
            if (DAT_00d7cd94 != iVar3) {
              puVar2 = *(undefined4 **)(local_28 + 8);
              if (puVar2 < *(undefined4 **)(local_28 + 4)) {
                local_d8 = (undefined1 **)0xb4af41;
                FUN_004dd294();
              }
              if ((local_18 == 0) || (local_18 != local_28)) {
                local_d8 = (undefined1 **)0xb4af54;
                FUN_004dd294();
              }
              if (local_14 != puVar2) {
                if (local_18 == 0) {
                  local_d8 = (undefined1 **)0xb4af65;
                  FUN_004dd294();
                }
                if (*(undefined4 **)(local_18 + 8) <= local_14) {
                  local_d8 = (undefined1 **)0xb4af75;
                  FUN_004dd294();
                }
                goto LAB_00b4af81;
              }
            }
          }
        }
      }
      else {
        iVar3 = *(int *)(param_2 + 4);
        if ((local_38 == 0) || (local_38 != param_2)) {
          local_d8 = (undefined1 **)0xb4ab71;
          FUN_004dd294();
        }
        if (iVar4 != iVar3) {
          if (local_38 == 0) {
            local_d8 = (undefined1 **)0xb4ab81;
            FUN_004dd294();
          }
          if (iVar4 == *(int *)(local_38 + 4)) {
            local_d8 = (undefined1 **)0xb4ab8e;
            FUN_004dd294();
          }
          local_d8 = (undefined1 **)0xffffffff;
          local_dc = (undefined1 *)0x0;
          pcStack_e0 = local_58;
          iStack_e4 = 0xb4aba0;
          FUN_004095b0();
        }
        iVar3 = DAT_00d7cdb0;
        if ((DAT_00d7cda0 == (undefined *)0x0) || (DAT_00d7cda0 != &DAT_00d7cdac)) {
          local_d8 = (undefined1 **)0xb4abbb;
          FUN_004dd294();
        }
        if (DAT_00d7cda4 != iVar3) {
          if (DAT_00d7cda0 == (undefined *)0x0) {
            local_d8 = (undefined1 **)0xb4abd5;
            FUN_004dd294();
          }
          if (DAT_00d7cda4 == *(int *)(DAT_00d7cda0 + 4)) {
            local_d8 = (undefined1 **)0xb4abea;
            FUN_004dd294();
          }
          local_d8 = (undefined1 **)0xffffffff;
          local_dc = (undefined1 *)0x0;
          pcStack_e0 = local_58;
          iStack_e4 = 0xb4ac02;
          FUN_004095b0();
          iVar3 = DAT_00d7cdbc;
          if ((DAT_00d7cd98 == (undefined *)0x0) || (DAT_00d7cd98 != &DAT_00d7cdb8)) {
            local_d8 = (undefined1 **)0xb4ac1d;
            FUN_004dd294();
          }
          if (DAT_00d7cd9c != iVar3) {
            puVar2 = *(undefined4 **)(local_30 + 8);
            if (puVar2 < *(undefined4 **)(local_30 + 4)) {
              local_d8 = (undefined1 **)0xb4ac35;
              FUN_004dd294();
            }
            if ((local_20 == 0) || (local_20 != local_30)) {
              local_d8 = (undefined1 **)0xb4ac48;
              FUN_004dd294();
            }
            if (local_1c != puVar2) {
              if (local_20 == 0) {
                local_d8 = (undefined1 **)0xb4ac59;
                FUN_004dd294();
              }
              if (*(undefined4 **)(local_20 + 8) <= local_1c) {
                local_d8 = (undefined1 **)0xb4ac69;
                FUN_004dd294();
              }
              local_d8 = (undefined1 **)0xffffffff;
              local_dc = (undefined1 *)0x0;
              pcStack_e0 = local_58;
              iStack_e4 = 0xb4ac7d;
              FUN_004095b0();
            }
          }
          iVar3 = DAT_00d7cdc8;
          if ((DAT_00d7cd90 == (undefined *)0x0) || (DAT_00d7cd90 != &DAT_00d7cdc4)) {
            local_d8 = (undefined1 **)0xb4ac98;
            FUN_004dd294();
          }
          if (DAT_00d7cd94 != iVar3) {
            puVar2 = *(undefined4 **)(local_28 + 8);
            if (puVar2 < *(undefined4 **)(local_28 + 4)) {
              local_d8 = (undefined1 **)0xb4acb4;
              FUN_004dd294();
            }
            if ((local_18 == 0) || (local_18 != local_28)) {
              local_d8 = (undefined1 **)0xb4acc7;
              FUN_004dd294();
            }
            if (local_14 != puVar2) {
              if (local_18 == 0) {
                local_d8 = (undefined1 **)0xb4acda;
                FUN_004dd294();
              }
              if (*(undefined4 **)(local_18 + 8) <= local_14) {
                local_d8 = (undefined1 **)0xb4acea;
                FUN_004dd294();
              }
LAB_00b4af81:
              pcStack_e0 = local_58;
              local_d8 = (undefined1 **)0xffffffff;
              local_dc = (undefined1 *)0x0;
              iStack_e4 = 0xb4af89;
              FUN_004095b0();
            }
          }
        }
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((local_38 == 0) || (local_38 != param_2)) {
        local_d8 = (undefined1 **)0xb4af9f;
        FUN_004dd294();
      }
      if (iVar4 != iVar3) {
        if (local_38 == 0) {
          local_d8 = (undefined1 **)0xb4afb3;
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(local_38 + 4)) {
          local_d8 = (undefined1 **)0xb4afc0;
          FUN_004dd294();
        }
        local_d8 = (undefined1 **)0x3;
        local_dc = (undefined1 *)0x0;
        pcStack_e0 = local_c8;
        iStack_e4 = 0xb4afd5;
        iVar3 = FUN_006030b0();
        local_8._0_1_ = 5;
        if (iVar4 == *(int *)(local_38 + 4)) {
          local_d8 = (undefined1 **)0xb4afe8;
          FUN_004dd294();
        }
        local_d8 = (undefined1 **)0x3;
        local_dc = (undefined1 *)0x0;
        pcStack_e0 = local_7c;
        iStack_e4 = 0xb4affa;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 6;
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          local_d8 = (undefined1 **)(iVar3 + 4);
        }
        else {
          local_d8 = *(undefined1 ***)(iVar3 + 4);
        }
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          local_dc = (undefined1 *)(iVar4 + 4);
        }
        else {
          local_dc = *(undefined1 **)(iVar4 + 4);
        }
        pcStack_e0 = "%s, %s";
        iStack_e4 = local_24;
        uStack_e8 = 3;
        local_ec = local_3c;
        uStack_f0 = 0xb4b034;
        FUN_00b627d0();
        if (0xf < local_64) {
          local_d8 = (undefined1 **)local_78;
                    /* WARNING: Subroutine does not return */
          local_dc = &UNK_00b4b045;
          FUN_004013b0();
        }
        local_64 = 0xf;
        local_68 = 0;
        local_78 = local_78 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_b0) {
          local_d8 = (undefined1 **)local_c4;
                    /* WARNING: Subroutine does not return */
          local_dc = &UNK_00b4b06c;
          FUN_004013b0();
        }
      }
      local_60 = local_60 + 3;
    } while (local_60 < local_5c);
  }
  if (local_40 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_d8 = (undefined1 **)local_54;
                    /* WARNING: Subroutine does not return */
  local_dc = &UNK_00b4b090;
  FUN_004013b0();
}



// --- FUN_00b4b0b0 @ 00b4b0b0 (253 bytes) ---

undefined1 __thiscall FUN_00b4b0b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33dde;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b3f300();
  local_11 = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  FUN_004096a0(".\\data\\db\\C_Mission.ini",0x17);
  local_8 = 0;
  local_12 = FUN_00b4b500(param_2,local_4c,param_1,FUN_00b49cf0,0);
  local_8 = 0xffffffff;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  if (local_12 != '\0') {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Mission.ini",0x1e);
    local_8 = 1;
    local_11 = FUN_00b6cca0(param_2,local_30,param_1,FUN_00b4a2a0,0);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  local_8 = 0xffffffff;
  FUN_00b3f370();
  ExceptionList = local_10;
  return local_11;
}



// --- FUN_00b4b1c0 @ 00b4b1c0 (106 bytes) ---

void __fastcall FUN_00b4b1c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1b20;
  local_8 = 0;
  FUN_00b4b230(&DAT_00d7cdac);
  FUN_00b4b3d0(&DAT_00d7cdb8);
  FUN_00b4b3d0(&DAT_00d7cdc4);
  local_8 = 0xffffffff;
  FUN_00b2c770();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4b230 @ 00b4b230 (175 bytes) ---

void FUN_00b4b230(int param_1)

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
  FUN_00b415b0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b4b2f0 @ 00b4b2f0 (124 bytes) ---

void __fastcall FUN_00b4b2f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0xf;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0xf;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0xf;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0xf;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0xf;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xf;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  return;
}



// --- FUN_00b4b370 @ 00b4b370 (94 bytes) ---

undefined4 FUN_00b4b370(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_00b4c080(local_14,&stack0x00000008);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_00b4b3d0 @ 00b4b3d0 (272 bytes) ---

void FUN_00b4b3d0(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 4);
  while( true ) {
    iVar1 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar2 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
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
    if (iVar2 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar2 + 0x10);
    if (iVar1 != 0) break;
    FUN_00b36cd0();
  }
  _Src = *(void **)(iVar1 + 8);
  if (_Src < *(void **)(iVar1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(iVar1 + 4);
  if (*(void **)(iVar1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = *(int *)(iVar1 + 8) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(iVar1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  if (*(int *)(iVar1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_00b4b500 @ 00b4b500 (1235 bytes) ---

undefined4
FUN_00b4b500(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 local_e0 [12];
  undefined1 local_d4 [4];
  undefined4 local_d0;
  uint local_bc;
  undefined **local_b8 [3];
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined **local_88;
  int local_84;
  code *local_80;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e31;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_88[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar8 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_80)(&local_88,local_24,uVar2,&local_30,1);
      local_84 = local_84 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d4,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar8,local_2c);
      if (0xf < local_bc) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d0);
      }
      if (local_ac == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_a8 - local_ac >> 2;
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_58);
      cVar1 = (**(code **)(*local_38 + 4))(local_58);
      if (cVar1 == '\0') {
        ppppuVar7 = (undefined4 ****)local_54[0];
        if (local_40 < 0x10) {
          ppppuVar7 = local_54;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar7);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54[0]);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_38 + 1;
            do {
              iVar6 = FUN_00401370(0x114);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00b4b2f0();
              }
              (*(code *)param_4)(local_b8,&param_1,iVar6);
              local_34 = param_1;
              local_30 = iVar6;
              iVar3 = FUN_00b64a70(local_e0,&local_34);
              if (*(char *)(iVar3 + 8) == '\0') {
                local_3c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_38 = (int *)0x6b;
                uVar8 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_3c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
                if (iVar6 != 0) {
                  FUN_00b28740();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(iVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_54[0]);
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_b8[0] = &PTR_FUN_00cc21ec;
          if (local_ac != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_ac);
          }
          local_ac = 0;
          local_a8 = 0;
          local_a4 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_88 = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b4b5a0;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b4b5a0:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b4b9f0 @ 00b4b9f0 (35 bytes) ---

bool FUN_00b4b9f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b4ba20 @ 00b4ba20 (165 bytes) ---

void FUN_00b4ba20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar1;
  FUN_00b3c9b0((int)&param_2 + 3);
  FUN_00b3c9b0((int)&param_1 + 3);
  FUN_00b3c9b0((int)&param_3 + 3);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  FUN_00b82530(local_2c);
  puVar1[1] = (uint)CONCAT21(CONCAT11(param_3._3_1_,param_1._3_1_),param_2._3_1_);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4bad0 @ 00b4bad0 (117 bytes) ---

int __thiscall FUN_00b4bad0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_00401370(8);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    FUN_00a98aa0();
    if (param_1 == -4) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 8)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  piVar1[1] = param_2;
  *piVar1 = iVar2 + 1;
  puVar3 = (undefined4 *)FUN_008e4b50(piVar1);
  *puVar3 = piVar1;
  return *piVar1;
}



// --- FUN_00b4bb50 @ 00b4bb50 (1118 bytes) ---

undefined4 FUN_00b4bb50(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *******pppppppuVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  uint local_9c;
  undefined **local_98;
  int local_94;
  code *local_90;
  undefined4 local_68;
  char *local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e80;
  local_10 = ExceptionList;
  piVar8 = (int *)(param_1 + 4);
  piVar2 = piVar8;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar2 = (int *)*piVar8;
  }
  ExceptionList = &local_10;
  FUN_004fe0f0(piVar2,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_98[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar3 + 0x18)) {
      piVar8 = (int *)*piVar8;
    }
    local_64 = "..\\ColorQuery.cpp";
    local_60 = 0x3b;
    FUN_00b440d0(&local_64,0,"Open %s is fail.",piVar8);
    local_8 = 0xffffffff;
    local_98 = &PTR_FUN_00c5fa6c;
    FUN_004db3a0();
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_004fddf0();
  iVar4 = FUN_004013f0(iVar3 + 1);
  *(undefined1 *)(iVar4 + iVar3) = 0;
  param_1 = 1;
  iVar3 = (*local_90)(&local_98,iVar4,iVar3,&param_1,1);
  local_94 = local_94 + iVar3;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 1;
  FUN_00b44480(iVar4,10,local_5c);
  if (iVar4 != 0) {
    FUN_00401430(iVar4);
  }
  local_2c = 3;
  local_24 = 0x54;
  do {
    if (local_58 == 0) {
LAB_00b4bf88:
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_8 = 0xffffffff;
      local_98 = &PTR_FUN_00c5fa6c;
      FUN_004db3a0();
      ExceptionList = local_10;
      return 1;
    }
    if ((uint)((local_54 - local_58) / 0x1c) <= local_2c) {
      if (local_58 != 0) {
        FUN_004fd590(local_58,local_54,local_5c,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      goto LAB_00b4bf88;
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
    FUN_004095b0(local_24 + local_58,0,0xffffffff);
    local_8._0_1_ = 2;
    iVar3 = FUN_004ff830(&DAT_00c56ea0,0,1);
    iVar4 = FUN_004ff830(&DAT_00c5f6ac,iVar3,1);
    uVar5 = FUN_006030b0(local_b4,iVar3 + 1,iVar4 - iVar3);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar5,0,0xffffffff);
    if (0xf < local_9c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_b0);
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8._0_1_ = 4;
    pppppppuVar6 = (undefined4 *******)local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar6 = local_48;
    }
    FUN_00b44480(pppppppuVar6,0x2c,local_20);
    if (local_1c != 0) {
      iVar3 = local_18 - local_1c >> 0x1f;
      iVar4 = (local_18 - local_1c) / 0x1c + iVar3;
      if (iVar4 - iVar3 != 4) {
        FUN_004fd590(local_1c,local_18,local_20,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
      if (iVar4 == iVar3) {
        FUN_004dd294();
      }
      if (*(uint *)(local_1c + 0x18) < 0x10) {
        pcVar9 = (char *)(local_1c + 4);
      }
      else {
        pcVar9 = *(char **)(local_1c + 4);
      }
      FID_conflict__sscanf(pcVar9,"%hd",local_30,2);
      if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 2)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_1c + 0x34) < 0x10) {
        pcVar9 = (char *)(local_1c + 0x20);
      }
      else {
        pcVar9 = *(char **)(local_1c + 0x20);
      }
      FID_conflict__sscanf(pcVar9,"%hd",local_28,2);
      if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 3)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_1c + 0x50) < 0x10) {
        pcVar9 = (char *)(local_1c + 0x3c);
      }
      else {
        pcVar9 = *(char **)(local_1c + 0x3c);
      }
      FID_conflict__sscanf(pcVar9,"%hd",&param_1,2);
      if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_1c + 0x6c) < 0x10) {
        pcVar9 = (char *)(local_1c + 0x58);
      }
      else {
        pcVar9 = *(char **)(local_1c + 0x58);
      }
      FID_conflict__sscanf(pcVar9,"%ld",&local_68,4);
      puVar7 = (undefined4 *)FUN_00401370(8);
      *puVar7 = local_68;
      puVar7[1] = (uint)CONCAT21(CONCAT11((undefined1)param_1,local_28[0]),local_30[0]);
      piVar8 = (int *)FUN_008e4b50(puVar7);
      *piVar8 = (int)puVar7;
      if (local_1c != 0) {
        FUN_004fd590(local_1c,local_18,local_20,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
    }
    local_8._0_1_ = 1;
    if (0xf < local_34) {
      local_14 = 0;
      local_18 = 0;
      local_1c = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
    local_14 = 0;
    local_18 = 0;
    local_1c = 0;
    local_2c = local_2c + 1;
    local_24 = local_24 + 0x1c;
    local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
    local_38 = 0;
    local_34 = 0xf;
  } while( true );
}



// --- FUN_00b4bfd0 @ 00b4bfd0 (167 bytes) ---

char __fastcall FUN_00b4bfd0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e92;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\Color.ini",0x13);
  local_8 = 0;
  cVar1 = FUN_00b4bb50(local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_00401370(8);
    *(undefined4 **)(param_1 + 0x10) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xffffffff;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 0;
    }
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_00b4c080 @ 00b4c080 (107 bytes) ---

void __thiscall FUN_00b4c080(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (uint)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00b4c0f0 @ 00b4c0f0 (140 bytes) ---

undefined4 __thiscall FUN_00b4c0f0(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x38) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b4c180 @ 00b4c180 (179 bytes) ---

void __thiscall FUN_00b4c180(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = param_1 + 0x20;
  if (param_2 != 1) {
    iVar3 = param_1 + 0x2c;
  }
  FUN_007f2160(&local_c,&stack0x00000008);
  iVar2 = local_c;
  iVar1 = *(int *)(iVar3 + 4);
  if ((local_c == 0) || (local_c != iVar3)) {
    FUN_004dd294();
  }
  iVar3 = local_8;
  if (local_8 != iVar1) {
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_00760230(&local_c,&stack0x0000000c);
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((local_c == 0) || (local_c != iVar3 + 0x10)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      FUN_00b4cab0(local_8 + 0x10);
    }
  }
  return;
}



// --- FUN_00b4c240 @ 00b4c240 (619 bytes) ---

void FUN_00b4c240(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33eb8;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb4c296;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb4c2c7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb4c2ee;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb4c2f9;
      FUN_00b82530();
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb4c30b;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb4c323;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb4c36c;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb4c388;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb4c392;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb4c3dc;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb4c3ec;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b4c3ff;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb4c337;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb4c341;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb4c354;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb4c418;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb4c426;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb4c430;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb4c443;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb4c46e;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b4c483;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b4c49f;
  FUN_004013b0();
}



// --- FUN_00b4c4c0 @ 00b4c4c0 (1137 bytes) ---

void FUN_00b4c4c0(undefined4 param_1,undefined4 *param_2,int **param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 uStack_a0;
  undefined1 *local_9c;
  undefined1 *puStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  ushort **local_8c;
  ushort *local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined1 local_58 [4];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined2 local_44 [2];
  int local_40;
  undefined4 *local_3c;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  ushort *local_2c;
  undefined4 *local_28;
  int local_24;
  ushort *local_20;
  ushort *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33f12;
  local_10 = ExceptionList;
  local_88 = (ushort *)param_3;
  local_8c = (ushort **)0xb4c4ef;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *puVar2;
  local_88 = (ushort *)(puVar2 + 1);
  local_8c = (ushort **)0xb4c504;
  local_28 = (undefined4 *)local_88;
  FUN_00b82530();
  local_88 = (ushort *)(puVar2 + 8);
  local_8c = (ushort **)0xb4c512;
  local_1c = local_88;
  FUN_00b3cab0();
  local_88 = (ushort *)&param_1;
  local_8c = (ushort **)0xb4c51d;
  FUN_00b75cd0();
  local_88 = (ushort *)&param_1;
  puVar2[9] = param_1;
  local_8c = (ushort **)0xb4c52e;
  FUN_00b75cd0();
  local_18 = puVar2 + 10;
  *local_18 = param_1;
  local_88 = (ushort *)(puVar2 + 0xb);
  local_8c = (ushort **)0xb4c544;
  FUN_00b82350();
  local_88 = (ushort *)(puVar2 + 0xc);
  local_8c = (ushort **)0xb4c54f;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0xd);
  local_8c = (ushort **)0xb4c55a;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0xe);
  local_8c = (ushort **)0xb4c565;
  FUN_00b3cab0();
  local_88 = (ushort *)((int)puVar2 + 0x3a);
  local_8c = (ushort **)0xb4c570;
  FUN_00b3cab0();
  local_88 = (ushort *)(puVar2 + 0xf);
  local_8c = (ushort **)0xb4c57b;
  FUN_00b3cab0();
  local_88 = (ushort *)((int)puVar2 + 0x3e);
  local_8c = (ushort **)0xb4c586;
  FUN_00b3cab0();
  local_88 = (ushort *)(puVar2 + 0x10);
  local_8c = (ushort **)0xb4c591;
  FUN_00b3cab0();
  local_88 = (ushort *)(puVar2 + 0x11);
  local_8c = (ushort **)0xb4c59c;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0x12);
  local_8c = (ushort **)0xb4c5a7;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0x13);
  local_8c = (ushort **)0xb4c5b2;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0x14);
  local_8c = (ushort **)0xb4c5bd;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0x15);
  local_8c = (ushort **)0xb4c5c8;
  FUN_00b75cd0();
  local_88 = (ushort *)(puVar2 + 0x16);
  local_8c = (ushort **)0xb4c5d3;
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x38) < 2) {
    *(undefined2 *)(puVar2 + 0x17) = 0;
    *(undefined2 *)((int)puVar2 + 0x5e) = 0;
    *(undefined2 *)(puVar2 + 0x18) = 0;
    *(undefined2 *)((int)puVar2 + 0x62) = 0;
  }
  else {
    local_88 = (ushort *)(puVar2 + 0x17);
    local_8c = (ushort **)0xb4c5e9;
    FUN_00b3cab0();
    local_88 = (ushort *)((int)puVar2 + 0x5e);
    local_8c = (ushort **)0xb4c5f4;
    FUN_00b3cab0();
    local_88 = (ushort *)(puVar2 + 0x18);
    local_8c = (ushort **)0xb4c5ff;
    FUN_00b3cab0();
    local_88 = (ushort *)((int)puVar2 + 0x62);
    local_8c = (ushort **)0xb4c60a;
    FUN_00b3cab0();
  }
  local_88 = (ushort *)(puVar2 + 0x19);
  local_8c = (ushort **)0xb4c627;
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x38) < 2) {
    puVar2[0x1a] = 0;
  }
  else {
    local_88 = (ushort *)(puVar2 + 0x1a);
    local_8c = (ushort **)0xb4c63b;
    FUN_00b75cd0();
  }
  puVar5 = local_1c;
  puVar4 = (ushort *)(local_14 + 0x20);
  if (puVar2[9] != 1) {
    puVar4 = (ushort *)(local_14 + 0x2c);
  }
  local_88 = local_1c;
  local_8c = &local_20;
  uStack_90 = 0xb4c65e;
  FUN_007f2160();
  local_2c = *(ushort **)(puVar4 + 2);
  if ((local_20 == (ushort *)0x0) || (local_20 != puVar4)) {
    local_88 = (ushort *)0xb4c674;
    FUN_004dd294();
  }
  if (local_1c != local_2c) {
    if (local_20 == (ushort *)0x0) {
      local_88 = (ushort *)0xb4c813;
      FUN_004dd294();
    }
    if (local_1c == *(ushort **)(local_20 + 2)) {
      local_88 = (ushort *)0xb4c823;
      FUN_004dd294();
    }
    puVar4 = local_1c;
    local_88 = (ushort *)local_18;
    local_8c = &local_20;
    puVar5 = local_1c + 8;
    uStack_90 = 0xb4c838;
    FUN_00760230();
    local_2c = *(ushort **)(puVar4 + 10);
    if ((local_20 == (ushort *)0x0) || (local_20 != puVar5)) {
      local_88 = (ushort *)0xb4c84e;
      FUN_004dd294();
    }
    if (local_1c == local_2c) {
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_88 = (ushort *)&param_3;
      local_8 = 6;
      local_8c = (ushort **)0xb4c876;
      FUN_0084c690();
      param_3 = &piStack_94;
      puStack_98 = local_6c;
      local_9c = (undefined1 *)0xb4c887;
      FUN_008ca7f0();
      puStack_98 = (undefined1 *)*local_18;
      local_9c = local_48;
      uStack_a0 = 0xb4c896;
      puVar2 = (undefined4 *)FUN_008caae0();
      local_5c = *puVar2;
      local_88 = (ushort *)(puVar2 + 1);
      local_8._0_1_ = 7;
      local_8c = (ushort **)0xb4c8ae;
      FUN_008ca7f0();
      local_88 = (ushort *)&local_5c;
      local_8c = (ushort **)local_34;
      local_8 = CONCAT31(local_8._1_3_,8);
      uStack_90 = 0xb4c8c1;
      FUN_00b4d280();
      if (local_54 != 0) {
        local_88 = (ushort *)local_54;
                    /* WARNING: Subroutine does not return */
        local_8c = (ushort **)&UNK_00b4c8ce;
        FUN_004013b0();
      }
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      if (local_40 != 0) {
        local_88 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
        local_8c = (ushort **)&UNK_00b4c8e7;
        FUN_004013b0();
      }
      local_8 = 0xffffffff;
      if (local_68 != 0) {
        local_88 = (ushort *)local_68;
                    /* WARNING: Subroutine does not return */
        local_8c = (ushort **)&UNK_00b4c8fe;
        FUN_004013b0();
      }
    }
    else {
      if (local_20 == (ushort *)0x0) {
        local_88 = (ushort *)0xb4c90c;
        FUN_004dd294();
      }
      if (local_1c == *(ushort **)(local_20 + 2)) {
        local_88 = (ushort *)0xb4c919;
        FUN_004dd294();
      }
      local_88 = (ushort *)&param_3;
      local_8c = (ushort **)0xb4c928;
      FUN_0084c690();
    }
    local_88 = (ushort *)0xb4c92d;
    FUN_005ec360();
    local_88 = (ushort *)0x1;
    local_8c = (ushort **)0xb4c934;
    cVar1 = FUN_005ec040();
    if (cVar1 == '\0') {
      param_3 = (int **)&uStack_a0;
      local_88 = (ushort *)0xf;
      local_8c = (ushort **)0x0;
      local_9c = (undefined1 *)((uint)local_9c & 0xffffff00);
      FUN_004095b0(local_28,0,0xffffffff);
      uStack_90 = FUN_00b5bc20(local_78,*param_2);
      local_88 = (ushort *)0xffffffff;
      local_8c = (ushort **)0x0;
      local_8 = 9;
      piStack_94 = (int *)0xb4c980;
      FUN_004095b0();
      if (0xf < local_60) {
        local_88 = (ushort *)local_74;
                    /* WARNING: Subroutine does not return */
        local_8c = (ushort **)&UNK_00b4c98f;
        FUN_004013b0();
      }
    }
    ExceptionList = local_10;
    return;
  }
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_88 = (ushort *)&param_3;
  local_8 = 0;
  local_8c = (ushort **)0xb4c69b;
  FUN_0084c690();
  local_88 = (ushort *)0xb4c6a3;
  local_20 = (ushort *)FUN_007601f0();
  *(undefined1 *)((int)local_20 + 0x21) = 1;
  *(ushort **)(local_20 + 2) = local_20;
  *(ushort **)local_20 = local_20;
  *(ushort **)(local_20 + 4) = local_20;
  local_1c = (ushort *)0x0;
  param_3 = &piStack_94;
  puStack_98 = local_6c;
  local_8._0_1_ = 1;
  local_9c = (undefined1 *)0xb4c6d3;
  FUN_008ca7f0();
  puStack_98 = (undefined1 *)*local_18;
  local_9c = local_48;
  uStack_a0 = 0xb4c6e2;
  puVar2 = (undefined4 *)FUN_008caae0();
  local_5c = *puVar2;
  local_88 = (ushort *)(puVar2 + 1);
  local_8._0_1_ = 2;
  local_8c = (ushort **)0xb4c6fa;
  FUN_008ca7f0();
  local_88 = (ushort *)&local_5c;
  local_8c = (ushort **)local_34;
  local_8._0_1_ = 3;
  uStack_90 = 0xb4c70e;
  FUN_00b4d280();
  if (local_54 != 0) {
    local_88 = (ushort *)local_54;
                    /* WARNING: Subroutine does not return */
    local_8c = (ushort **)&UNK_00b4c71b;
    FUN_004013b0();
  }
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_8._0_1_ = 1;
  if (local_40 != 0) {
    local_88 = (ushort *)local_40;
                    /* WARNING: Subroutine does not return */
    local_8c = (ushort **)&UNK_00b4c738;
    FUN_004013b0();
  }
  param_3 = (int **)&uStack_90;
  piStack_94 = &local_24;
  puStack_98 = (undefined1 *)0xb4c74c;
  FUN_00b49850();
  piStack_94 = (int *)(uint)*puVar5;
  puStack_98 = local_58;
  local_9c = (undefined1 *)0xb4c759;
  puVar3 = (undefined2 *)FUN_00b4d330();
  local_44[0] = *puVar3;
  local_88 = puVar3 + 2;
  local_8._0_1_ = 4;
  local_8c = (ushort **)0xb4c773;
  FUN_00b49850();
  local_88 = local_44;
  local_8c = (ushort **)local_34;
  local_8._0_1_ = 5;
  uStack_90 = 0xb4c786;
  FUN_00b4d600();
  uStack_90 = *local_3c;
  local_88 = (ushort *)local_3c;
  piStack_94 = &local_40;
  puStack_98 = local_30;
  local_8 = CONCAT31(local_8._1_3_,4);
  local_9c = (undefined1 *)0xb4c7a1;
  local_8c = (ushort **)piStack_94;
  FUN_007606b0();
  local_88 = (ushort *)local_3c;
                    /* WARNING: Subroutine does not return */
  local_8c = (ushort **)&UNK_00b4c7aa;
  FUN_004013b0();
}



// --- FUN_00b4c9b0 @ 00b4c9b0 (237 bytes) ---

uint __thiscall FUN_00b4c9b0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33f2c;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RideCombo.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b4cd90(param_2,local_30,param_1,FUN_00b4c4c0,0);
  local_11 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  if (local_11 != '\0') {
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_RideCombo.ini",0x20);
    local_8 = 1;
    uVar1 = FUN_00b70f20(param_2,local_4c,param_1,FUN_00b4c240,0);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b4cab0 @ 00b4cab0 (292 bytes) ---

int __thiscall FUN_00b4cab0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 2, uVar7 == 0)) {
      FUN_00984f80();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      FUN_006f2430(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      iVar6 = iVar4 + iVar6 * 4;
      FUN_006f2430(iVar4,iVar6,iVar1);
      uVar3 = FUN_00984f40(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    }
    cVar2 = FUN_008b65c0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00984f40(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00b4cbe0 @ 00b4cbe0 (431 bytes) ---

void __thiscall
FUN_00b4cbe0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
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
  ExceptionList = &local_10;
  if (0xcccccca < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00b49180(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00760190(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_008eff70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_008eff70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00760190(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4cd90 @ 00b4cd90 (1236 bytes) ---

undefined4 FUN_00b4cd90(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x6c);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00b29010(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b4ce29;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b4ce29:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b4d280 @ 00b4d280 (174 bytes) ---

void __thiscall FUN_00b4d280(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b4d2d8;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b4d2d8:
  piVar4 = (int *)FUN_00b4cbe0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b4d330 @ 00b4d330 (105 bytes) ---

void FUN_00b4d330(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c33d11;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00b49850(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_007606b0(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00b4d3b0 @ 00b4d3b0 (136 bytes) ---

undefined4 *
FUN_00b4d3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33f51;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00b49850(param_4 + 2);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b4d438 @ 00b4d438 (9 bytes) ---

void Catch_All_00b4d438(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b4d450 @ 00b4d450 (431 bytes) ---

void __thiscall
FUN_00b4d450(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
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
  ExceptionList = &local_10;
  if (0xffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00b4d3b0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4d600 @ 00b4d600 (178 bytes) ---

void __thiscall FUN_00b4d600(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b4d65a;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b4d65a:
  piVar4 = (int *)FUN_00b4d450(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b4d6c0 @ 00b4d6c0 (104 bytes) ---

void FUN_00b4d6c0(int param_1,int *param_2)

{
  if (param_1 < 0x2332) {
    if (param_1 == 0x2331) {
      param_2[0x59] = 0x2ccd;
      return;
    }
    if (param_1 == 0x709) {
      if (*param_2 == 0xdd4e) {
        param_2[0x59] = 0x29db;
        return;
      }
    }
    else if (param_1 == 0xfb5) {
      param_2[0x59] = 0x2546;
      return;
    }
  }
  else if (param_1 == 0x2336) {
    param_2[0x59] = 0x42a8;
  }
  return;
}



// --- FUN_00b4d740 @ 00b4d740 (82 bytes) ---

bool __fastcall FUN_00b4d740(int param_1)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  return 3 < *(int *)(param_1 + 0x20);
}



