// === GrandFantasia.exe FULL DECOMPILE batch_0270.c (funcs 10761..10800 / 52225) ===

// --- FUN_0065d7d0 @ 0065d7d0 (119 bytes) ---

void __fastcall FUN_0065d7d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00c91040;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00c9103c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x44;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 8);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x4c;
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



// --- FUN_0065d850 @ 0065d850 (78 bytes) ---

undefined4 * __thiscall FUN_0065d850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_0065d7d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00c8eed0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065d8b0 @ 0065d8b0 (222 bytes) ---

int * __thiscall FUN_0065d8b0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfb998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00c8f050;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91058;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065d990 @ 0065d990 (19 bytes) ---

void __fastcall FUN_0065d990(int param_1)

{
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_0065da10 @ 0065da10 (89 bytes) ---

void __fastcall FUN_0065da10(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c91058;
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



// --- FUN_0065da70 @ 0065da70 (78 bytes) ---

undefined4 * __thiscall FUN_0065da70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_0065da10();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8f050;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065dad0 @ 0065dad0 (215 bytes) ---

int * __thiscall FUN_0065dad0(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfb9f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8f080;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91074;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91070;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = param_2;
  local_8 = 2;
  param_1[2] = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065dbb0 @ 0065dbb0 (49 bytes) ---

void __fastcall FUN_0065dbb0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x30));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x2c));
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_0065dc50 @ 0065dc50 (89 bytes) ---

void __fastcall FUN_0065dc50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c91074;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c91070;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_0065dcb0 @ 0065dcb0 (78 bytes) ---

undefined4 * __thiscall FUN_0065dcb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_0065dc50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8f080;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065dd10 @ 0065dd10 (239 bytes) ---

int * __thiscall FUN_0065dd10(int *param_1,int param_2,char *param_3,undefined2 param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfba38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8f098;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91090;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9108c;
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
  *(undefined2 *)(param_1 + 9) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065de00 @ 0065de00 (50 bytes) ---

void __fastcall FUN_0065de00(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x30));
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_0065dea0 @ 0065dea0 (89 bytes) ---

void __fastcall FUN_0065dea0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c91090;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c9108c;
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



// --- FUN_0065df00 @ 0065df00 (78 bytes) ---

undefined4 * __thiscall FUN_0065df00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_0065dea0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8f098;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065df60 @ 0065df60 (222 bytes) ---

int * __thiscall FUN_0065df60(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfba88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00c8f0b0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c910a8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065e0b0 @ 0065e0b0 (89 bytes) ---

void __fastcall FUN_0065e0b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00c910a8;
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



// --- FUN_0065e110 @ 0065e110 (78 bytes) ---

undefined4 * __thiscall FUN_0065e110(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -9;
  FUN_0065e0b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8f0b0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065e170 @ 0065e170 (239 bytes) ---

int * __thiscall FUN_0065e170(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbad8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8f1a0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c910c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c910c0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065e260 @ 0065e260 (50 bytes) ---

void __fastcall FUN_0065e260(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x30));
  FUN_00a25834(param_1 + -0x28);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x2c));
  return;
}



// --- FUN_0065e300 @ 0065e300 (89 bytes) ---

void __fastcall FUN_0065e300(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c910c4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c910c0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_0065e360 @ 0065e360 (78 bytes) ---

undefined4 * __thiscall FUN_0065e360(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_0065e300();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8f1a0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065e3c0 @ 0065e3c0 (211 bytes) ---

int * __thiscall FUN_0065e3c0(int *param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbb33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8f1a0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c910c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c910c0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[2] = param_2;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065e4a0 @ 0065e4a0 (305 bytes) ---

int * __thiscall
FUN_0065e4a0(int *param_1,char *param_2,char *param_3,undefined1 param_4,undefined1 param_5,
            undefined2 param_6,int param_7)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfbb83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_7 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00c8f380;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c910e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c910dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 9) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  *(undefined1 *)(param_1 + 0xf) = param_4;
  *(undefined1 *)((int)param_1 + 0x3d) = param_5;
  *(undefined2 *)((int)param_1 + 0x3e) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065e5e0 @ 0065e5e0 (74 bytes) ---

void __fastcall FUN_0065e5e0(int param_1)

{
  FUN_00a25834(param_1 + -0x48);
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x10));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0xf));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0xe));
  return;
}



