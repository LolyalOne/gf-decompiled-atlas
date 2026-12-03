// === GrandFantasia.exe FULL DECOMPILE batch_0213.c (funcs 8481..8520 / 52225) ===

// --- FUN_00617570 @ 00617570 (127 bytes) ---

void __thiscall FUN_00617570(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da4c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8da98;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_00617620 @ 00617620 (90 bytes) ---

void __fastcall FUN_00617620(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8da98;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da4c;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00617680 @ 00617680 (127 bytes) ---

void __thiscall FUN_00617680(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da64;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8dab0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_00617730 @ 00617730 (90 bytes) ---

void __fastcall FUN_00617730(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8dab0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da64;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00617790 @ 00617790 (65 bytes) ---

undefined4 * __thiscall FUN_00617790(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8d9d4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006177e0 @ 006177e0 (65 bytes) ---

undefined4 * __thiscall FUN_006177e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8d9ec;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617830 @ 00617830 (65 bytes) ---

undefined4 * __thiscall FUN_00617830(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8da04;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617880 @ 00617880 (65 bytes) ---

undefined4 * __thiscall FUN_00617880(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8da1c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006178d0 @ 006178d0 (33 bytes) ---

int __thiscall FUN_006178d0(int param_1,byte param_2)

{
  FUN_00617510();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00617900 @ 00617900 (65 bytes) ---

undefined4 * __thiscall FUN_00617900(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8da34;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617950 @ 00617950 (33 bytes) ---

int __thiscall FUN_00617950(int param_1,byte param_2)

{
  FUN_00617620();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00617980 @ 00617980 (65 bytes) ---

undefined4 * __thiscall FUN_00617980(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8da4c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006179d0 @ 006179d0 (33 bytes) ---

int __thiscall FUN_006179d0(int param_1,byte param_2)

{
  FUN_00617730();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00617a00 @ 00617a00 (65 bytes) ---

undefined4 * __thiscall FUN_00617a00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8da64;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617a50 @ 00617a50 (52 bytes) ---

bool FUN_00617a50(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),param_2,(int)pcVar2 - (int)(param_2 + 1));
  return iVar3 != 0;
}



// --- FUN_00617a90 @ 00617a90 (49 bytes) ---

int __thiscall FUN_00617a90(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 8,0,0xffffffff);
  return param_2;
}



// --- FUN_00617ad0 @ 00617ad0 (269 bytes) ---

int * __thiscall
FUN_00617ad0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9519;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00c8dae4;
    param_1[0x1a] = (int)&DAT_00cb66f4;
    param_1[0x17] = (int)lapis::INetCommand::vftable;
    param_1[0x19] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1a] + 4) + 0x68 + (int)param_1) = &PTR_LAB_00c8d9d4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1a] + 4) + 100) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8dacc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8dac8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x5c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -100;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  local_8 = 4;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00617be0 @ 00617be0 (49 bytes) ---

void __fastcall FUN_00617be0(int param_1)

{
  FUN_00a25834(param_1 + -0x60);
  FUN_00a25834(param_1 + -0x44);
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_00617ca0 @ 00617ca0 (147 bytes) ---

void __fastcall FUN_00617ca0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -0x5c + param_1) = &PTR_LAB_00c8dacc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 8) + -0x5c + param_1) = &PTR_LAB_00c8dac8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x5c) + 4);
  *(int *)(iVar1 + -0x60 + param_1) = iVar1 + -0x5c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x5c) + 8);
  *(int *)(iVar1 + -0x60 + param_1) = iVar1 + -100;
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



// --- FUN_00617d40 @ 00617d40 (78 bytes) ---

