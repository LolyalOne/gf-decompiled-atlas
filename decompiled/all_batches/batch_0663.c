// === GrandFantasia.exe FULL DECOMPILE batch_0663.c (funcs 26481..26520 / 52225) ===

// --- FUN_00a9ef30 @ 00a9ef30 (251 bytes) ---

void __fastcall FUN_00a9ef30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  }
  FUN_00a257c0(iVar2);
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 0x14), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x18) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar2 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar3 * 4));
  }
  FUN_00a257c0(*(undefined4 *)(param_1 + 0x28));
  iVar2 = **(int **)(param_1 + 0x24);
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x24);
    if (param_1 == -0x20) {
      FUN_004dd294();
    }
    if (iVar2 == iVar1) break;
    if (param_1 == -0x20) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 0x24)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(iVar2 + 0xc));
    FUN_006293d0();
  }
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0x2c));
  return;
}



// --- FUN_00a9f030 @ 00a9f030 (252 bytes) ---

void __thiscall FUN_00a9f030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_10 = param_1;
  FUN_00a252d6(param_1 + -0x2c);
  FUN_00a253d9(param_1 + -0x28);
  FUN_00a25483(&local_8);
  local_c = 0;
  iVar4 = param_1;
  if (local_8 != 0) {
    do {
      FUN_00a25384(&param_2);
      uVar3 = *(uint *)(param_1 + -0x20);
      if ((uVar3 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar3) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar3) >> 2))) {
        uVar2 = *(uint *)(param_1 + -0x1c);
        if (uVar2 < uVar3) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,param_1 + -0x24,uVar2,&param_2);
        iVar4 = local_10;
      }
      else {
        puVar1 = *(undefined4 **)(param_1 + -0x1c);
        *puVar1 = param_2;
        *(undefined4 **)(param_1 + -0x1c) = puVar1 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  FUN_00a25483(&local_8);
  uVar3 = 0;
  if (local_8 != 0) {
    do {
      FUN_00a25384(&param_2);
      FUN_0062b350(local_1c,&param_2);
      uVar3 = uVar3 + 1;
      iVar4 = local_10;
    } while (uVar3 < local_8);
  }
  FUN_00a2522e(iVar4 + -8);
  return;
}



// --- FUN_00a9f140 @ 00a9f140 (118 bytes) ---

void __fastcall FUN_00a9f140(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c23d66;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(param_1 + -0x34) = &PTR_FUN_00cbc994;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00cbc97c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  local_8 = 1;
  local_14 = param_1;
  FUN_0062b4d0(local_1c,param_1 + -0x14,**(undefined4 **)(param_1 + -0x10),param_1 + -0x14,
               *(undefined4 **)(param_1 + -0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0x10),uVar2);
}



// --- FUN_00a9f210 @ 00a9f210 (197 bytes) ---

void __thiscall FUN_00a9f210(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc9b0;
    param_1[0x1c] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbba44;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc998;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x6c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return;
}



// --- FUN_00a9f330 @ 00a9f330 (260 bytes) ---

void __fastcall FUN_00a9f330(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x70) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) = &PTR_LAB_00cbc998;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x6c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x40),*(undefined4 *)(param_1 + -0x3c),param_1 + -0x44,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x50),*(undefined4 *)(param_1 + -0x4c),param_1 + -0x54,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  *(undefined ***)(param_1 + -0x70) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) = &PTR_LAB_00cbba44;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a9f450 @ 00a9f450 (215 bytes) ---

void __thiscall FUN_00a9f450(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7e9c;
    param_1[0x21] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbb88;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc9b8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x80;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return;
}



// --- FUN_00a9f570 @ 00a9f570 (279 bytes) ---

void __fastcall FUN_00a9f570(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x84) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbc9b8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x38));
  }
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  if (*(int *)(param_1 + -0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x48));
  }
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  if (*(int *)(param_1 + -0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x58));
  }
  *(undefined4 *)(param_1 + -0x58) = 0;
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  if (*(int *)(param_1 + -0x68) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x68),*(undefined4 *)(param_1 + -100),param_1 + -0x6c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x68));
  }
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  if (*(int *)(param_1 + -0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x78));
  }
  *(undefined4 *)(param_1 + -0x78) = 0;
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined ***)(param_1 + -0x84) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbbb88;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a9f6a0 @ 00a9f6a0 (212 bytes) ---

