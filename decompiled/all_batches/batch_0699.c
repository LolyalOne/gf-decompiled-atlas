// === GrandFantasia.exe FULL DECOMPILE batch_0699.c (funcs 27921..27960 / 52225) ===

// --- FUN_00b08e20 @ 00b08e20 (78 bytes) ---

undefined4 * __thiscall FUN_00b08e20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  FUN_00b08d90();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00cc0280;
  *(int *)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b08e80 @ 00b08e80 (275 bytes) ---

void __thiscall FUN_00b08e80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc0728;
    param_1[0x27] = (int)&DAT_00cb66f4;
    param_1[0x24] = (int)lapis::INetCommand::vftable;
    param_1[0x26] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x27] + 4) + 0x9c + (int)param_1) = &PTR_LAB_00cc0370;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x27] + 4) + 0x98) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0710;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x90;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x98;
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
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return;
}



// --- FUN_00b09020 @ 00b09020 (269 bytes) ---

void __fastcall FUN_00b09020(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x90) + 4) + -0x90 + param_1) = &PTR_LAB_00cc0710;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x90) + 8) + -0x90 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x90) + 4);
  *(int *)(iVar1 + -0x94 + param_1) = iVar1 + -0x90;
  iVar1 = *(int *)(*(int *)(param_1 + -0x90) + 8);
  *(int *)(iVar1 + -0x94 + param_1) = iVar1 + -0x98;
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
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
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
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  return;
}



// --- FUN_00b09150 @ 00b09150 (99 bytes) ---

undefined4 * __thiscall FUN_00b09150(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x24;
  FUN_00b09020();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x9c + (int)puVar1) = &PTR_LAB_00cc0370;
  *(int *)(*(int *)(param_1[3] + 4) + 0x98 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b091c0 @ 00b091c0 (152 bytes) ---

void __thiscall FUN_00b091c0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7ff4;
    param_1[8] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cc0650;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cc074c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cc0734;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x1c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00b092b0 @ 00b092b0 (157 bytes) ---

void __fastcall FUN_00b092b0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00a25786(*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 3))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x10) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar2 * 8));
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + 0xc) + 4 + uVar2 * 8));
  }
  return;
}



// --- FUN_00b09350 @ 00b09350 (107 bytes) ---

void __fastcall FUN_00b09350(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x20) = &PTR_FUN_00cc074c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cc0734;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined ***)(param_1 + -0x20) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cc0650;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b093c0 @ 00b093c0 (44 bytes) ---

undefined4 * __thiscall FUN_00b093c0(undefined4 *param_1,byte param_2)

{
  FUN_00b09350();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00b093f0 @ 00b093f0 (64 bytes) ---

int FUN_00b093f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b08990(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b09430 @ 00b09430 (120 bytes) ---

int FUN_00b09430(undefined4 param_1)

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
    piVar2 = (int *)FUN_00b08c40(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b094b0 @ 00b094b0 (123 bytes) ---

int FUN_00b094b0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0xa0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b08e80(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b09530 @ 00b09530 (127 bytes) ---

int FUN_00b09530(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00b091c0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00b095c0 @ 00b095c0 (221 bytes) ---

void __thiscall FUN_00b095c0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6a4;
    param_1[0x1d] = (int)&DAT_00cb66f4;
    param_1[0x1a] = (int)lapis::INetCommand::vftable;
    param_1[0x1c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1d] + 4) + 0x74 + (int)param_1) = &PTR_LAB_00cc0054;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1d] + 4) + 0x70) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0750;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x68;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x70;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return;
}



// --- FUN_00b09700 @ 00b09700 (225 bytes) ---

void __fastcall FUN_00b09700(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x68) + 4) + -0x68 + param_1) = &PTR_LAB_00cc0750;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x68) + 8) + -0x68 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x68) + 4);
  *(int *)(iVar1 + -0x6c + param_1) = iVar1 + -0x68;
  iVar1 = *(int *)(*(int *)(param_1 + -0x68) + 8);
  *(int *)(iVar1 + -0x6c + param_1) = iVar1 + -0x70;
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
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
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
  return;
}



// --- FUN_00b09800 @ 00b09800 (344 bytes) ---

