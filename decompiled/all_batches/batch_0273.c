// === GrandFantasia.exe FULL DECOMPILE batch_0273.c (funcs 10881..10920 / 52225) ===

// --- FUN_00662910 @ 00662910 (226 bytes) ---

void __fastcall FUN_00662910(int param_1)

{
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x38));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x36));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x34));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x32));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x30));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x2e));
  if (*(int *)(param_1 + -0x28) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1 & 0xffff;
  }
  FUN_00a2569c(uStack00000004);
  if (0 < (short)uStack00000004) {
    uVar1 = 0;
    do {
      if ((*(int *)(param_1 + -0x28) == 0) ||
         ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar1 * 2));
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar1 * 2));
      uVar1 = uVar1 + 1;
      uStack00000004 = uStack00000004 - 1;
    } while (uStack00000004 != 0);
  }
  return;
}



// --- FUN_00662a10 @ 00662a10 (107 bytes) ---

void __fastcall FUN_00662a10(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_00c91318;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 8) + -0x34 + param_1) = &PTR_LAB_00c91314;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 4);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x34;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 8);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x3c;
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
  return;
}



// --- FUN_00662a90 @ 00662a90 (78 bytes) ---

undefined4 * __thiscall FUN_00662a90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xd;
  FUN_00662a10();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = &PTR_LAB_00c8f4e8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00662af0 @ 00662af0 (277 bytes) ---

int * __thiscall
FUN_00662af0(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc384;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_7 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f668;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91334;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91330;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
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
  local_8 = 5;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00662c80 @ 00662c80 (238 bytes) ---

void __fastcall FUN_00662c80(int param_1)

{
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x50));
  uVar1 = 0;
  if (*(int *)(param_1 + -0x48) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(param_1 + -0x44) - *(int *)(param_1 + -0x48) >> 1;
  }
  FUN_00a2574c(uStack00000004);
  if (uStack00000004 != 0) {
    do {
      if ((*(int *)(param_1 + -0x48) == 0) ||
         ((uint)(*(int *)(param_1 + -0x44) - *(int *)(param_1 + -0x48) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x48) + uVar1 * 2));
      if ((*(int *)(param_1 + -0x38) == 0) ||
         ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x38) + uVar1 * 2));
      if ((*(int *)(param_1 + -0x28) == 0) ||
         ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar1 * 2));
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar1 * 2));
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack00000004);
  }
  return;
}



// --- FUN_00662d80 @ 00662d80 (151 bytes) ---

void __fastcall FUN_00662d80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00c91334;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_LAB_00c91330;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 8);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x54;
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
  return;
}



// --- FUN_00662e30 @ 00662e30 (78 bytes) ---

undefined4 * __thiscall FUN_00662e30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_00662d80();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00c8f668;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00662e90 @ 00662e90 (256 bytes) ---

int * __thiscall
FUN_00662e90(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc3e9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f6b0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91350;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9134c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_8 = 4;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_005fb9e0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00662fe0 @ 00662fe0 (208 bytes) ---

void __fastcall FUN_00662fe0(int param_1)

{
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x40));
  if (*(int *)(param_1 + -0x38) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = (uint)(ushort)(*(short *)(param_1 + -0x34) - (short)*(int *)(param_1 + -0x38));
  }
  FUN_00a2569c(uStack00000004);
  if (0 < (short)uStack00000004) {
    uVar1 = 0;
    do {
      if ((*(int *)(param_1 + -0x38) == 0) ||
         ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38)) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25f8c(*(undefined1 *)(*(int *)(param_1 + -0x38) + uVar1));
      if ((*(int *)(param_1 + -0x28) == 0) ||
         ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar1 * 2));
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar1 * 2));
      uVar1 = uVar1 + 1;
      uStack00000004 = uStack00000004 - 1;
    } while (uStack00000004 != 0);
  }
  return;
}



// --- FUN_006630c0 @ 006630c0 (129 bytes) ---