undefined4 * __thiscall FUN_00a9f6a0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c23ec7;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7ff4;
    param_1[8] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbc04;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc9e8;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc9d0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x1c;
  local_8 = 1;
  iVar2 = FUN_007f1f80(uVar1);
  param_1[5] = iVar2;
  *(undefined1 *)(iVar2 + 0xf) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a9f7c0 @ 00a9f7c0 (146 bytes) ---

void __fastcall FUN_00a9f7c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x18));
  iVar1 = **(int **)(param_1 + 0x14);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (param_1 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      FUN_004dd294();
    }
    FUN_00a256d7(*(undefined2 *)(iVar1 + 0xc));
    FUN_007f1d40();
  }
  return;
}



// --- FUN_00a9f860 @ 00a9f860 (442 bytes) ---

void __thiscall
FUN_00a9f860(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c22708;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x7ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00629de0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0xe);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0xe) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0xe) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006292b0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0xe) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
        FUN_00629310(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0xe) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0xe) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629310(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0xe) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
        FUN_006292b0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xe);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0xe) = 1;
  param_2[1] = (int)piVar5;
  *param_2 = param_1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a9fa20 @ 00a9fa20 (178 bytes) ---

void __thiscall FUN_00a9fa20(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0xf) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0xf) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00a9fa7a;
    }
    FUN_007f1db0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a9fa7a:
  piVar3 = (int *)FUN_00a9f860(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a9fae0 @ 00a9fae0 (108 bytes) ---

void __fastcall FUN_00a9fae0(int param_1)

{
  short sVar1;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  FUN_00a252d6(param_1 + -0x18);
  FUN_00a25384(param_1 + -0x14);
  sVar1 = 0;
  local_8 = 0;
  FUN_00a252d6(&local_8);
  if (0 < (short)local_8) {
    do {
      FUN_00a2532d(&stack0x00000004);
      FUN_00a9fa20(local_14,&stack0x00000004);
      sVar1 = sVar1 + 1;
    } while (sVar1 < (short)local_8);
  }
  return;
}



// --- FUN_00a9fb60 @ 00a9fb60 (117 bytes) ---

void __fastcall FUN_00a9fb60(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c23efb;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(param_1 + -0x20) = &PTR_FUN_00cbc9e8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cbc9d0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  local_8 = 0;
  local_14 = param_1;
  FUN_0062b400(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar2);
}



// --- FUN_00a9fc20 @ 00a9fc20 (162 bytes) ---

void __thiscall FUN_00a9fc20(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00a2542e(&local_8);
  local_c = 0;
  if (0 < local_8) {
    do {
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,param_1 + -0x14,uVar3,&param_2);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0xc);
        *puVar2 = param_2;
        *(undefined2 **)(param_1 + -0xc) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  return;
}



// --- FUN_00a9fcd0 @ 00a9fcd0 (342 bytes) ---

void __thiscall FUN_00a9fcd0(int param_1,ushort param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = param_1;
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25384(param_1 + -0x2c);
  local_8 = 0;
  FUN_00a25483(&local_8);
  local_c = 0;
  iVar4 = param_1;
  if (local_8 != 0) {
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(param_1 + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x20) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x20);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_18,param_1 + -0x28,uVar3,&param_2);
        iVar4 = local_10;
      }
      else {
        puVar2 = *(ushort **)(param_1 + -0x20);
        *puVar2 = param_2;
        *(ushort **)(param_1 + -0x20) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  local_8 = 0;
  FUN_00a25483(&local_8);
  local_c = 0;
  iVar5 = iVar4;
  if (local_8 != 0) {
    do {
      FUN_00a2532d(&param_2);
      local_14 = (uint)param_2;
      uVar1 = *(uint *)(iVar4 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar4 + -0x10) - uVar1) >> 1))) {
        uVar3 = *(uint *)(iVar4 + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,iVar4 + -0x18,uVar3,&local_14);
      }
      else {
        puVar2 = *(ushort **)(iVar4 + -0x10);
        *puVar2 = param_2;
        *(ushort **)(iVar4 + -0x10) = puVar2 + 1;
      }
      local_c = local_c + 1;
      iVar5 = local_10;
    } while (local_c < local_8);
  }
  FUN_00a252d6(iVar5 + -8);
  return;
}