undefined4 * __thiscall FUN_00617d40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x17;
  FUN_00617ca0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x68 + (int)puVar1) = &PTR_LAB_00c8d9d4;
  *(int *)(*(int *)(param_1[3] + 4) + 100 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617da0 @ 00617da0 (244 bytes) ---

int * __thiscall
FUN_00617da0(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf957e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00c8d9ec;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8daf4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8daf0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  local_8 = 3;
  *(undefined2 *)(param_1 + 1) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00617ef0 @ 00617ef0 (119 bytes) ---

void __fastcall FUN_00617ef0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00c8daf4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00c8daf0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x44;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 8);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x4c;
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
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0xf;
  *(undefined1 *)(param_1 + -0x38) = 0;
  return;
}



// --- FUN_00617f70 @ 00617f70 (78 bytes) ---

undefined4 * __thiscall FUN_00617f70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_00617ef0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00c8d9ec;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00617fd0 @ 00617fd0 (234 bytes) ---

int * __thiscall
FUN_00617fd0(int *param_1,int param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf95d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00c8da04;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8db10;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8db0c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[1] = param_2;
  local_8 = 2;
  FUN_00a33570();
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 9) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006180c0 @ 006180c0 (50 bytes) ---

void __fastcall FUN_006180c0(int param_1)

{
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x30));
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00618160 @ 00618160 (89 bytes) ---

void __fastcall FUN_00618160(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00c8db10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00c8db0c;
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



// --- FUN_006181c0 @ 006181c0 (78 bytes) ---

undefined4 * __thiscall FUN_006181c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00618160();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8da04;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00618220 @ 00618220 (242 bytes) ---

int * __thiscall
FUN_00618220(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf962e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00c8da1c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8db2c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8db28;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  local_8 = 3;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0xf] = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00618320 @ 00618320 (49 bytes) ---

void __fastcall FUN_00618320(int param_1)

{
  FUN_00a25834(param_1 + -0x48);
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_006183c0 @ 006183c0 (119 bytes) ---

void __fastcall FUN_006183c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00c8db2c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00c8db28;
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



// --- FUN_00618440 @ 00618440 (78 bytes) ---

undefined4 * __thiscall FUN_00618440(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_006183c0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00c8da1c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006184a0 @ 006184a0 (154 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0061851f) */

int FUN_006184a0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  uVar3 = FUN_00404100(param_3,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(uVar3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00618650 @ 00618650 (45 bytes) ---

void FUN_00618650(short param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)param_1;
  local_c = 0x9d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  return;
}



// --- FUN_00618680 @ 00618680 (26 bytes) ---

void FUN_00618680(int param_1)

{
  if (param_1 != 0) {
    FUN_00663d10(param_1);
  }
  return;
}



// --- FUN_006186a0 @ 006186a0 (71 bytes) ---

void FUN_006186a0(undefined4 param_1,char *param_2)

{
  char local_108 [255];
  undefined1 local_9;
  undefined1 local_5;
  
  local_9 = 0;
  _vsprintf_s(local_108,0x100,param_2,&stack0x0000000c);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,local_108);
  return;
}



// --- FUN_006186f0 @ 006186f0 (148 bytes) ---

void FUN_006186f0(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 local_8;
  
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  if (*(char *)(DAT_00d75734 + 0x40) != '\0') {
    *(undefined1 *)(DAT_00d75734 + 0x40) = 0;
    return;
  }
  bVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x3a);
  if ((bVar1 & 1) != 0) {
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_8);
  }
  bVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x48);
  if ((bVar1 & 1 & bVar2) != 0) {
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_8);
    return;
  }
  PostQuitMessage(0x12);
  return;
}



// --- FUN_00618790 @ 00618790 (29 bytes) ---

void FUN_00618790(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f53d0();
  return;
}



// --- FUN_006187b0 @ 006187b0 (29 bytes) ---

void FUN_006187b0(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f47a0();
  return;
}



// --- FUN_006187d0 @ 006187d0 (29 bytes) ---

void FUN_006187d0(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4b80();
  return;
}



// --- FUN_006187f0 @ 006187f0 (29 bytes) ---

void FUN_006187f0(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4b10();
  return;
}