void __fastcall FUN_006630c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00c91350;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) = &PTR_LAB_00c9134c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x44;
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
  return;
}



// --- FUN_00663150 @ 00663150 (78 bytes) ---

undefined4 * __thiscall FUN_00663150(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xf;
  FUN_006630c0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = &PTR_LAB_00c8f6b0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006631b0 @ 006631b0 (256 bytes) ---

int * __thiscall
FUN_006631b0(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc459;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f830;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91368;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9134c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_8 = 4;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_005fb9e0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00663320 @ 00663320 (129 bytes) ---

void __fastcall FUN_00663320(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00c91368;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) = &PTR_LAB_00c9134c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x44;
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
  return;
}



// --- FUN_006633b0 @ 006633b0 (78 bytes) ---

undefined4 * __thiscall FUN_006633b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xf;
  FUN_00663320();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = &PTR_LAB_00c8f830;
  *(int *)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00663410 @ 00663410 (174 bytes) ---

int __thiscall FUN_00663410(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc470;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x1c;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_004fd7d0(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_005fabc0(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006634be @ 006634be (18 bytes) ---

void Catch_All_006634be(void)

{
  code *pcVar1;
  
  FUN_004fdc20();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006634d0 @ 006634d0 (340 bytes) ---

int * __thiscall FUN_006634d0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_20 [8];
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc4d9;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00c8e6c0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
    local_8 = 1;
    local_14 = 3;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c9129c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91298;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  local_18 = param_1;
  FUN_006612f0(param_2);
  local_8 = 2;
  FUN_0062b5e0(param_3);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_4 = 0;
  iVar3 = FUN_005f8e70();
  if (iVar3 != 0) {
    param_2 = 0;
    do {
      uVar4 = param_1[10];
      if ((uVar4 == 0) ||
         ((uint)((int)(param_1[0xc] - uVar4) >> 1) <= (uint)((int)(param_1[0xb] - uVar4) >> 1))) {
        uVar2 = param_1[0xb];
        if (uVar2 < uVar4) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,param_1 + 9,uVar2,&param_2);
      }
      else {
        puVar1 = (undefined2 *)param_1[0xb];
        *puVar1 = 0;
        param_1[0xb] = (int)(puVar1 + 1);
      }
      param_4 = param_4 + 1;
      uVar4 = FUN_005f8e70();
    } while (param_4 < uVar4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00663630 @ 00663630 (167 bytes) ---

undefined4 * __thiscall FUN_00663630(undefined4 *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc517;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00cbc328;
    param_1[7] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e9f0;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  local_8 = 1;
  *param_1 = &PTR_FUN_00c91398;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c91380;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x18;
  FUN_00663410(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00663710 @ 00663710 (168 bytes) ---

void __fastcall FUN_00663710(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 != 0) {
    uVar1 = (int)(*(int *)(param_1 + 0x10) - uVar1) / 0x1c & 0xffff;
  }
  FUN_00a256d7(uVar1);
  for (uVar3 = 0;
      (*(int *)(param_1 + 0xc) != 0 &&
      (iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc),
      uVar3 < (ushort)(((short)(iVar2 / 0x1c) + (short)(iVar2 >> 0x1f)) -
                      (short)((longlong)iVar2 * 0x92492493 >> 0x3f)))); uVar3 = uVar3 + 1) {
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x1c) <= (uint)uVar3)) {
      FUN_004dd294();
    }
    FUN_00a25834(*(int *)(param_1 + 0xc) + (uint)uVar3 * 0x1c);
  }
  return;
}



// --- FUN_006637c0 @ 006637c0 (137 bytes) ---

void __fastcall FUN_006637c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_00c91398;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00c91380;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),param_1 + -0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x1c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00c8e9f0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00663850 @ 00663850 (187 bytes) ---

int * __thiscall FUN_00663850(int *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc568;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f290;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c913a0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9139c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  FUN_00661260(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00663960 @ 00663960 (149 bytes) ---

void __fastcall FUN_00663960(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x10));
  iVar3 = **(int **)(param_1 + -0x14);
  while( true ) {
    iVar4 = *(int *)(param_1 + -0x14);
    if (param_1 == 0x18) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (param_1 == 0x18) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + -0x14)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar3 + 0xc);
    if (iVar3 == *(int *)(param_1 + -0x14)) {
      FUN_004dd294();
    }
    uVar2 = *(undefined2 *)(iVar3 + 0xe);
    FUN_00a256d7(uVar1);
    FUN_00a256d7(uVar2);
    FUN_006293d0();
  }
  return;
}



