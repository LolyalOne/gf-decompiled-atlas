// === GrandFantasia.exe FULL DECOMPILE batch_0269.c (funcs 10721..10760 / 52225) ===

// --- FUN_0065c040 @ 0065c040 (44 bytes) ---

undefined4 * __thiscall FUN_0065c040(undefined4 *param_1,byte param_2)

{
  FUN_0065bfd0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xd);
  }
  return param_1 + -0xd;
}



// --- FUN_0065c070 @ 0065c070 (214 bytes) ---

undefined4 * __thiscall
FUN_0065c070(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint in_stack_00000028;
  int in_stack_0000002c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb69f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_stack_0000002c != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00c90e98;
    param_1[0xd] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8f878;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c90f14;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c90f18;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x30;
  *(undefined2 *)(param_1 + 2) = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 2;
  FUN_004095b0(&param_5,0,0xffffffff);
  if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_6);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065c150 @ 0065c150 (61 bytes) ---

void __fastcall FUN_0065c150(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25834(param_1 + 0x14);
  return;
}



// --- FUN_0065c190 @ 0065c190 (60 bytes) ---

void __fastcall FUN_0065c190(int param_1)

{
  FUN_00a252d6(param_1 + -0x2c);
  FUN_00a25384(param_1 + -0x28);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_0065c220 @ 0065c220 (103 bytes) ---

void __fastcall FUN_0065c220(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x34) = &PTR_FUN_00c90f14;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00c90f18;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  *(undefined ***)(param_1 + -0x34) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00c8f878;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0065c290 @ 0065c290 (44 bytes) ---

undefined4 * __thiscall FUN_0065c290(undefined4 *param_1,byte param_2)

{
  FUN_0065c220();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xd);
  }
  return param_1 + -0xd;
}



// --- FUN_0065c2c0 @ 0065c2c0 (243 bytes) ---

int * __thiscall FUN_0065c2c0(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000020;
  int in_stack_00000024;
  undefined2 in_stack_00000028;
  int in_stack_0000002c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb6f0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (in_stack_0000002c != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbb79c;
    param_1[0xf] = (int)&DAT_00cb66f4;
    param_1[0xc] = (int)lapis::INetCommand::vftable;
    param_1[0xe] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_LAB_00c8f890;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xf] + 4) + 0x38) = 0;
    local_8 = 2;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90f34;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90f30;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x30;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x38;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[9] = in_stack_00000024;
  *(undefined2 *)(param_1 + 10) = in_stack_00000028;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065c3c0 @ 0065c3c0 (62 bytes) ---

void __fastcall FUN_0065c3c0(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x34));
  FUN_00a25834(param_1 + -0x30);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_0065c480 @ 0065c480 (89 bytes) ---

void __fastcall FUN_0065c480(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00c90f34;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 8) + -0x30 + param_1) = &PTR_LAB_00c90f30;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 8);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x38;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  return;
}



// --- FUN_0065c4e0 @ 0065c4e0 (78 bytes) ---

undefined4 * __thiscall FUN_0065c4e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xc;
  FUN_0065c480();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = &PTR_LAB_00c8f890;
  *(int *)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065c540 @ 0065c540 (174 bytes) ---

undefined4 * __thiscall FUN_0065c540(undefined4 *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb727;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00c90f80;
    param_1[10] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e558;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c90f7c;
  local_8 = 1;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c90f64;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x24;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065c5f0 @ 0065c5f0 (19 bytes) ---

void __fastcall FUN_0065c5f0(int param_1)

{
  FUN_00a25834(param_1 + 8);
  return;
}



// --- FUN_0065c650 @ 0065c650 (103 bytes) ---

void __fastcall FUN_0065c650(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x28) = &PTR_FUN_00c90f7c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c90f64;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  *(undefined ***)(param_1 + -0x28) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c8e558;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0065c6c0 @ 0065c6c0 (44 bytes) ---

undefined4 * __thiscall FUN_0065c6c0(undefined4 *param_1,byte param_2)

{
  FUN_0065c650();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -10);
  }
  return param_1 + -10;
}



// --- FUN_0065c6f0 @ 0065c6f0 (257 bytes) ---

int * __thiscall
FUN_0065c6f0(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
            undefined4 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,int param_10
            )

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb778;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_10 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00c8e660;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90f8c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90f88;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[3] = param_5;
  *(undefined2 *)(param_1 + 2) = param_4;
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_004095b0(param_6,0,0xffffffff);
  *(undefined2 *)((int)param_1 + 0x2e) = param_8;
  *(undefined2 *)(param_1 + 0xb) = param_7;
  *(undefined2 *)(param_1 + 0xc) = param_9;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065c800 @ 0065c800 (110 bytes) ---

