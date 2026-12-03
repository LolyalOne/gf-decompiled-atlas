// === GrandFantasia.exe FULL DECOMPILE batch_0665.c (funcs 26561..26600 / 52225) ===

// --- FUN_00aa2010 @ 00aa2010 (377 bytes) ---

void __thiscall FUN_00aa2010(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbca34;
    param_1[0x3d] = (int)&DAT_00cb66f4;
    param_1[0x3a] = (int)lapis::INetCommand::vftable;
    param_1[0x3c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x3d] + 4) + 0xf4 + (int)param_1) = &PTR_LAB_00cb8898;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x3d] + 4) + 0xf0) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc9ec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xe8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xf0;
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
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  return;
}



// --- FUN_00aa21f0 @ 00aa21f0 (494 bytes) ---

void __fastcall FUN_00aa21f0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe8) + 4) + -0xe8 + param_1) = &PTR_LAB_00cbc9ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe8) + 8) + -0xe8 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe8) + 4);
  *(int *)(iVar1 + -0xec + param_1) = iVar1 + -0xe8;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe8) + 8);
  *(int *)(iVar1 + -0xec + param_1) = iVar1 + -0xf0;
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



// --- FUN_00aa2410 @ 00aa2410 (236 bytes) ---

int * __thiscall FUN_00aa2410(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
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
  iVar2 = FUN_006ced20(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aa2500 @ 00aa2500 (99 bytes) ---

void FUN_00aa2500(void)

{
  int iVar1;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = 0;
  local_8 = 0;
  FUN_00a2542e(&local_8);
  if (0 < local_8) {
    do {
      FUN_00a25384(local_14);
      FUN_00a25384(local_10);
      FUN_00a25483(local_c);
      FUN_0078eab0(local_14);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  return;
}



// --- FUN_00aa2570 @ 00aa2570 (170 bytes) ---

void __thiscall FUN_00aa2570(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbae24;
    param_1[0x13] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb807c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbca04;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x48;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}



// --- FUN_00aa2670 @ 00aa2670 (173 bytes) ---

void __fastcall FUN_00aa2670(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x4c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) = &PTR_LAB_00cbca04;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -0x48;
  if (*(int *)(param_1 + -0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  if (*(int *)(param_1 + -0x2c) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x2c),*(undefined4 *)(param_1 + -0x28),param_1 + -0x30,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c));
  }
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
  if (*(int *)(param_1 + -0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x3c));
  }
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined ***)(param_1 + -0x4c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) = &PTR_LAB_00cb807c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00aa2730 @ 00aa2730 (194 bytes) ---

void __thiscall FUN_00aa2730(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_14 [8];
  int local_c;
  short local_8 [2];
  
  FUN_00a252d6(param_1 + -0x1c);
  FUN_00a252d6(param_1 + -0x1a);
  FUN_00a252d6(param_1 + -0x18);
  FUN_00a252d6(local_8);
  local_c = 0;
  if (0 < local_8[0]) {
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
    } while (local_c < local_8[0]);
  }
  return;
}



// --- FUN_00aa2800 @ 00aa2800 (377 bytes) ---

void __thiscall FUN_00aa2800(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbca34;
    param_1[0x3d] = (int)&DAT_00cb66f4;
    param_1[0x3a] = (int)lapis::INetCommand::vftable;
    param_1[0x3c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x3d] + 4) + 0xf4 + (int)param_1) = &PTR_LAB_00cbbef0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x3d] + 4) + 0xf0) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbca1c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xe8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xf0;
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
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  return;
}



// --- FUN_00aa2a00 @ 00aa2a00 (494 bytes) ---

void __fastcall FUN_00aa2a00(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe8) + 4) + -0xe8 + param_1) = &PTR_LAB_00cbca1c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xe8) + 8) + -0xe8 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe8) + 4);
  *(int *)(iVar1 + -0xec + param_1) = iVar1 + -0xe8;
  iVar1 = *(int *)(*(int *)(param_1 + -0xe8) + 8);
  *(int *)(iVar1 + -0xec + param_1) = iVar1 + -0xf0;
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