// --- FUN_00663a10 @ 00663a10 (93 bytes) ---

void __fastcall FUN_00663a10(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) = &PTR_LAB_00c913a0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 8) + -0x14 + param_1) = &PTR_LAB_00c9139c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x14;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 8);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x1c;
  FUN_0062b4d0(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00663a80 @ 00663a80 (78 bytes) ---

undefined4 * __thiscall FUN_00663a80(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -5;
  FUN_00663a10();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = &PTR_LAB_00c8f290;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00663ae0 @ 00663ae0 (202 bytes) ---

int * __thiscall FUN_00663ae0(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc5c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00c8f398;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912fc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912f8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_8 = 2;
  param_1[1] = param_2;
  FUN_00ba9d20(&param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00663bb0 @ 00663bb0 (44 bytes) ---

undefined4 * __thiscall FUN_00663bb0(undefined4 *param_1,byte param_2)

{
  FUN_006637c0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -7);
  }
  return param_1 + -7;
}



// --- FUN_00663be0 @ 00663be0 (28 bytes) ---

undefined4 * __thiscall FUN_00663be0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00606a30(param_2);
  *param_1 = &PTR_FUN_00c913b8;
  return param_1;
}



// --- FUN_00663c10 @ 00663c10 (62 bytes) ---

void FUN_00663c10(undefined4 param_1)

{
  if ((DAT_00d76568 != 0) && (*(int *)(DAT_00d76568 + 4) != 0)) {
    FUN_009e9270(*(int *)(DAT_00d76568 + 4) + 0x88);
    FUN_0045b550(param_1,1);
  }
  return;
}



// --- FUN_00663c50 @ 00663c50 (16 bytes) ---

void FUN_00663c50(void)

{
  FUN_0045e880(*(undefined4 *)(DAT_00d76568 + 4));
  return;
}



// --- FUN_00663c60 @ 00663c60 (30 bytes) ---

void FUN_00663c60(void)

{
  int iVar1;
  
  if (((DAT_00d76568 != 0) && (*(int *)(DAT_00d76568 + 4) != 0)) &&
     (iVar1 = *(int *)(*(int *)(DAT_00d76568 + 4) + 0xc), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
  }
  return;
}



// --- FUN_00663c80 @ 00663c80 (130 bytes) ---

void FUN_00663c80(void)

{
  int *piVar1;
  
  DAT_00d7656c = 0;
  if (DAT_00d76568 != 0) {
    if (*(int *)(DAT_00d76568 + 8) != 0) {
      piVar1 = (int *)(*(int *)(DAT_00d76568 + 8) + 4);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    FUN_00664190();
    if ((DAT_00d7592c == 6) && (DAT_00d75930 == 8)) {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      FUN_00601c80();
    }
    if (DAT_00d76568 != 0) {
      FUN_00664220();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  return;
}



// --- FUN_00663d10 @ 00663d10 (689 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00663d10(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  float fVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int local_34 [4];
  undefined4 local_24;
  undefined4 local_20;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc5e0;
  local_10 = ExceptionList;
  if ((DAT_00d76568 != (int *)0x0) && (*DAT_00d76568 != 0)) {
    pcVar6 = param_2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_10;
    local_14 = param_1;
    iVar7 = FUN_00535f10(0,DAT_00d76568[8],param_2,(int)pcVar6 - (int)(param_2 + 1));
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return (undefined4 *)(*(int *)(param_1 + 4) + 0x88);
    }
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    param_2 = (char *)FUN_00455150(pcVar5);
    piVar11 = (int *)0x0;
    local_8 = 0;
    piVar8 = (int *)(**(code **)(*(int *)*DAT_00d76568 + 0x5c))(&param_2);
    if (piVar8 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      for (puVar10 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[1]) {
        if (puVar10 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_00663e04;
        }
      }
      bVar3 = 0;
LAB_00663e04:
      uVar9 = -(uint)bVar3 & (uint)piVar8;
    }
    FUN_0045c950(uVar9);
    local_8 = 0xffffffff;
    FUN_00401710();
    if ((*(short *)(DAT_00d76568[1] + 0xba) != 0) &&
       (piVar8 = (int *)**(uint **)(DAT_00d76568[1] + 0xb4), piVar8 != (int *)0x0)) {
      for (puVar10 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[1]) {
        if (puVar10 == &DAT_00d70010) {
          bVar3 = 1;
          goto LAB_00663e66;
        }
      }
      bVar3 = 0;
LAB_00663e66:
      piVar11 = (int *)(-(uint)bVar3 & (uint)piVar8);
    }
    if (piVar11 != (int *)0x0) {
      LOCK();
      piVar11[1] = piVar11[1] + 1;
      UNLOCK();
    }
    local_8 = 1;
    if (piVar11 != (int *)0x0) {
      param_2 = (char *)DAT_00d76568[2];
      piVar8 = piVar11 + 0x3c;
      piVar12 = local_34;
      local_18 = piVar11;
      for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar12 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar12 = piVar12 + 1;
      }
      local_24 = _DAT_00c4a120;
      local_20 = _DAT_00c913dc;
      FUN_00481890(local_34);
      piVar11[0x43] = *(int *)((int)param_2 + 0x10c);
      piVar11[0x44] = *(int *)((int)param_2 + 0x110);
      FUN_004f9cc0(piVar11);
      iVar7 = *(int *)(DAT_00d76568[1] + 0xc);
      if (iVar7 != 0) {
        fVar4 = *(float *)(iVar7 + 0xc) * _DAT_00c468a4;
        *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) & 0xfffd | 4;
        *(float *)(iVar7 + 0xc) = fVar4;
      }
      FUN_0045b550(0,1);
      (**(code **)(*piVar11 + 0x4c))();
      FUN_0045bbf0();
      piVar8 = (int *)(local_14 + 4);
      FUN_00619820(&local_18);
      iVar7 = *piVar8;
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      FUN_006017f0(iVar7);
      iVar7 = *piVar8;
      local_8 = 0xffffffff;
      LOCK();
      iVar2 = piVar11[1] + -1;
      piVar11[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar11 + 4))();
      }
      ExceptionList = local_10;
      return (undefined4 *)(iVar7 + 0x88);
    }
  }
  ExceptionList = local_10;
  return &DAT_00d6f920;
}