void __thiscall FUN_00b09800(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcb7c;
    param_1[0x36] = (int)&DAT_00cb66f4;
    param_1[0x33] = (int)lapis::INetCommand::vftable;
    param_1[0x35] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x36] + 4) + 0xd8 + (int)param_1) = &PTR_LAB_00cc00f0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x36] + 4) + 0xd4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0768;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xcc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xd4;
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
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  return;
}



// --- FUN_00b099e0 @ 00b099e0 (447 bytes) ---

void __fastcall FUN_00b099e0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xcc) + 4) + -0xcc + param_1) = &PTR_LAB_00cc0768;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xcc) + 8) + -0xcc + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xcc) + 4);
  *(int *)(iVar1 + -0xd0 + param_1) = iVar1 + -0xcc;
  iVar1 = *(int *)(*(int *)(param_1 + -0xcc) + 8);
  *(int *)(iVar1 + -0xd0 + param_1) = iVar1 + -0xd4;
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
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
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
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0xb0),*(undefined4 *)(param_1 + -0xac),param_1 + -0xb4,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  return;
}



// --- FUN_00b09bd0 @ 00b09bd0 (33 bytes) ---

int __thiscall FUN_00b09bd0(int param_1,byte param_2)

{
  FUN_00b08bd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x20);
  }
  return param_1 + -0x20;
}



// --- FUN_00b09c00 @ 00b09c00 (372 bytes) ---

void __fastcall FUN_00b09c00(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  undefined4 local_18;
  int local_14;
  short local_10 [2];
  undefined2 local_c [2];
  undefined2 local_8 [2];
  
  FUN_00a252d6(local_10);
  local_1c = 0;
  if (0 < local_10[0]) {
    iVar5 = param_1 + -0x14;
    local_14 = iVar5;
    do {
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x2c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_24,param_1 + -0x34,uVar4,local_8);
        iVar5 = local_14;
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x2c);
        *puVar2 = local_8[0];
        *(undefined2 **)(param_1 + -0x2c) = puVar2 + 1;
      }
      FUN_00a252d6(local_c);
      uVar1 = *(uint *)(param_1 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 1))) {
        uVar4 = *(uint *)(param_1 + -0x1c);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_2c,param_1 + -0x24,uVar4,local_c);
        iVar5 = local_14;
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x1c);
        *puVar2 = local_c[0];
        *(undefined2 **)(param_1 + -0x1c) = puVar2 + 1;
      }
      FUN_00a25384(&local_18);
      uVar1 = *(uint *)(iVar5 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(iVar5 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_34,local_14,uVar4,&local_18);
        iVar5 = local_14;
      }
      else {
        puVar3 = *(undefined4 **)(iVar5 + 8);
        *puVar3 = local_18;
        *(undefined4 **)(iVar5 + 8) = puVar3 + 1;
      }
      local_1c = local_1c + 1;
    } while ((int)(local_1c & 0xffff) < (int)local_10[0]);
  }
  return;
}



// --- FUN_00b09d80 @ 00b09d80 (185 bytes) ---

void __thiscall FUN_00b09d80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cc02a0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0780;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00b09ea0 @ 00b09ea0 (137 bytes) ---

void __fastcall FUN_00b09ea0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cc0780;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x14),*(undefined4 *)(param_1 + -0x10),param_1 + -0x18,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_00b09f30 @ 00b09f30 (380 bytes) ---

void __thiscall FUN_00b09f30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc07b0;
    param_1[0x3e] = (int)&DAT_00cb66f4;
    param_1[0x3b] = (int)lapis::INetCommand::vftable;
    param_1[0x3d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x3e] + 4) + 0xf8 + (int)param_1) = &PTR_LAB_00cc02c0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x3e] + 4) + 0xf4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0798;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xec;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xf4;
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
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  return;
}



// --- FUN_00b0a130 @ 00b0a130 (503 bytes) ---

void __fastcall FUN_00b0a130(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xec) + 4) + -0xec + param_1) = &PTR_LAB_00cc0798;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xec) + 8) + -0xec + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xec) + 4);
  *(int *)(iVar1 + -0xf0 + param_1) = iVar1 + -0xec;
  iVar1 = *(int *)(*(int *)(param_1 + -0xec) + 8);
  *(int *)(iVar1 + -0xf0 + param_1) = iVar1 + -0xf4;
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
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x60),*(undefined4 *)(param_1 + -0x5c),param_1 + -100,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  return;
}