// --- FUN_00aa2c20 @ 00aa2c20 (497 bytes) ---

int * __thiscall FUN_00aa2c20(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c24364;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbca58;
    param_1[0xa8] = (int)&DAT_00cb66f4;
    param_1[0xa5] = (int)lapis::INetCommand::vftable;
    param_1[0xa7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xa8] + 4) + 0x2a0 + (int)param_1) = &PTR_LAB_00cb85c4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xa8] + 4) + 0x29c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbca40;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x294;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x29c;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x12] = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = 6;
  uStack_7 = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[0x46] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[0x46] + 4) = param_1[0x46];
  *(int *)param_1[0x46] = param_1[0x46];
  *(int *)(param_1[0x46] + 8) = param_1[0x46];
  param_1[0x47] = 0;
  local_8 = 7;
  iVar2 = FUN_00b28680();
  param_1[0x4c] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[0x4c] + 4) = param_1[0x4c];
  *(int *)param_1[0x4c] = param_1[0x4c];
  *(int *)(param_1[0x4c] + 8) = param_1[0x4c];
  param_1[0x4d] = 0;
  param_1[0x57] = 0xf;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x99] = 0xf;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  _local_8 = CONCAT31(uStack_7,0xb);
  iVar2 = FUN_007f1f80();
  param_1[0x9f] = iVar2;
  *(undefined1 *)(iVar2 + 0xf) = 1;
  *(int *)(param_1[0x9f] + 4) = param_1[0x9f];
  *(int *)param_1[0x9f] = param_1[0x9f];
  *(int *)(param_1[0x9f] + 8) = param_1[0x9f];
  param_1[0xa0] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aa2e80 @ 00aa2e80 (168 bytes) ---

void __fastcall FUN_00aa2e80(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c24409;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 4) + -0x294 + param_1) = &PTR_LAB_00cbca40;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x294) + 8) + -0x294 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 4);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x294;
  iVar1 = *(int *)(*(int *)(param_1 + -0x294) + 8);
  *(int *)(iVar1 + -0x298 + param_1) = iVar1 + -0x29c;
  local_8 = 9;
  local_14 = param_1;
  FUN_0062b400(local_1c,param_1 + -0x1c,**(undefined4 **)(param_1 + -0x18),param_1 + -0x1c,
               *(undefined4 **)(param_1 + -0x18));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0x18),uVar2);
}



// --- FUN_00aa30f0 @ 00aa30f0 (2257 bytes) ---

