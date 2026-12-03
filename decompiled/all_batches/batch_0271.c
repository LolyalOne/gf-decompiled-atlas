// === GrandFantasia.exe FULL DECOMPILE batch_0271.c (funcs 10801..10840 / 52225) ===

// --- FUN_0065ef10 @ 0065ef10 (214 bytes) ---

int * __thiscall FUN_0065ef10(int *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbc63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8f740;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91134;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91130;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0;
  local_8 = 2;
  *(undefined2 *)(param_1 + 1) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065eff0 @ 0065eff0 (246 bytes) ---

int * __thiscall FUN_0065eff0(int *param_1,undefined1 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbcbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f0f0 @ 0065f0f0 (72 bytes) ---

void __fastcall FUN_0065f0f0(int param_1)

{
  FUN_00a25fa2(*(undefined1 *)(param_1 + -0x10));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x50));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x4c));
  FUN_00a25834(param_1 + -0x48);
  FUN_00a25834(param_1 + -0x2c);
  return;
}



// --- FUN_0065f1a0 @ 0065f1a0 (119 bytes) ---

void __fastcall FUN_0065f1a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00c91150;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_LAB_00c9114c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 8);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x54;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  if (0xf < *(uint *)(param_1 + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x3c));
  }
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0xf;
  *(undefined1 *)(param_1 + -0x3c) = 0;
  return;
}



// --- FUN_0065f220 @ 0065f220 (78 bytes) ---

undefined4 * __thiscall FUN_0065f220(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_0065f1a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00c8f950;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065f280 @ 0065f280 (249 bytes) ---

int * __thiscall FUN_0065f280(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbcbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[1] = param_3;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  param_1[2] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f380 @ 0065f380 (282 bytes) ---

int * __thiscall FUN_0065f380(int *param_1,undefined1 param_2,char *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbcbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f4a0 @ 0065f4a0 (252 bytes) ---

int * __thiscall FUN_0065f4a0(int *param_1,undefined1 param_2,int param_3,int param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbcbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f5a0 @ 0065f5a0 (281 bytes) ---

int * __thiscall
FUN_0065f5a0(int *param_1,undefined1 param_2,int param_3,int param_4,char *param_5,int param_6)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbcbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_6 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[2] = param_4;
  param_1[1] = param_3;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_5;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_5,(int)pcVar2 - (int)(param_5 + 1));
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 3;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f6c0 @ 0065f6c0 (297 bytes) ---

int * __thiscall
FUN_0065f6c0(int *param_1,undefined1 param_2,char *param_3,char *param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbd13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f950;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91150;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9114c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 0xb) = 0;
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_4,(int)pcVar2 - (int)(param_4 + 1));
  *(undefined1 *)(param_1 + 0x11) = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f7f0 @ 0065f7f0 (269 bytes) ---

int * __thiscall
FUN_0065f7f0(int *param_1,int param_2,char *param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7,undefined1 param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbd63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_9 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbae68;
    param_1[0x10] = (int)&DAT_00cb66f4;
    param_1[0xd] = (int)lapis::INetCommand::vftable;
    param_1[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00c8f968;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91178;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  local_8 = 2;
  param_1[1] = param_2;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  *(undefined2 *)(param_1 + 9) = param_4;
  *(undefined2 *)((int)param_1 + 0x26) = param_5;
  *(undefined2 *)((int)param_1 + 0x2a) = param_7;
  *(undefined1 *)(param_1 + 0xb) = param_8;
  *(undefined2 *)(param_1 + 10) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065f900 @ 0065f900 (98 bytes) ---

void __fastcall FUN_0065f900(int param_1)

{
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x38));
  FUN_00a25834(param_1 + -0x34);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x18));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x16));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x12));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x10));
  return;
}



// --- FUN_0065f9d0 @ 0065f9d0 (89 bytes) ---