// --- FUN_00663fd0 @ 00663fd0 (445 bytes) ---

undefined4 FUN_00663fd0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc5fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76568 == (int *)0x0) {
    ExceptionList = &local_10;
    DAT_00d76568 = (int *)FUN_00401370(0x28);
    if (DAT_00d76568 == (int *)0x0) {
      DAT_00d76568 = (int *)0x0;
    }
    else {
      *DAT_00d76568 = 0;
      DAT_00d76568[1] = 0;
      DAT_00d76568[2] = 0;
      DAT_00d76568[9] = 0xf;
      DAT_00d76568[8] = 0;
      *(undefined1 *)(DAT_00d76568 + 4) = 0;
    }
  }
  piVar5 = (int *)FUN_00602e40(&local_18);
  piVar3 = (int *)DAT_00d76568[2];
  piVar6 = DAT_00d76568 + 2;
  local_8 = 0;
  if (piVar3 != (int *)*piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    iVar4 = *piVar5;
    *piVar6 = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar4 = local_18[1] + -1;
    local_18[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_14 = FUN_00455150(param_1);
  local_8 = 1;
  piVar6 = (int *)FUN_009e9ab0(&local_14);
  piVar5 = DAT_00d76568;
  piVar3 = (int *)*DAT_00d76568;
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *piVar5 = (int)piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar3 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (*DAT_00d76568 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_0045b550(0,1);
  (**(code **)(*(int *)*DAT_00d76568 + 0x4c))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00664190 @ 00664190 (137 bytes) ---

int * __thiscall FUN_00664190(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  piVar2 = *(int **)(param_1 + 4);
  local_8 = 0;
  piVar4 = (int *)ExceptionList;
  ppvVar3 = &local_10;
  if (piVar2 != param_2) {
    ExceptionList = &local_10;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      ExceptionList = &local_10;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 4) = param_2;
    ppvVar3 = (void **)ExceptionList;
    if (param_2 != (int *)0x0) {
      piVar4 = param_2 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      ppvVar3 = (void **)ExceptionList;
    }
  }
  ExceptionList = ppvVar3;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
    LOCK();
    iVar1 = *piVar2;
    piVar4 = (int *)*piVar2;
    *piVar2 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar4 = (int *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_00664220 @ 00664220 (174 bytes) ---

void __fastcall FUN_00664220(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf99f3;
  local_10 = ExceptionList;
  local_8 = 1;
  if (0xf < (uint)param_1[9]) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  ExceptionList = &local_10;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  piVar1 = (int *)param_1[2];
  piVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[1];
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
  param_1 = (int *)*param_1;
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 4))(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006642e0 @ 006642e0 (49 bytes) ---

undefined4 FUN_006642e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00d76570 == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d76570 + 4))();
  if (iVar1 == 1) {
    iVar1 = FUN_0060aa80();
    if (*(int *)(iVar1 + 0x40) != 1) {
      uVar2 = FUN_006b16e0();
      return uVar2;
    }
    uVar2 = FUN_006b0c40();
    return uVar2;
  }
  return 1;
}



// --- FUN_00664320 @ 00664320 (44 bytes) ---

void FUN_00664320(void)

{
  int iVar1;
  
  if (DAT_00d76570 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00d76570 + 4))();
    if (iVar1 == 1) {
      iVar1 = FUN_0060aa80();
      if (*(int *)(iVar1 + 0x40) != 1) {
        FUN_006b18f0();
        return;
      }
      FUN_006b0e90();
      return;
    }
  }
  return;
}