void __thiscall FUN_00aa30f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  short sVar4;
  int iVar5;
  undefined1 local_54 [4];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  uint local_40;
  undefined1 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  short local_c [2];
  short local_8 [2];
  
  FUN_00a253d9(param_1 + -0x28c);
  FUN_00a25c5a(param_1 + -0x288);
  FUN_00a252d6(param_1 + -0x26c);
  FUN_00a2522e(param_1 + -0x26a);
  local_40 = 0;
  local_3c = 0;
  FUN_00a255cd(&local_40,5);
  *(byte *)(param_1 + -0x269) = (byte)local_40 >> 2 & 1;
  *(short *)(param_1 + -0x268) = (short)(local_40 >> 0x10);
  *(byte *)(param_1 + -0x265) = (byte)(local_40 >> 10) & 0x3f;
  *(byte *)(param_1 + -0x266) = (byte)(local_40 >> 3) & 0x7f;
  *(undefined1 *)(param_1 + -0x264) = local_3c;
  FUN_00a25384(param_1 + -0x260);
  FUN_00a25384(param_1 + -600);
  FUN_00a25384(param_1 + -0x25c);
  FUN_00a25384(param_1 + -0x254);
  FUN_00a255cd(&local_30,4);
  *(undefined4 *)(param_1 + -0x24c) = local_30;
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(undefined4 *)(param_1 + -0x244) = local_38;
  *(uint *)(param_1 + -0x240) = local_34;
  FUN_00a25384(param_1 + -0x23c);
  FUN_00a252d6(param_1 + -0x238);
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(uint *)(param_1 + -0x230) = local_34;
  *(undefined4 *)(param_1 + -0x234) = local_38;
  FUN_00a252d6(param_1 + -0x22c);
  FUN_00a254d8(param_1 + -0x228);
  FUN_00a2522e((int)&param_2 + 3);
  local_28 = (uint)param_2._3_1_;
  *(float *)(param_1 + -0x224) = (float)(int)local_28;
  FUN_00a2522e((int)&param_2 + 3);
  local_28 = (uint)param_2._3_1_;
  *(float *)(param_1 + -0x220) = (float)(int)local_28;
  FUN_00a25384(param_1 + -0x21c);
  FUN_00a25c5a(param_1 + -0x218);
  FUN_00a2522e(param_1 + -0x1fc);
  FUN_00a25384(param_1 + -0x1f8);
  FUN_00a252d6(param_1 + -500);
  FUN_00a2532d(param_1 + -0x1f2);
  FUN_00a253d9(param_1 + -0x1f0);
  FUN_00a252d6(param_1 + -0x1ec);
  FUN_00a252d6(param_1 + -0x1d8);
  local_14 = 0;
  FUN_00a252d6(&local_14);
  local_10 = 0;
  if (0 < (short)local_14) {
    do {
      FUN_00a253d9(&local_18);
      uVar1 = *(uint *)(param_1 + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1dc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1e0) - uVar1) >> 2))) {
        local_28 = *(uint *)(param_1 + -0x1e0);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(&local_38,param_1 + -0x1e8,local_28,&local_18);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x1e0);
        *puVar2 = local_18;
        *(undefined4 **)(param_1 + -0x1e0) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_14);
  }
  FUN_00a25384(param_1 + -0x1d4);
  local_24 = 0;
  FUN_00a252d6(&local_24);
  local_1c = 0;
  local_20 = 0;
  local_10 = 0;
  if (0 < (short)local_24) {
    do {
      FUN_00a25384(&local_1c);
      FUN_00a253d9(&local_20);
      uVar1 = *(uint *)(param_1 + -0x1c0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1b8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1bc) - uVar1) >> 2))) {
        local_28 = *(uint *)(param_1 + -0x1bc);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,param_1 + -0x1c4,local_28,&local_1c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x1bc);
        *puVar2 = local_1c;
        *(undefined4 **)(param_1 + -0x1bc) = puVar2 + 1;
      }
      local_34 = local_20;
      uVar1 = *(uint *)(param_1 + -0x1b0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x1a8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1ac) - uVar1) >> 2))) {
        local_28 = *(uint *)(param_1 + -0x1ac);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,param_1 + -0x1b4,local_28,&local_34);
      }
      else {
        puVar3 = *(uint **)(param_1 + -0x1ac);
        *puVar3 = local_20;
        *(uint **)(param_1 + -0x1ac) = puVar3 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_24);
  }
  iVar5 = 0;
  FUN_00a25384(param_1 + -0x1a4);
  FUN_00a25384(param_1 + -0x1a0);
  FUN_00a25384(param_1 + -0x19c);
  FUN_00a25384(param_1 + -0x198);
  FUN_00a25384(param_1 + -0x194);
  FUN_00a25384(param_1 + -400);
  FUN_00a25384(param_1 + -0x18c);
  FUN_00a25384(param_1 + -0x188);
  FUN_00a2522e(param_1 + -0x184);
  FUN_00a252d6(local_8);
  if (0 < local_8[0]) {
    do {
      FUN_00a252d6(&local_10);
      FUN_00a25384(&local_34);
      local_2c = CONCAT22(local_2c._2_2_,(undefined2)local_10);
      local_28 = local_34;
      FUN_006a3a70(local_54,&local_2c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8[0]);
  }
  FUN_00a25384(param_1 + -0x174);
  FUN_00a25384(param_1 + -0x170);
  FUN_00a252d6(param_1 + -0x16c);
  FUN_00a252d6(local_c);
  iVar5 = 0;
  if (0 < local_c[0]) {
    do {
      FUN_00a2542e(&local_34);
      FUN_00a252d6(&local_10);
      local_2c = local_34;
      local_28 = CONCAT22(local_28._2_2_,(undefined2)local_10);
      FUN_00869e90(local_54,&local_2c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_c[0]);
  }
  FUN_00a25384(param_1 + -0x15c);
  FUN_00a25384(param_1 + -0x158);
  FUN_00a2522e(param_1 + -0x154);
  FUN_00a25c5a(param_1 + -0x150);
  FUN_00a25384(param_1 + -0x134);
  FUN_00a2522e(param_1 + -0x130);
  FUN_00a25384(param_1 + -300);
  FUN_00a25384(param_1 + -0x128);
  FUN_00a253d9(param_1 + -0x124);
  FUN_00a2532d(param_1 + -0x120);
  FUN_00a25384(param_1 + -0x11c);
  FUN_00a252d6(param_1 + -0x250);
  FUN_00a25384(param_1 + -0x118);
  FUN_00a252d6(param_1 + -0x114);
  FUN_00a252d6(param_1 + -0x112);
  FUN_00a252d6(param_1 + -0x110);
  FUN_00a252d6(&local_14);
  local_10 = 0;
  if (0 < (short)local_14) {
    do {
      FUN_00a253d9(&local_18);
      uVar1 = *(uint *)(param_1 + -0x108);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x100) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x104) - uVar1) >> 2))) {
        local_34 = *(uint *)(param_1 + -0x104);
        if (local_34 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_50,param_1 + -0x10c,local_34,&local_18);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x104);
        *puVar2 = local_18;
        *(undefined4 **)(param_1 + -0x104) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_14);
  }
  FUN_00a25384(param_1 + -0xfc);
  FUN_00a252d6(param_1 + -0xf8);
  FUN_00a252d6(param_1 + -0xf6);
  iVar5 = param_1 + -0xf0;
  local_10 = 3;
  do {
    FUN_00a253d9(iVar5 + -4);
    FUN_00a253d9(iVar5);
    iVar5 = iVar5 + 8;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  iVar5 = param_1 + -0xdc;
  local_28 = 3;
  do {
    local_10 = 5;
    do {
      FUN_00a253d9(iVar5);
      iVar5 = iVar5 + 4;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  iVar5 = param_1 + -0x9c;
  local_28 = 5;
  local_10 = 0;
  do {
    FUN_00a253d9(iVar5 + -4);
    FUN_00a253d9(iVar5);
    iVar5 = iVar5 + 8;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  FUN_00a25384(param_1 + -0x78);
  FUN_00a2532d(param_1 + -0x74);
  FUN_00a253d9(param_1 + -0x70);
  iVar5 = param_1 + -0x6c;
  local_28 = 4;
  do {
    FUN_00a2532d(iVar5);
    iVar5 = iVar5 + 2;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  FUN_00a252d6(param_1 + -100);
  FUN_00a253d9(param_1 + -0x60);
  FUN_00a253d9(param_1 + -0x5c);
  FUN_00a252d6(param_1 + -0x58);
  FUN_00a252d6(param_1 + -0x56);
  FUN_00a253d9(param_1 + -0x50);
  FUN_00a252d6(param_1 + -0x4c);
  FUN_00a25c5a(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x2c);
  FUN_00a252d6(param_1 + -0x2a);
  FUN_00a252d6(param_1 + -0x28);
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(undefined4 *)(param_1 + -0x24) = local_38;
  *(uint *)(param_1 + -0x20) = local_34;
  FUN_00a252d6(local_8);
  sVar4 = 0;
  if (0 < local_8[0]) {
    do {
      FUN_00a2532d(&local_10);
      FUN_00a9fa20(local_54,&local_10);
      sVar4 = sVar4 + 1;
    } while (sVar4 < local_8[0]);
  }
  FUN_00a25384(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0x54);
  FUN_00a252d6(param_1 + -0x52);
  FUN_00a25384(param_1 + -0x1d0);
  FUN_00a25384(param_1 + -0x1cc);
  FUN_00a25384(param_1 + -0x1c8);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  return;
}



// --- FUN_00aa39e0 @ 00aa39e0 (99 bytes) ---

undefined4 * __thiscall FUN_00aa39e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xa5;
  FUN_00aa2e80();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2a0 + (int)puVar1) = &PTR_LAB_00cb85c4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x29c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3a50 @ 00aa3a50 (212 bytes) ---

void __thiscall FUN_00aa3a50(int param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined1 local_20 [8];
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined2 local_c [2];
  short local_8 [2];
  
  FUN_00a252d6(local_8);
  local_10 = 0;
  if (0 < local_8[0]) {
    local_18 = param_1 + -0x20;
    do {
      FUN_00a25384(local_14);
      FUN_00a252d6(local_c);
      FUN_00a252d6(&param_2);
      puVar3 = (undefined2 *)FUN_00838570(local_14);
      *puVar3 = local_c[0];
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1))) {
        uVar2 = *(uint *)(param_1 + -0xc);
        if (uVar2 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,param_1 + -0x14,uVar2,&param_2);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0xc);
        *puVar3 = param_2;
        *(undefined2 **)(param_1 + -0xc) = puVar3 + 1;
      }
      local_10 = local_10 + 1;
    } while ((short)local_10 < local_8[0]);
  }
  return;
}



