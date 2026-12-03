// === GrandFantasia.exe FULL DECOMPILE batch_0608.c (funcs 24281..24320 / 52225) ===

// --- FUN_00a5c900 @ 00a5c900 (65 bytes) ---

undefined4 * __thiscall FUN_00a5c900(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb88b8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c950 @ 00a5c950 (136 bytes) ---

void __thiscall FUN_00a5c950(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00cb88b8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb88d0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00a5c9e0 @ 00a5c9e0 (170 bytes) ---

void __fastcall FUN_00a5c9e0(int param_1)

{
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x46);
  FUN_00a25384(param_1 + -0x44);
  FUN_00a25c5a(param_1 + -0x40);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a25384(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a252d6(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x12);
  FUN_00a2532d(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a5cb20 @ 00a5cb20 (89 bytes) ---

void __fastcall FUN_00a5cb20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cb88d0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 8);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x54;
  if (0xf < *(uint *)(param_1 + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x3c));
  }
  *(undefined4 *)(param_1 + -0x28) = 0xf;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined1 *)(param_1 + -0x3c) = 0;
  return;
}



// --- FUN_00a5cb80 @ 00a5cb80 (64 bytes) ---

int FUN_00a5cb80(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x5c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5c950(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5cbc0 @ 00a5cbc0 (78 bytes) ---

undefined4 * __thiscall FUN_00a5cbc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_00a5cb20();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00cb88b8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5cc20 @ 00a5cc20 (42 bytes) ---

void __thiscall FUN_00a5cc20(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf28);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5cc50 @ 00a5cc50 (7 bytes) ---

undefined2 FUN_00a5cc50(void)

{
  return DAT_00d7bf28;
}



// --- FUN_00a5cc90 @ 00a5cc90 (121 bytes) ---

void __thiscall FUN_00a5cc90(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cb88f0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8908;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  return;
}



// --- FUN_00a5cd10 @ 00a5cd10 (93 bytes) ---

void __fastcall FUN_00a5cd10(int param_1)

{
  FUN_00a25384(param_1 + -0x20);
  FUN_00a254d8(param_1 + -0x1c);
  FUN_00a254d8(param_1 + -0x18);
  FUN_00a254d8(param_1 + -0x14);
  FUN_00a254d8(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a5cde0 @ 00a5cde0 (90 bytes) ---

void __fastcall FUN_00a5cde0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8908;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[0xb] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cb88f0;
  *(int *)(*(int *)(param_1[0xc] + 4) + 0x2c + (int)param_1) = *(int *)(param_1[0xc] + 4) + -8;
  param_1[9] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5ce40 @ 00a5ce40 (64 bytes) ---

int FUN_00a5ce40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x34);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5cc90(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5ce80 @ 00a5ce80 (33 bytes) ---

int __thiscall FUN_00a5ce80(int param_1,byte param_2)

{
  FUN_00a5cde0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x24);
  }
  return param_1 + -0x24;
}



// --- FUN_00a5ceb0 @ 00a5ceb0 (65 bytes) ---

undefined4 * __thiscall FUN_00a5ceb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb88f0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5cf00 @ 00a5cf00 (42 bytes) ---

void __thiscall FUN_00a5cf00(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf2c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5cf30 @ 00a5cf30 (7 bytes) ---

undefined2 FUN_00a5cf30(void)

{
  return DAT_00d7bf2c;
}



// --- FUN_00a5cf70 @ 00a5cf70 (65 bytes) ---

undefined4 * __thiscall FUN_00a5cf70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8928;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5cfc0 @ 00a5cfc0 (146 bytes) ---

void __thiscall FUN_00a5cfc0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00cb8928;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8940;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00a5d060 @ 00a5d060 (105 bytes) ---

void __fastcall FUN_00a5d060(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00a25282(param_1 + -0x48);
  FUN_00a25c5a(param_1 + -0x44);
  FUN_00a25c5a(param_1 + -0x28);
  piVar1 = (int *)(param_1 + -0xc);
  FUN_00a25483(piVar1);
  if (*piVar1 != 0) {
    uVar2 = FUN_004013f0(*piVar1);
    *(undefined4 *)(param_1 + -8) = uVar2;
    FUN_00a255cd(uVar2,*piVar1);
    return;
  }
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00a5d140 @ 00a5d140 (119 bytes) ---

void __fastcall FUN_00a5d140(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cb8940;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_LAB_00cbae4c;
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



// --- FUN_00a5d1c0 @ 00a5d1c0 (64 bytes) ---

int FUN_00a5d1c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x5c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5cfc0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5d200 @ 00a5d200 (78 bytes) ---

undefined4 * __thiscall FUN_00a5d200(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_00a5d140();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00cb8928;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d260 @ 00a5d260 (42 bytes) ---

void __thiscall FUN_00a5d260(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf30);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5d2d0 @ 00a5d2d0 (49 bytes) ---

void __fastcall FUN_00a5d2d0(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00a5d360 @ 00a5d360 (141 bytes) ---

int FUN_00a5d360(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00c8fb80;
    puVar1[6] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8960;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8978;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x14;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a5d3f0 @ 00a5d3f0 (98 bytes) ---

undefined4 * __thiscall FUN_00a5d3f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-6] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -6;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8978;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8960;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d460 @ 00a5d460 (65 bytes) ---

undefined4 * __thiscall FUN_00a5d460(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8960;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d4b0 @ 00a5d4b0 (42 bytes) ---

void __thiscall FUN_00a5d4b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf34);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5d520 @ 00a5d520 (121 bytes) ---

void __thiscall FUN_00a5d520(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8998;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb89b0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a5d5e0 @ 00a5d5e0 (90 bytes) ---

void __fastcall FUN_00a5d5e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb89b0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8998;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5d640 @ 00a5d640 (64 bytes) ---

int FUN_00a5d640(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5d520(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5d680 @ 00a5d680 (33 bytes) ---

int __thiscall FUN_00a5d680(int param_1,byte param_2)

{
  FUN_00a5d5e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a5d6b0 @ 00a5d6b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a5d6b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8998;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d700 @ 00a5d700 (42 bytes) ---

void __thiscall FUN_00a5d700(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf38);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5d770 @ 00a5d770 (65 bytes) ---

undefined4 * __thiscall FUN_00a5d770(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb89d0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d7c0 @ 00a5d7c0 (136 bytes) ---

void __thiscall FUN_00a5d7c0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cb89d0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb89e8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a5d8b0 @ 00a5d8b0 (89 bytes) ---

void __fastcall FUN_00a5d8b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cb89e8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbae4c;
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



// --- FUN_00a5d910 @ 00a5d910 (64 bytes) ---

int FUN_00a5d910(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5d7c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5d950 @ 00a5d950 (78 bytes) ---

undefined4 * __thiscall FUN_00a5d950(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a5d8b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cb89d0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5d9b0 @ 00a5d9b0 (42 bytes) ---

void __thiscall FUN_00a5d9b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf3c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