void __fastcall FUN_0065f9d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_00c91178;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 8) + -0x34 + param_1) = &PTR_LAB_00c91174;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 4);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x34;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 8);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x3c;
  if (0xf < *(uint *)(param_1 + -0x14)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x28));
  }
  *(undefined4 *)(param_1 + -0x14) = 0xf;
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined1 *)(param_1 + -0x28) = 0;
  return;
}



// --- FUN_0065fa30 @ 0065fa30 (78 bytes) ---

undefined4 * __thiscall FUN_0065fa30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xd;
  FUN_0065f9d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = &PTR_LAB_00c8f968;
  *(int *)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065fa90 @ 0065fa90 (227 bytes) ---

int * __thiscall FUN_0065fa90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_0000001c;
  char in_stack_00000020;
  int in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbdbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_stack_00000024 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00c8f980;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91194;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91190;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 3;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(ushort *)(param_1 + 8) = (ushort)(in_stack_00000020 != '\0');
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065fb80 @ 0065fb80 (39 bytes) ---

void __fastcall FUN_0065fb80(int param_1)

{
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_0065fc10 @ 0065fc10 (17 bytes) ---

void FUN_0065fc10(void)

{
  FUN_0044e990();
  return;
}



// --- FUN_0065fc30 @ 0065fc30 (89 bytes) ---

void __fastcall FUN_0065fc30(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00c91194;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00c91190;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  return;
}



// --- FUN_0065fc90 @ 0065fc90 (78 bytes) ---

undefined4 * __thiscall FUN_0065fc90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_0065fc30();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00c8f980;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065fcf0 @ 0065fcf0 (377 bytes) ---

int * __thiscall
FUN_0065fcf0(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,uint param_7)

{
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000034;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000064;
  int in_stack_00000068;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbe41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_stack_00000068 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cc0568;
    param_1[0x1c] = (int)&DAT_00cb66f4;
    param_1[0x19] = (int)lapis::INetCommand::vftable;
    param_1[0x1b] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1) = &PTR_LAB_00c8fa10;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1c] + 4) + 0x6c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c911b0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c911ac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -100;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x6c;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  local_8 = 7;
  *(undefined2 *)((int)param_1 + 10) = param_5;
  FUN_004095b0(&param_6,0,0xffffffff);
  FUN_004095b0(&stack0x00000030,0,0xffffffff);
  FUN_004095b0(&stack0x0000004c,0,0xffffffff);
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  in_stack_0000002c = 0xf;
  in_stack_00000028 = 0;
  param_7 = param_7 & 0xffffff00;
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000034);
  }
  in_stack_00000044 = 0;
  in_stack_00000048 = 0xf;
  in_stack_00000034 = in_stack_00000034 & 0xffffff00;
  if (0xf < in_stack_00000064) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000050);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065fe80 @ 0065fe80 (97 bytes) ---

void __fastcall FUN_0065fe80(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x68));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x66));
  FUN_00a2569c(*(undefined2 *)(param_1 + -100));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x62));
  FUN_00a25834(param_1 + -0x60);
  FUN_00a25834(param_1 + -0x44);
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_0065ff50 @ 0065ff50 (147 bytes) ---