void __fastcall FUN_0065c800(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x3c));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x3a));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x38));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x34));
  FUN_00a25834(param_1 + -0x30);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x12));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_0065c8d0 @ 0065c8d0 (89 bytes) ---

void __fastcall FUN_0065c8d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00c90f8c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 8) + -0x38 + param_1) = &PTR_LAB_00c90f88;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 8);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x40;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  return;
}



// --- FUN_0065c930 @ 0065c930 (78 bytes) ---

undefined4 * __thiscall FUN_0065c930(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  FUN_0065c8d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00c8e660;
  *(int *)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065c990 @ 0065c990 (258 bytes) ---

int * __thiscall
FUN_0065c990(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb7d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_7 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8e780;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90fa8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90fa4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_004095b0(param_4,0,0xffffffff);
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065caa0 @ 0065caa0 (80 bytes) ---

void __fastcall FUN_0065caa0(int param_1)

{
  FUN_00a25fa2(*(undefined1 *)(param_1 + -0x50));
  FUN_00a25834(param_1 + -0x4c);
  FUN_00a25834(param_1 + -0x30);
  FUN_00a257c0(*(undefined4 *)(param_1 + -0x14));
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_00a25bd1(*(undefined4 *)(param_1 + -0x10),*(int *)(param_1 + -0x14));
  }
  return;
}



// --- FUN_0065cb50 @ 0065cb50 (119 bytes) ---

void __fastcall FUN_0065cb50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00c90fa8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_LAB_00c90fa4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 8);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x54;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  if (0xf < *(uint *)(param_1 + -0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0xf;
  *(undefined1 *)(param_1 + -0x40) = 0;
  return;
}



// --- FUN_0065cbd0 @ 0065cbd0 (78 bytes) ---

undefined4 * __thiscall FUN_0065cbd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_0065cb50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00c8e780;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065cc30 @ 0065cc30 (204 bytes) ---

undefined4 * __thiscall
FUN_0065cc30(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb807;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_7 != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00c90e98;
    param_1[0xd] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8eac8;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  local_8 = 1;
  *param_1 = &PTR_FUN_00c90fd8;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c90fc0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x30;
  *(undefined2 *)((int)param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 2) = param_2;
  param_1[4] = param_5;
  *(undefined2 *)(param_1 + 3) = param_4;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(param_6,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065cd00 @ 0065cd00 (74 bytes) ---

void __fastcall FUN_0065cd00(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25834(param_1 + 0x14);
  return;
}



// --- FUN_0065cd80 @ 0065cd80 (103 bytes) ---

void __fastcall FUN_0065cd80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x34) = &PTR_FUN_00c90fd8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00c90fc0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  *(undefined ***)(param_1 + -0x34) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00c8eac8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0065cdf0 @ 0065cdf0 (44 bytes) ---

undefined4 * __thiscall FUN_0065cdf0(undefined4 *param_1,byte param_2)

{
  FUN_0065cd80();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xd);
  }
  return param_1 + -0xd;
}



// --- FUN_0065ce20 @ 0065ce20 (332 bytes) ---

int * __thiscall
FUN_0065ce20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6,int param_7,int param_8,int param_9,
            undefined1 param_10,undefined2 param_11,int param_12)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb871;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_12 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ff8;
    param_1[0x20] = (int)&DAT_00cb66f4;
    param_1[0x1d] = (int)lapis::INetCommand::vftable;
    param_1[0x1f] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x20] + 4) + 0x80 + (int)param_1) = &PTR_LAB_00c8ec30;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x20] + 4) + 0x7c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90fe0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90fdc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x74;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x7c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0x16] = 0xf;
  param_1[0x15] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined1 *)(param_1 + 0x11) = 0;
  FUN_004095b0(param_4,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x17) = param_5;
  param_1[0x19] = param_8;
  *(undefined2 *)((int)param_1 + 0x5e) = param_6;
  param_1[0x18] = param_7;
  *(undefined2 *)((int)param_1 + 0x6e) = param_11;
  param_1[0x1a] = param_9;
  *(undefined1 *)(param_1 + 0x1b) = param_10;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065cf70 @ 0065cf70 (140 bytes) ---

void __fastcall FUN_0065cf70(int param_1)

{
  undefined4 uVar1;
  
  FUN_00a25834(param_1 + -0x74);
  FUN_00a25834(param_1 + -0x58);
  FUN_00a25834(param_1 + -0x3c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x20));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x1e));
  uVar1 = *(undefined4 *)(param_1 + -0x18);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x1c));
  FUN_00a25712(uVar1);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a25fa2(*(char *)(param_1 + -0x10) != '\0');
  FUN_00a2569c(*(undefined2 *)(param_1 + -0xe));
  return;
}