// --- FUN_00b0a360 @ 00b0a360 (305 bytes) ---

void __thiscall FUN_00b0a360(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb6b68;
    param_1[0x2e] = (int)&DAT_00cb66f4;
    param_1[0x2b] = (int)lapis::INetCommand::vftable;
    param_1[0x2d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x2e] + 4) + 0xb8 + (int)param_1) = &PTR_LAB_00cc0350;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x2e] + 4) + 0xb4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc07bc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xac;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xb4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  return;
}



// --- FUN_00b0a520 @ 00b0a520 (385 bytes) ---

void __fastcall FUN_00b0a520(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xac) + 4) + -0xac + param_1) = &PTR_LAB_00cc07bc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xac) + 8) + -0xac + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xac) + 4);
  *(int *)(iVar1 + -0xb0 + param_1) = iVar1 + -0xac;
  iVar1 = *(int *)(*(int *)(param_1 + -0xac) + 8);
  *(int *)(iVar1 + -0xb0 + param_1) = iVar1 + -0xb4;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  if (*(int *)(param_1 + -0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x74));
  }
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  if (*(int *)(param_1 + -0x84) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x84),*(undefined4 *)(param_1 + -0x80),param_1 + -0x88,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x84));
  }
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  if (*(int *)(param_1 + -0x94) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x94),*(undefined4 *)(param_1 + -0x90),param_1 + -0x98,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  if (*(int *)(param_1 + -0xa4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa4));
  }
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  return;
}



// --- FUN_00b0a6c0 @ 00b0a6c0 (1112 bytes) ---

void __fastcall FUN_00b0a6c0(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_00a2522e((char *)(param_1 + -0x8c));
  if (*(char *)(param_1 + -0x8c) == '\x04') {
    uVar5 = 0;
    local_10 = 0;
    FUN_00a25483(&local_10);
    if (local_10 != 0) {
      do {
        local_38 = 0;
        local_40 = 0;
        FUN_00a25384(&local_38);
        FUN_00a253d9(&local_40);
        FUN_00ba9d20(&local_38);
        FUN_00746660(&local_40);
        uVar5 = uVar5 + 1;
        param_1 = local_8;
      } while (uVar5 < local_10);
    }
  }
  if ((*(char *)(param_1 + -0x8c) == '\x03') || (*(char *)(param_1 + -0x8c) == '\x02')) {
    local_40 = 0;
    FUN_00a253d9(&local_40);
    *(uint *)(param_1 + -0x88) = local_40;
  }
  local_c = 0;
  FUN_00a25483(&local_c);
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_40 = 0;
  iVar4 = param_1;
  if (local_c != 0) {
    do {
      FUN_00a252d6(&local_18);
      uVar5 = *(uint *)(param_1 + -0x80);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x78) - uVar5) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x7c) - uVar5) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x7c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_005fce90(local_3c,param_1 + -0x84,uVar3,&local_18);
      }
      else {
        puVar1 = *(undefined2 **)(param_1 + -0x7c);
        *puVar1 = (undefined2)local_18;
        *(undefined2 **)(param_1 + -0x7c) = puVar1 + 1;
      }
      FUN_00a253d9(&local_1c);
      uVar5 = *(uint *)(param_1 + -0x70);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x68) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x6c) - uVar5) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x6c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_14,param_1 + -0x74,uVar3,&local_1c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x6c);
        *puVar2 = local_1c;
        *(undefined4 **)(param_1 + -0x6c) = puVar2 + 1;
      }
      FUN_00a25384(&local_20);
      uVar5 = *(uint *)(local_8 + -0x50);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_8 + -0x48) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_8 + -0x4c) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_8 + -0x4c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,local_8 + -0x54,uVar3,&local_20);
      }
      else {
        puVar2 = *(undefined4 **)(local_8 + -0x4c);
        *puVar2 = local_20;
        *(undefined4 **)(local_8 + -0x4c) = puVar2 + 1;
      }
      FUN_00a253d9(&local_24);
      uVar5 = *(uint *)(local_8 + -0x60);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_8 + -0x58) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_8 + -0x5c) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_8 + -0x5c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_50,local_8 + -100,uVar3,&local_24);
      }
      else {
        puVar2 = *(undefined4 **)(local_8 + -0x5c);
        *puVar2 = local_24;
        *(undefined4 **)(local_8 + -0x5c) = puVar2 + 1;
      }
      local_40 = local_40 + 1;
      iVar4 = local_8;
    } while (local_40 < local_c);
  }
  FUN_00a25483(&local_c);
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_40 = 0;
  if (local_c != 0) {
    iVar6 = local_8 + -0x24;
    local_10 = local_8 - 0x14;
    local_8 = iVar6;
    do {
      FUN_00a25384(&local_28);
      uVar5 = *(uint *)(iVar4 + -0x40);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x38) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x3c) - uVar5) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x3c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,iVar4 + -0x44,uVar3,&local_28);
        iVar6 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x3c);
        *puVar2 = local_28;
        *(undefined4 **)(iVar4 + -0x3c) = puVar2 + 1;
      }
      FUN_00a25384(&local_2c);
      uVar5 = *(uint *)(iVar4 + -0x30);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x28) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x2c) - uVar5) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x2c);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,iVar4 + -0x34,uVar3,&local_2c);
        iVar6 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x2c);
        *puVar2 = local_2c;
        *(undefined4 **)(iVar4 + -0x2c) = puVar2 + 1;
      }
      FUN_00a25384(&local_30);
      uVar5 = *(uint *)(iVar6 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(iVar6 + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(iVar6 + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(iVar6 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_006c7090(local_3c,local_8,uVar3,&local_30);
        iVar6 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(iVar6 + 8);
        *puVar2 = local_30;
        *(undefined4 **)(iVar6 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(&local_34);
      uVar5 = *(uint *)(local_10 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_10 + 0xc) - uVar5) >> 1) <=
          (uint)((int)(*(int *)(local_10 + 8) - uVar5) >> 1))) {
        uVar3 = *(uint *)(local_10 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_005fce90(local_58,local_10,uVar3,&local_34);
        iVar6 = local_8;
      }
      else {
        puVar1 = *(undefined2 **)(local_10 + 8);
        *puVar1 = (undefined2)local_34;
        *(undefined2 **)(local_10 + 8) = puVar1 + 1;
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_c);
  }
  return;
}