void __fastcall FUN_0065ff50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -100) + 4) + -100 + param_1) = &PTR_LAB_00c911b0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -100) + 8) + -100 + param_1) = &PTR_LAB_00c911ac;
  iVar1 = *(int *)(*(int *)(param_1 + -100) + 4);
  *(int *)(iVar1 + -0x68 + param_1) = iVar1 + -100;
  iVar1 = *(int *)(*(int *)(param_1 + -100) + 8);
  *(int *)(iVar1 + -0x68 + param_1) = iVar1 + -0x6c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  if (0xf < *(uint *)(param_1 + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x38));
  }
  *(undefined4 *)(param_1 + -0x24) = 0xf;
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined1 *)(param_1 + -0x38) = 0;
  if (0xf < *(uint *)(param_1 + -0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0xf;
  *(undefined1 *)(param_1 + -0x54) = 0;
  return;
}



// --- FUN_0065fff0 @ 0065fff0 (78 bytes) ---

undefined4 * __thiscall FUN_0065fff0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x19;
  FUN_0065ff50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x70 + (int)puVar1) = &PTR_LAB_00c8fa10;
  *(int *)(*(int *)(param_1[3] + 4) + 0x6c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660050 @ 00660050 (203 bytes) ---

int * __thiscall FUN_00660050(int *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbe93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00c8fa58;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c911c8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 2;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660170 @ 00660170 (89 bytes) ---

void __fastcall FUN_00660170(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c911c8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) = &PTR_LAB_00c90ed4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x2c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_006601d0 @ 006601d0 (78 bytes) ---

undefined4 * __thiscall FUN_006601d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_00660170();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8fa58;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660230 @ 00660230 (219 bytes) ---

int * __thiscall
FUN_00660230(int *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbee3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)lapis::CNetCommand<class_lapis::CNC_CW_ServerCharPassword>::vftable;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) =
         lapis::CNetCommand<class_lapis::CNC_CW_ServerCharPassword>::vftable;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       lapis::CNC_CW_ServerCharPassword::vftable;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) =
       lapis::CNC_CW_ServerCharPassword::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 2;
  *(undefined2 *)(param_1 + 8) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)((int)param_1 + 0x22) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660310 @ 00660310 (51 bytes) ---

void __fastcall FUN_00660310(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0xe));
  return;
}



// --- FUN_00660350 @ 00660350 (17 bytes) ---

void FUN_00660350(void)

{
  FUN_00641e50();
  return;
}



// --- FUN_00660370 @ 00660370 (8 bytes) ---

void FUN_00660370(void)

{
  FUN_00660310();
  return;
}



// --- FUN_00660380 @ 00660380 (17 bytes) ---

void FUN_00660380(void)

{
  FUN_00641e80();
  return;
}



// --- FUN_006603a0 @ 006603a0 (8 bytes) ---

void FUN_006603a0(void)

{
  FUN_00660410();
  return;
}



// --- FUN_006603b0 @ 006603b0 (89 bytes) ---

void __fastcall FUN_006603b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) =
       lapis::CNC_CW_ServerCharPassword::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) =
       lapis::CNC_CW_ServerCharPassword::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  return;
}



// --- FUN_00660410 @ 00660410 (78 bytes) ---

undefined4 * __thiscall FUN_00660410(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_006603b0();
  param_1[2] = lapis::CNetCommand<class_lapis::CNC_CW_ServerCharPassword>::vftable;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) =
       lapis::CNetCommand<class_lapis::CNC_CW_ServerCharPassword>::vftable;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660470 @ 00660470 (203 bytes) ---

int * __thiscall FUN_00660470(int *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbf33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00c8fae8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c911e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 2;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660590 @ 00660590 (89 bytes) ---

void __fastcall FUN_00660590(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c911e0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 8) + -0x24 + param_1) = &PTR_LAB_00c90ed4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x2c;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_006605f0 @ 006605f0 (78 bytes) ---

undefined4 * __thiscall FUN_006605f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_00660590();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8fae8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00660650 @ 00660650 (249 bytes) ---

int * __thiscall
FUN_00660650(int *param_1,int param_2,char *param_3,undefined1 param_4,undefined1 param_5,
            undefined1 param_6,int param_7)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbf78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_7 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8e708;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91228;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91224;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[1] = param_2;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  *(undefined1 *)((int)param_1 + 0x26) = param_6;
  *(undefined1 *)(param_1 + 9) = param_4;
  *(undefined1 *)((int)param_1 + 0x25) = param_5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00660750 @ 00660750 (74 bytes) ---

void __fastcall FUN_00660750(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x30));
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x10));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0xf));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0xe));
  return;
}



// --- FUN_00660820 @ 00660820 (89 bytes) ---

void __fastcall FUN_00660820(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c91228;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c91224;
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



