// === GrandFantasia.exe FULL DECOMPILE batch_0690.c (funcs 27561..27600 / 52225) ===

// --- FUN_00afffc0 @ 00afffc0 (78 bytes) ---

undefined4 * __thiscall FUN_00afffc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_00afff40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00cbfc2c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b00020 @ 00b00020 (394 bytes) ---

void FUN_00b00020(void)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f3b6;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = 0x15;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_14 = uVar3;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  iVar4 = *(int *)(DAT_00d7b910 + 0x18);
  local_8._0_1_ = 1;
  if (iVar4 == 0) {
    iVar4 = FUN_00401370(8);
    local_8._0_1_ = 2;
    if (iVar4 == 0) {
      local_8._0_1_ = 1;
      *(undefined4 *)(DAT_00d7b910 + 0x18) = 0;
    }
    else {
      uVar5 = FUN_00a3c980();
      local_8._0_1_ = 1;
      *(undefined4 *)(DAT_00d7b910 + 0x18) = uVar5;
    }
  }
  else {
    if (*(char *)(iVar4 + 4) == '\0') {
      pvVar1 = ExceptionList;
      pvVar2 = local_10;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c,uVar3);
      }
      goto joined_r0x00b000f9;
    }
    *(undefined1 *)(iVar4 + 4) = 0;
    FUN_00a3d520(&local_50,local_4c,local_30);
  }
  iVar4 = FUN_00401370(0x54);
  local_8._0_1_ = 3;
  if (iVar4 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00affda0(local_50,local_4c,local_30,1);
  }
  local_8._0_1_ = 1;
  if (piVar6 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a33460(iVar4);
  pvVar1 = ExceptionList;
  pvVar2 = local_10;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
joined_r0x00b000f9:
  ExceptionList = pvVar2;
  local_2c = local_2c & 0xffffff00;
  local_10 = ExceptionList;
  if (local_34 < 0x10) {
    local_18 = 0xf;
    local_1c = 0;
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  ExceptionList = pvVar1;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48,uVar3);
}



// --- FUN_00b001f0 @ 00b001f0 (64 bytes) ---

int FUN_00b001f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a378a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00230 @ 00b00230 (121 bytes) ---

void __thiscall FUN_00b00230(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f9f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90cfc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b002b0 @ 00b002b0 (64 bytes) ---

int FUN_00b002b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00230(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b002f0 @ 00b002f0 (155 bytes) ---

void __thiscall FUN_00b002f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}



// --- FUN_00b00390 @ 00b00390 (121 bytes) ---

void __thiscall FUN_00b00390(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8fa28;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90d14;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90704;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b00410 @ 00b00410 (64 bytes) ---

int FUN_00b00410(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00390(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00450 @ 00b00450 (136 bytes) ---

void __thiscall FUN_00b00450(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b004e0 @ 00b004e0 (42 bytes) ---

void __thiscall FUN_00b004e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3b0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b00550 @ 00b00550 (121 bytes) ---

void __thiscall FUN_00b00550(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cbfc8c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfca4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00b00620 @ 00b00620 (90 bytes) ---

void __fastcall FUN_00b00620(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbfca4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cbfc8c;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b00680 @ 00b00680 (64 bytes) ---

int FUN_00b00680(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00550(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b006c0 @ 00b006c0 (33 bytes) ---

int __thiscall FUN_00b006c0(int param_1,byte param_2)

{
  FUN_00b00620();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00b006f0 @ 00b006f0 (65 bytes) ---

undefined4 * __thiscall FUN_00b006f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfc8c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b00740 @ 00b00740 (42 bytes) ---

void __thiscall FUN_00b00740(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3b4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b007b0 @ 00b007b0 (121 bytes) ---

void __thiscall FUN_00b007b0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbfcc4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfce0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbfcdc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00b00880 @ 00b00880 (90 bytes) ---

void __fastcall FUN_00b00880(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbfce0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbfcdc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbfcc4;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b008e0 @ 00b008e0 (64 bytes) ---

int FUN_00b008e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b007b0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00920 @ 00b00920 (33 bytes) ---

int __thiscall FUN_00b00920(int param_1,byte param_2)

{
  FUN_00b00880();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00b00950 @ 00b00950 (65 bytes) ---

undefined4 * __thiscall FUN_00b00950(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfcc4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b009a0 @ 00b009a0 (121 bytes) ---

void __thiscall FUN_00b009a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb6340;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb63d0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  return;
}



// --- FUN_00b00a20 @ 00b00a20 (64 bytes) ---

int FUN_00b00a20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b009a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00a60 @ 00b00a60 (121 bytes) ---

void __thiscall FUN_00b00a60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f938;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90c9c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90c98;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00b00ae0 @ 00b00ae0 (64 bytes) ---

int FUN_00b00ae0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00a60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00b20 @ 00b00b20 (136 bytes) ---

void __thiscall FUN_00b00b20(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b00bb0 @ 00b00bb0 (146 bytes) ---

void __thiscall FUN_00b00bb0(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b00c50 @ 00b00c50 (64 bytes) ---

int FUN_00b00c50(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00653010(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00c90 @ 00b00c90 (121 bytes) ---

void __thiscall FUN_00b00c90(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da34;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8da80;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8da7c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b00d10 @ 00b00d10 (64 bytes) ---

int FUN_00b00d10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00c90(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00d50 @ 00b00d50 (121 bytes) ---

void __thiscall FUN_00b00d50(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b00dd0 @ 00b00dd0 (64 bytes) ---

int FUN_00b00dd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b00d50(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00e10 @ 00b00e10 (64 bytes) ---

int FUN_00b00e10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00652760(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00e50 @ 00b00e50 (146 bytes) ---

void __thiscall FUN_00b00e50(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b00ef0 @ 00b00ef0 (120 bytes) ---

int FUN_00b00ef0(undefined4 param_1)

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
  iVar1 = FUN_00401370(0x1c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00aff5e0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b00f70 @ 00b00f70 (136 bytes) ---

void __thiscall FUN_00b00f70(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b01000 @ 00b01000 (136 bytes) ---

void __thiscall FUN_00b01000(int *param_1,int param_2)

{
  if (param_2 != 0) {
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
  return;
}



// --- FUN_00b01090 @ 00b01090 (64 bytes) ---

int FUN_00b01090(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00652a50(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b010d0 @ 00b010d0 (121 bytes) ---

void __thiscall FUN_00b010d0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8f9b0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90e64;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90e60;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00b01150 @ 00b01150 (64 bytes) ---

int FUN_00b01150(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b010d0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