// --- FUN_0065d080 @ 0065d080 (147 bytes) ---

void __fastcall FUN_0065d080(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 4) + -0x74 + param_1) = &PTR_LAB_00c90fe0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 8) + -0x74 + param_1) = &PTR_LAB_00c90fdc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x74) + 4);
  *(int *)(iVar1 + -0x78 + param_1) = iVar1 + -0x74;
  iVar1 = *(int *)(*(int *)(param_1 + -0x74) + 8);
  *(int *)(iVar1 + -0x78 + param_1) = iVar1 + -0x7c;
  if (0xf < *(uint *)(param_1 + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x1c) = 0xf;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined1 *)(param_1 + -0x30) = 0;
  if (0xf < *(uint *)(param_1 + -0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x4c));
  }
  *(undefined4 *)(param_1 + -0x38) = 0xf;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined1 *)(param_1 + -0x4c) = 0;
  if (0xf < *(uint *)(param_1 + -0x54)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x68));
  }
  *(undefined4 *)(param_1 + -0x58) = 0;
  *(undefined4 *)(param_1 + -0x54) = 0xf;
  *(undefined1 *)(param_1 + -0x68) = 0;
  return;
}



// --- FUN_0065d120 @ 0065d120 (87 bytes) ---

undefined4 * __thiscall FUN_0065d120(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1d;
  FUN_0065d080();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x80 + (int)puVar1) = &PTR_LAB_00c8ec30;
  *(int *)(*(int *)(param_1[3] + 4) + 0x7c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065d180 @ 0065d180 (227 bytes) ---

int * __thiscall
FUN_0065d180(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5,int param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb8b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8ec90;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91008;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91004;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_4,0,0xffffffff);
  *(undefined2 *)(param_1 + 9) = param_5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065d270 @ 0065d270 (63 bytes) ---

void __fastcall FUN_0065d270(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x30));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x2e));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  FUN_00a25834(param_1 + -0x2c);
  return;
}



// --- FUN_0065d310 @ 0065d310 (89 bytes) ---

void __fastcall FUN_0065d310(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c91008;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c91004;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  return;
}



// --- FUN_0065d370 @ 0065d370 (78 bytes) ---

undefined4 * __thiscall FUN_0065d370(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_0065d310();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8ec90;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065d3d0 @ 0065d3d0 (254 bytes) ---

undefined4 * __thiscall
FUN_0065d3d0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined4 param_9,undefined4 param_10)

{
  uint in_stack_00000038;
  undefined2 in_stack_0000003c;
  int in_stack_00000040;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb8ff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_stack_00000040 != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00c90e58;
    param_1[0x11] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8ed38;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c91038;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c91020;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x40;
  param_1[4] = param_3;
  *(undefined2 *)(param_1 + 2) = param_2;
  *(undefined2 *)(param_1 + 6) = param_5;
  param_1[5] = param_4;
  *(undefined2 *)(param_1 + 7) = param_7;
  *(undefined2 *)((int)param_1 + 0x1a) = param_6;
  *(undefined2 *)(param_1 + 8) = in_stack_0000003c;
  *(undefined2 *)((int)param_1 + 0x1e) = param_8;
  param_1[0xe] = 0;
  param_1[0xf] = 0xf;
  *(undefined1 *)(param_1 + 10) = 0;
  local_8 = 2;
  FUN_004095b0(&param_9,0,0xffffffff);
  if (0xf < in_stack_00000038) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_10);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065d4e0 @ 0065d4e0 (128 bytes) ---

void __fastcall FUN_0065d4e0(int param_1)

{
  undefined4 uVar1;
  
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25712(uVar1);
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x18));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x1a));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x1c));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x1e));
  FUN_00a25834(param_1 + 0x24);
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x20));
  return;
}



// --- FUN_0065d590 @ 0065d590 (103 bytes) ---

void __fastcall FUN_0065d590(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x44) = &PTR_FUN_00c91038;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00c91020;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x40;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  *(undefined ***)(param_1 + -0x44) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00c8ed38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0065d600 @ 0065d600 (44 bytes) ---

undefined4 * __thiscall FUN_0065d600(undefined4 *param_1,byte param_2)

{
  FUN_0065d590();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x11);
  }
  return param_1 + -0x11;
}



// --- FUN_0065d630 @ 0065d630 (246 bytes) ---

int * __thiscall
FUN_0065d630(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb953;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00c8eed0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91040;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9103c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xf) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065d730 @ 0065d730 (54 bytes) ---

void __fastcall FUN_0065d730(int param_1)

{
  FUN_00a25834(param_1 + -0x48);
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(char *)(param_1 + -0x10) != '\0');
  return;
}