// --- FUN_00664350 @ 00664350 (99 bytes) ---

void __fastcall FUN_00664350(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d76570 + 4))();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
    if (iVar1 == 2) {
      FUN_006b0f10(param_1 + 0xc,param_1 + 0x18);
      return;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
      if (iVar1 == 5) {
        FUN_006b1ac0(param_1 + 0xc,param_1 + 0x18);
      }
    }
  }
  return;
}



// --- FUN_006643c0 @ 006643c0 (70 bytes) ---

void __fastcall FUN_006643c0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0060aa80();
  if (((int)*(short *)((int)param_1 + 0x3a) <= *(int *)(iVar1 + 0x3c)) &&
     ((((short)param_1[0xe] != 0 || ((char)param_1[0xf] == '\0')) && (DAT_00d76570 != 0)))) {
    (**(code **)(*param_1 + 0x1c))();
    FUN_0060aa80();
    (**(code **)(*param_1 + 8))();
  }
  return;
}



// --- FUN_00664410 @ 00664410 (72 bytes) ---

undefined4 * __thiscall FUN_00664410(int *param_1,undefined4 *param_2)

{
  if (param_1[10] == 0) {
    (**(code **)(*param_1 + 8))();
    if (param_1[10] == 0) {
      *param_2 = 0;
      return param_2;
    }
  }
  (**(code **)(*(int *)param_1[10] + 8))(param_2);
  return param_2;
}