// --- FUN_00b0ab20 @ 00b0ab20 (221 bytes) ---

void __thiscall FUN_00b0ab20(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cba684;
    param_1[0x1e] = (int)&DAT_00cb66f4;
    param_1[0x1b] = (int)lapis::INetCommand::vftable;
    param_1[0x1d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1e] + 4) + 0x78 + (int)param_1) = &PTR_LAB_00cc0400;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1e] + 4) + 0x74) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc07d4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x6c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x74;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return;
}



// --- FUN_00b0ac80 @ 00b0ac80 (246 bytes) ---

void __fastcall FUN_00b0ac80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) = &PTR_LAB_00cc07d4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 8) + -0x6c + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x6c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 8);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x74;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),param_1 + -0x48,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x54),*(undefined4 *)(param_1 + -0x50),param_1 + -0x58,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  return;
}



// --- FUN_00b0ad90 @ 00b0ad90 (938 bytes) ---

void __thiscall FUN_00b0ad90(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc0804;
    param_1[0xbb] = (int)&DAT_00cb66f4;
    param_1[0xb8] = (int)lapis::INetCommand::vftable;
    param_1[0xba] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xbb] + 4) + 0x2ec + (int)param_1) = &PTR_LAB_00cc05ec;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xbb] + 4) + 0x2e8) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc07ec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2e0;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2e8;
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
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  return;
}



// --- FUN_00b0b1c0 @ 00b0b1c0 (1566 bytes) ---