// --- FUN_0065e6b0 @ 0065e6b0 (119 bytes) ---

void __fastcall FUN_0065e6b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00c910e0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00c910dc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x44;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 8);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x4c;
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



// --- FUN_0065e730 @ 0065e730 (78 bytes) ---

undefined4 * __thiscall FUN_0065e730(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_0065e6b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00c8f380;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065e790 @ 0065e790 (247 bytes) ---

undefined4 * __thiscall
FUN_0065e790(undefined4 *param_1,undefined1 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbbc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_10 != 0) {
    ExceptionList = &local_10;
    param_1[1] = &DAT_00c90e58;
    param_1[0x11] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8f470;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c91110;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c910f8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x40;
  *(undefined1 *)(param_1 + 2) = param_2;
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[6] = param_7;
  param_1[7] = param_8;
  param_1[8] = param_9;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  local_8 = 2;
  if (param_3 != (char *)0x0) {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065e890 @ 0065e890 (105 bytes) ---

void __fastcall FUN_0065e890(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x14));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x18));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x1c));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x20));
  FUN_00a25834(param_1 + 0x24);
  return;
}



// --- FUN_0065e900 @ 0065e900 (104 bytes) ---

void __fastcall FUN_0065e900(int param_1)

{
  FUN_00a2522e(param_1 + -0x3c);
  FUN_00a25384(param_1 + -0x38);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a25384(param_1 + -0x30);
  FUN_00a253d9(param_1 + -0x2c);
  FUN_00a253d9(param_1 + -0x28);
  FUN_00a253d9(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_0065e9b0 @ 0065e9b0 (103 bytes) ---

void __fastcall FUN_0065e9b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x44) = &PTR_FUN_00c91110;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00c910f8;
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
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00c8f470;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_0065ea20 @ 0065ea20 (44 bytes) ---

undefined4 * __thiscall FUN_0065ea20(undefined4 *param_1,byte param_2)

{
  FUN_0065e9b0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x11);
  }
  return param_1 + -0x11;
}



// --- FUN_0065ea50 @ 0065ea50 (209 bytes) ---

int * __thiscall FUN_0065ea50(int *param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfbc13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00c8f608;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91118;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91114;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065eb30 @ 0065eb30 (39 bytes) ---

void __fastcall FUN_0065eb30(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x2c));
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_0065ebc0 @ 0065ebc0 (89 bytes) ---

void __fastcall FUN_0065ebc0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00c91118;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00c91114;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_0065ec20 @ 0065ec20 (78 bytes) ---

undefined4 * __thiscall FUN_0065ec20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_0065ebc0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00c8f608;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0065ec80 @ 0065ec80 (216 bytes) ---

int * __thiscall FUN_0065ec80(int *param_1,undefined2 param_2,int param_3,int param_4)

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
  *(undefined2 *)(param_1 + 1) = param_2;
  local_8 = 2;
  param_1[2] = param_3;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0065ed60 @ 0065ed60 (50 bytes) ---

void __fastcall FUN_0065ed60(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x30));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x2c));
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_0065eda0 @ 0065eda0 (49 bytes) ---

void __fastcall FUN_0065eda0(int param_1)

{
  FUN_00a252d6(param_1 + -0x28);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_0065ee50 @ 0065ee50 (89 bytes) ---

void __fastcall FUN_0065ee50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c91134;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c91130;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_0065eeb0 @ 0065eeb0 (78 bytes) ---

undefined4 * __thiscall FUN_0065eeb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_0065ee50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8f740;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