// --- FUN_00aa3b30 @ 00aa3b30 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3b30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_00a92270();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00cb8ce0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3b90 @ 00aa3b90 (209 bytes) ---

void FUN_00aa3b90(undefined2 param_1)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8 [2];
  
  sVar2 = 0;
  local_c = 0;
  FUN_00a252d6(&local_c);
  if (0 < (short)local_c) {
    do {
      FUN_00a2532d(&param_1);
      FUN_00a2532d(local_8);
      puVar1 = (undefined2 *)FUN_00a9feb0(&param_1);
      sVar2 = sVar2 + 1;
      *puVar1 = local_8[0];
    } while (sVar2 < (short)local_c);
  }
  sVar2 = 0;
  local_c = 0;
  FUN_00a252d6(&local_c);
  if (0 < (short)local_c) {
    do {
      FUN_00a25384(&local_14);
      FUN_00a25384(&local_10);
      local_1c = local_14;
      local_18 = local_10;
      FUN_00a2532d(&param_1);
      puVar1 = (undefined2 *)FUN_00a9ff40(&local_1c);
      sVar2 = sVar2 + 1;
      *puVar1 = param_1;
    } while (sVar2 < (short)local_c);
  }
  return;
}



// --- FUN_00aa3c70 @ 00aa3c70 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3c70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -8;
  FUN_00a92b00();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = &PTR_LAB_00cb8d70;
  *(int *)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3cd0 @ 00aa3cd0 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3cd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a92ea0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cb8de8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3d30 @ 00aa3d30 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3d30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xf;
  FUN_00a93080();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = &PTR_LAB_00cb9114;
  *(int *)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3d90 @ 00aa3d90 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3d90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -7;
  FUN_00a93500();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = &PTR_LAB_00cb91fc;
  *(int *)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3df0 @ 00aa3df0 (99 bytes) ---