void __fastcall FUN_00b0b1c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2e0) + 4) + -0x2e0 + param_1) = &PTR_LAB_00cc07ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2e0) + 8) + -0x2e0 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2e0) + 4);
  *(int *)(iVar1 + -0x2e4 + param_1) = iVar1 + -0x2e0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2e0) + 8);
  *(int *)(iVar1 + -0x2e4 + param_1) = iVar1 + -0x2e8;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  if (*(int *)(param_1 + -0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x74));
  }
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  if (*(int *)(param_1 + -0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x84));
  }
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  if (*(int *)(param_1 + -0x94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  if (*(int *)(param_1 + -0xa4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa4));
  }
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  if (*(int *)(param_1 + -0xb4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb4));
  }
  *(undefined4 *)(param_1 + -0xb4) = 0;
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  if (*(int *)(param_1 + -0xc4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc4));
  }
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  if (*(int *)(param_1 + -0xd4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd4));
  }
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  if (*(int *)(param_1 + -0xe4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe4));
  }
  *(undefined4 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  if (*(int *)(param_1 + -0xf4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf4));
  }
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  if (*(int *)(param_1 + -0x104) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  if (*(int *)(param_1 + -0x114) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x114));
  }
  *(undefined4 *)(param_1 + -0x114) = 0;
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  if (*(int *)(param_1 + -0x124) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x124));
  }
  *(undefined4 *)(param_1 + -0x124) = 0;
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  if (*(int *)(param_1 + -0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x134));
  }
  *(undefined4 *)(param_1 + -0x134) = 0;
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  if (*(int *)(param_1 + -0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x144));
  }
  *(undefined4 *)(param_1 + -0x144) = 0;
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  if (*(int *)(param_1 + -0x154) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x154));
  }
  *(undefined4 *)(param_1 + -0x154) = 0;
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  if (*(int *)(param_1 + -0x164) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x164));
  }
  *(undefined4 *)(param_1 + -0x164) = 0;
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  if (*(int *)(param_1 + -0x174) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x174));
  }
  *(undefined4 *)(param_1 + -0x174) = 0;
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  if (*(int *)(param_1 + -0x184) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x184));
  }
  *(undefined4 *)(param_1 + -0x184) = 0;
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  if (*(int *)(param_1 + -0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x194));
  }
  *(undefined4 *)(param_1 + -0x194) = 0;
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  if (*(int *)(param_1 + -0x1a4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a4));
  }
  *(undefined4 *)(param_1 + -0x1a4) = 0;
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  if (*(int *)(param_1 + -0x1b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b4));
  }
  *(undefined4 *)(param_1 + -0x1b4) = 0;
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  if (*(int *)(param_1 + -0x1c4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c4));
  }
  *(undefined4 *)(param_1 + -0x1c4) = 0;
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  if (*(int *)(param_1 + -0x1d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d4));
  }
  *(undefined4 *)(param_1 + -0x1d4) = 0;
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  if (*(int *)(param_1 + -0x1e4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e4));
  }
  *(undefined4 *)(param_1 + -0x1e4) = 0;
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  if (*(int *)(param_1 + -500) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -500));
  }
  *(undefined4 *)(param_1 + -500) = 0;
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  if (*(int *)(param_1 + -0x204) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x204));
  }
  *(undefined4 *)(param_1 + -0x204) = 0;
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  if (*(int *)(param_1 + -0x214) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x214));
  }
  *(undefined4 *)(param_1 + -0x214) = 0;
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  if (*(int *)(param_1 + -0x224) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x224));
  }
  *(undefined4 *)(param_1 + -0x224) = 0;
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  if (*(int *)(param_1 + -0x234) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x234));
  }
  *(undefined4 *)(param_1 + -0x234) = 0;
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  if (*(int *)(param_1 + -0x244) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x244));
  }
  *(undefined4 *)(param_1 + -0x244) = 0;
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  if (*(int *)(param_1 + -0x254) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x254));
  }
  *(undefined4 *)(param_1 + -0x254) = 0;
  *(undefined4 *)(param_1 + -0x250) = 0;
  *(undefined4 *)(param_1 + -0x24c) = 0;
  if (*(int *)(param_1 + -0x264) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x264));
  }
  *(undefined4 *)(param_1 + -0x264) = 0;
  *(undefined4 *)(param_1 + -0x260) = 0;
  *(undefined4 *)(param_1 + -0x25c) = 0;
  if (*(int *)(param_1 + -0x274) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x274));
  }
  *(undefined4 *)(param_1 + -0x274) = 0;
  *(undefined4 *)(param_1 + -0x270) = 0;
  *(undefined4 *)(param_1 + -0x26c) = 0;
  if (*(int *)(param_1 + -0x284) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x284));
  }
  *(undefined4 *)(param_1 + -0x284) = 0;
  *(undefined4 *)(param_1 + -0x280) = 0;
  *(undefined4 *)(param_1 + -0x27c) = 0;
  if (*(int *)(param_1 + -0x294) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x294));
  }
  *(undefined4 *)(param_1 + -0x294) = 0;
  *(undefined4 *)(param_1 + -0x290) = 0;
  *(undefined4 *)(param_1 + -0x28c) = 0;
  if (*(int *)(param_1 + -0x2a4) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x2a4),*(undefined4 *)(param_1 + -0x2a0),param_1 + -0x2a8,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2a4));
  }
  *(undefined4 *)(param_1 + -0x2a4) = 0;
  *(undefined4 *)(param_1 + -0x2a0) = 0;
  *(undefined4 *)(param_1 + -0x29c) = 0;
  if (*(int *)(param_1 + -0x2b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x2b4));
  }
  *(undefined4 *)(param_1 + -0x2b4) = 0;
  *(undefined4 *)(param_1 + -0x2b0) = 0;
  *(undefined4 *)(param_1 + -0x2ac) = 0;
  if (*(int *)(param_1 + -0x2c4) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x2c4),*(undefined4 *)(param_1 + -0x2c0),param_1 + -0x2c8,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c4));
  }
  *(undefined4 *)(param_1 + -0x2c4) = 0;
  *(undefined4 *)(param_1 + -0x2c0) = 0;
  *(undefined4 *)(param_1 + -700) = 0;
  if (*(int *)(param_1 + -0x2d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x2d4));
  }
  *(undefined4 *)(param_1 + -0x2d4) = 0;
  *(undefined4 *)(param_1 + -0x2d0) = 0;
  *(undefined4 *)(param_1 + -0x2cc) = 0;
  return;
}