// --- FUN_00a9fe30 @ 00a9fe30 (116 bytes) ---

void __fastcall FUN_00a9fe30(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_00a252d6(param_1 + -0x1c);
  puVar1 = (uint *)(param_1 + -0x18);
  FUN_00a25483(puVar1);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_00a25384(&local_c);
      FUN_00a25384(&local_8);
      local_14 = local_c;
      local_10 = local_8;
      FUN_00a8e370(&local_14);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar1);
  }
  return;
}



// --- FUN_00a9feb0 @ 00a9feb0 (132 bytes) ---

int __thiscall FUN_00a9feb0(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_c [8];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(ushort *)(puVar4 + 3))) {
    param_2 = (ushort *)(uint)*param_2;
    piVar3 = (int *)FUN_00a92750(local_c,param_1,puVar4,&param_2);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return (int)puVar4 + 0xe;
}



// --- FUN_00a9ff40 @ 00a9ff40 (123 bytes) ---

int __thiscall FUN_00a9ff40(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint local_1c;
  uint local_18;
  undefined2 local_14;
  undefined1 local_c [8];
  
  iVar1 = FUN_007cf950(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if ((iVar1 == *(int *)(param_1 + 4)) ||
     ((param_2[1] <= *(uint *)(iVar1 + 0x14) &&
      ((param_2[1] < *(uint *)(iVar1 + 0x14) || (*param_2 < *(uint *)(iVar1 + 0x10))))))) {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = 0;
    piVar2 = (int *)FUN_00a92910(local_c,param_1,iVar1,&local_1c);
    param_1 = *piVar2;
    iVar1 = piVar2[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  return iVar1 + 0x18;
}



// --- FUN_00a9ffc0 @ 00a9ffc0 (120 bytes) ---

int FUN_00a9ffc0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a90590(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0040 @ 00aa0040 (120 bytes) ---

int FUN_00aa0040(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x48,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a8f7e0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa00c0 @ 00aa00c0 (123 bytes) ---

int FUN_00aa00c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x13c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a8f8b0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0140 @ 00aa0140 (120 bytes) ---

int FUN_00aa0140(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a8fa70(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa01c0 @ 00aa01c0 (120 bytes) ---

int FUN_00aa01c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a8fd80(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0240 @ 00aa0240 (120 bytes) ---

int FUN_00aa0240(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(100,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a90030(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa02c0 @ 00aa02c0 (120 bytes) ---

int FUN_00aa02c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a90340(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0340 @ 00aa0340 (121 bytes) ---

int FUN_00aa0340(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00662580(0,1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa03c0 @ 00aa03c0 (120 bytes) ---

int FUN_00aa03c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a90650(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0440 @ 00aa0440 (120 bytes) ---

int FUN_00aa0440(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x5c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a90710(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa04c0 @ 00aa04c0 (120 bytes) ---

int FUN_00aa04c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a907e0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0540 @ 00aa0540 (120 bytes) ---

int FUN_00aa0540(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a908b0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa05c0 @ 00aa05c0 (130 bytes) ---

int FUN_00aa05c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x148,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a91360(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00aa0650 @ 00aa0650 (127 bytes) ---

int FUN_00aa0650(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a91880(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00aa06d0 @ 00aa06d0 (120 bytes) ---

int FUN_00aa06d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x3c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a91ca0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0750 @ 00aa0750 (120 bytes) ---

int FUN_00aa0750(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a92120(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa07d0 @ 00aa07d0 (120 bytes) ---

int FUN_00aa07d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a92300(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0850 @ 00aa0850 (120 bytes) ---

int FUN_00aa0850(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a92d80(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa08d0 @ 00aa08d0 (120 bytes) ---

int FUN_00aa08d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a91ad0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0950 @ 00aa0950 (120 bytes) ---

int FUN_00aa0950(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a92f30(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa09d0 @ 00aa09d0 (120 bytes) ---

int FUN_00aa09d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a93310(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00aa0a50 @ 00aa0a50 (123 bytes) ---

int FUN_00aa0a50(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x138,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a93570(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