undefined4 * __thiscall FUN_00aa3df0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x4a;
  FUN_00a93d40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x134 + (int)puVar1) = &PTR_LAB_00cb9334;
  *(int *)(*(int *)(param_1[3] + 4) + 0x130 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3e60 @ 00aa3e60 (99 bytes) ---

undefined4 * __thiscall FUN_00aa3e60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb7;
  FUN_00a944c0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2e8 + (int)puVar1) = &PTR_LAB_00cb9764;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2e4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3ed0 @ 00aa3ed0 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3ed0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a94c90();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cb9838;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3f30 @ 00aa3f30 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3f30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1a;
  FUN_00a94e80();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x74 + (int)puVar1) = &PTR_LAB_00cb9a00;
  *(int *)(*(int *)(param_1[3] + 4) + 0x70 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3f90 @ 00aa3f90 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3f90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a952c0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cb9ab0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa3ff0 @ 00aa3ff0 (78 bytes) ---

undefined4 * __thiscall FUN_00aa3ff0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x14;
  FUN_00a96c50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x5c + (int)puVar1) = &PTR_LAB_00cba20c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4050 @ 00aa4050 (99 bytes) ---

undefined4 * __thiscall FUN_00aa4050(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x27;
  FUN_00a97e90();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xa8 + (int)puVar1) = &PTR_LAB_00cba32c;
  *(int *)(*(int *)(param_1[3] + 4) + 0xa4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa40c0 @ 00aa40c0 (99 bytes) ---

undefined4 * __thiscall FUN_00aa40c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x30;
  FUN_00a981d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xcc + (int)puVar1) = &PTR_LAB_00cba3bc;
  *(int *)(*(int *)(param_1[3] + 4) + 200 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4130 @ 00aa4130 (78 bytes) ---

undefined4 * __thiscall FUN_00aa4130(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x10;
  FUN_00a984b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = &PTR_LAB_00cba484;
  *(int *)(*(int *)(param_1[3] + 4) + 0x48 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4190 @ 00aa4190 (78 bytes) ---

undefined4 * __thiscall FUN_00aa4190(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -6;
  FUN_00a98760();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = &PTR_LAB_00cba4dc;
  *(int *)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa41f0 @ 00aa41f0 (78 bytes) ---

undefined4 * __thiscall FUN_00aa41f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -5;
  FUN_00a98cc0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = &PTR_LAB_00cba554;
  *(int *)(*(int *)(param_1[3] + 4) + 0x1c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4250 @ 00aa4250 (99 bytes) ---

undefined4 * __thiscall FUN_00aa4250(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x9b;
  FUN_00a990e0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x278 + (int)puVar1) = &PTR_LAB_00cba798;
  *(int *)(*(int *)(param_1[3] + 4) + 0x274 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa42c0 @ 00aa42c0 (78 bytes) ---

undefined4 * __thiscall FUN_00aa42c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a99790();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cba830;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4320 @ 00aa4320 (78 bytes) ---

undefined4 * __thiscall FUN_00aa4320(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a99b40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cba850;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4380 @ 00aa4380 (99 bytes) ---

undefined4 * __thiscall FUN_00aa4380(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x2a;
  FUN_00a99f40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xb4 + (int)puVar1) = &PTR_LAB_00cba938;
  *(int *)(*(int *)(param_1[3] + 4) + 0xb0 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa43f0 @ 00aa43f0 (99 bytes) ---

undefined4 * __thiscall FUN_00aa43f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x33;
  FUN_00a9a280();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xd8 + (int)puVar1) = &PTR_LAB_00cbaab4;
  *(int *)(*(int *)(param_1[3] + 4) + 0xd4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa4460 @ 00aa4460 (93 bytes) ---

undefined4 * __thiscall FUN_00aa4460(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1f;
  FUN_00a9b810();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x88 + (int)puVar1) = &PTR_LAB_00cbaf24;
  *(int *)(*(int *)(param_1[3] + 4) + 0x84 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00aa44c0 @ 00aa44c0 (50 bytes) ---

undefined4 * __thiscall FUN_00aa44c0(undefined4 *param_1,byte param_2)

{
  FUN_00a9bb30();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x5a);
  }
  return param_1 + -0x5a;
}



// --- FUN_00aa4500 @ 00aa4500 (50 bytes) ---

undefined4 * __thiscall FUN_00aa4500(undefined4 *param_1,byte param_2)

{
  FUN_00a9c410();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x4f);
  }
  return param_1 + -0x4f;
}



// --- FUN_00aa4540 @ 00aa4540 (62 bytes) ---

void __thiscall FUN_00aa4540(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x20);
  FUN_00a253d9(param_1 + -0x1c);
  FUN_00a252d6(param_1 + -0x18);
  FUN_00aa1ab0(param_2,param_1 + -0x14);
  return;
}