// --- FUN_00b0b870 @ 00b0b870 (119 bytes) ---

void __thiscall FUN_00b0b870(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_00a2542e(&local_c);
  *(undefined4 *)(param_1 + -8) = local_c;
  uVar1 = 0;
  local_8 = 0;
  FUN_00a25483(&local_8);
  if (local_8 != 0) {
    do {
      FUN_00a25384(&local_10);
      FUN_00a252d6(&param_2);
      local_18 = local_10;
      local_14 = param_2;
      FUN_00b78910(&local_18);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_8);
  }
  return;
}



// --- FUN_00b0b8f0 @ 00b0b8f0 (82 bytes) ---

void __fastcall FUN_00b0b8f0(int param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fc58;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = param_1;
  FUN_006a33a0(local_1c,param_1 + 0x1c,**(undefined4 **)(param_1 + 0x20),param_1 + 0x1c,
               *(undefined4 **)(param_1 + 0x20));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x20),uVar1);
}



// --- FUN_00b0b980 @ 00b0b980 (4405 bytes) ---

void FUN_00b0b980(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc5c;
  }
  DAT_00d7b8b4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc64;
  }
  DAT_00d7652c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc6c;
  }
  DAT_00d76530 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc74;
  }
  DAT_00d76534 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc7c;
  }
  DAT_00d7653c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfc84;
  }
  DAT_00d7c3b0 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfcbc;
  }
  DAT_00d7c3b4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfcf8;
  }
  DAT_00d7b880 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd00;
  }
  DAT_00d76154 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd08;
  }
  DAT_00d7650c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd10;
  }
  DAT_00d76140 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd18;
  }
  DAT_00d76144 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd20;
  }
  DAT_00d76538 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd28;
  }
  DAT_00d76148 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd30;
  }
  DAT_00d7614c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd38;
  }
  DAT_00d76508 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd40;
  }
  DAT_00d76510 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd48;
  }
  DAT_00d7c3a4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd50;
  }
  DAT_00d76514 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd58;
  }
  DAT_00d76518 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd60;
  }
  DAT_00d7651c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd68;
  }
  DAT_00d76134 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd70;
  }
  DAT_00d76520 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd78;
  }
  DAT_00d76150 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfd80;
  }
  DAT_00d7c3b8 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdb8;
  }
  DAT_00d76524 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdc0;
  }
  DAT_00d7c3ac = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdc8;
  }
  DAT_00d76528 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdd0;
  }
  DAT_00d76540 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdd8;
  }
  DAT_00d76544 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfde0;
  }
  DAT_00d76548 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfde8;
  }
  DAT_00d7654c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdf0;
  }
  DAT_00d76550 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfdf8;
  }
  DAT_00d76554 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe00;
  }
  DAT_00d76558 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe08;
  }
  DAT_00d7655c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe10;
  }
  DAT_00d76560 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe18;
  }
  DAT_00d76564 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe20;
  }
  DAT_00d7b8bc = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe28;
  }
  DAT_00d7c3bc = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe60;
  }
  DAT_00d7c3c0 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfe98;
  }
  DAT_00d7c3c4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbfed0;
  }
  DAT_00d7c3c8 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbff08;
  }
  DAT_00d7c3cc = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbff28;
  }
  DAT_00d7c3d0 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbff60;
  }
  DAT_00d7c3d4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbff98;
  }
  DAT_00d7c3d8 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbffdc;
  }
  DAT_00d7c3dc = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0014;
  }
  DAT_00d7c3e0 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc004c;
  }
  DAT_00d7c3e4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc006c;
  }
  DAT_00d7c3e8 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc00a4;
  }
  DAT_00d7c3ec = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc00e8;
  }
  DAT_00d7c3f0 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0108;
  }
  DAT_00d7c3f4 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0140;
  }
  DAT_00d7c3f8 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0178;
  }
  DAT_00d7c3fc = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc01b0;
  }
  DAT_00d7c400 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc01e8;
  }
  DAT_00d7c404 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0208;
  }
  DAT_00d7c408 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0240;
  }
  DAT_00d7c40c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0278;
  }
  DAT_00d7c410 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0298;
  }
  DAT_00d7c414 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc02b8;
  }
  DAT_00d7c418 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc02d8;
  }
  DAT_00d7c41c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0310;
  }
  DAT_00d7c420 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0348;
  }
  DAT_00d7c424 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0368;
  }
  DAT_00d7c428 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0388;
  }
  DAT_00d7c42c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc03c0;
  }
  DAT_00d7c430 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc03f8;
  }
  DAT_00d7c434 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0418;
  }
  DAT_00d7c438 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0450;
  }
  DAT_00d7c43c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0488;
  }
  DAT_00d7c440 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc04c0;
  }
  DAT_00d7c444 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc04f8;
  }
  DAT_00d7c448 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0530;
  }
  DAT_00d7c44c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0574;
  }
  DAT_00d7c450 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc05ac;
  }
  DAT_00d7c454 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc05e4;
  }
  DAT_00d7c458 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0604;
  }
  DAT_00d7c45c = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0648;
  }
  DAT_00d7c460 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[7] = 0xf;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc0668;
  }
  DAT_00d7c464 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00cb69fc;
    FUN_00403ea0(0,0);
    *puVar1 = &PTR_FUN_00cc06a0;
  }
  DAT_00d7c468 = FUN_00a46550(puVar1,&DAT_00c4f132);
  puVar2 = (undefined4 *)FUN_00401370(0x20);
  puVar1 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00cb69fc;
    FUN_00403ea0(0,0);
    *puVar2 = &PTR_FUN_00cc06c0;
    puVar1 = puVar2;
  }
  DAT_00d7c46c = FUN_00a46550(puVar1,&DAT_00c4f132);
  return;
}



// --- FUN_00b0cac0 @ 00b0cac0 (120 bytes) ---

int FUN_00b0cac0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x78,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b095c0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0cb40 @ 00b0cb40 (123 bytes) ---

int FUN_00b0cb40(undefined4 param_1)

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
  iVar1 = FUN_00401370(0xdc,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b09800(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0cbc0 @ 00b0cbc0 (120 bytes) ---

int FUN_00b0cbc0(undefined4 param_1)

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
    piVar2 = (int *)FUN_00b09d80(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0cc40 @ 00b0cc40 (123 bytes) ---

int FUN_00b0cc40(undefined4 param_1)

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
  iVar1 = FUN_00401370(0xfc,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b09f30(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0ccc0 @ 00b0ccc0 (123 bytes) ---

int FUN_00b0ccc0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0xbc,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b0a360(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0cd40 @ 00b0cd40 (120 bytes) ---

int FUN_00b0cd40(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x7c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b0ab20(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0cdc0 @ 00b0cdc0 (123 bytes) ---

int FUN_00b0cdc0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x2f0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b0ad90(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b0ce70 @ 00b0ce70 (78 bytes) ---

undefined4 * __thiscall FUN_00b0ce70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1a;
  FUN_00b09700();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x74 + (int)puVar1) = &PTR_LAB_00cc0054;
  *(int *)(*(int *)(param_1[3] + 4) + 0x70 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



