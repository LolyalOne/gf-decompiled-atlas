// === GrandFantasia.exe FULL DECOMPILE batch_0609.c (funcs 24321..24360 / 52225) ===

// --- FUN_00a5d9e0 @ 00a5d9e0 (7 bytes) ---

undefined2 FUN_00a5d9e0(void)

{
  return DAT_00d7bf3c;
}



// --- FUN_00a5da20 @ 00a5da20 (65 bytes) ---

undefined4 * __thiscall FUN_00a5da20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8a08;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5da70 @ 00a5da70 (136 bytes) ---

void __thiscall FUN_00a5da70(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cb8a08;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8a20;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a5db00 @ 00a5db00 (38 bytes) ---

void __fastcall FUN_00a5db00(int param_1)

{
  FUN_00a253d9(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_00a5dba0 @ 00a5dba0 (89 bytes) ---

void __fastcall FUN_00a5dba0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cb8a20;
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



// --- FUN_00a5dc00 @ 00a5dc00 (64 bytes) ---

int FUN_00a5dc00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5da70(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5dc40 @ 00a5dc40 (78 bytes) ---

undefined4 * __thiscall FUN_00a5dc40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a5dba0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cb8a08;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5dca0 @ 00a5dca0 (42 bytes) ---

void __thiscall FUN_00a5dca0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf40);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5dcd0 @ 00a5dcd0 (7 bytes) ---

undefined2 FUN_00a5dcd0(void)

{
  return DAT_00d7bf40;
}



// --- FUN_00a5dd10 @ 00a5dd10 (65 bytes) ---

undefined4 * __thiscall FUN_00a5dd10(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8a40;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5dd60 @ 00a5dd60 (144 bytes) ---

void __thiscall FUN_00a5dd60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cba684;
    param_1[0x1e] = (int)&DAT_00cb66f4;
    param_1[0x1b] = (int)lapis::INetCommand::vftable;
    param_1[0x1d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1e] + 4) + 0x78 + (int)param_1) = &PTR_LAB_00cb8a40;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1e] + 4) + 0x74) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8a58;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x6c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x74;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xc0;
  *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) & 0x80;
  return;
}



// --- FUN_00a5ddf0 @ 00a5ddf0 (392 bytes) ---

void __fastcall FUN_00a5ddf0(int param_1)

{
  FUN_00a2532d(param_1 + -0x68);
  FUN_00a2532d(param_1 + -0x66);
  FUN_00a252d6(param_1 + -100);
  FUN_00a2532d(param_1 + -0x62);
  FUN_00a25c5a(param_1 + -0x60);
  FUN_00a255cd(param_1 + -0x44,2);
  FUN_00a252d6(param_1 + -0x42);
  FUN_00a252d6(param_1 + -0x40);
  FUN_00a252d6(param_1 + -0x3e);
  FUN_00a252d6(param_1 + -0x3c);
  FUN_00a252d6(param_1 + -0x3a);
  FUN_00a252d6(param_1 + -0x38);
  FUN_00a252d6(param_1 + -0x36);
  FUN_00a253d9(param_1 + -0x34);
  FUN_00a2532d(param_1 + -0x30);
  FUN_00a252d6(param_1 + -0x2e);
  FUN_00a2532d(param_1 + -0x2c);
  FUN_00a2532d(param_1 + -0x2a);
  FUN_00a2532d(param_1 + -0x28);
  FUN_00a2532d(param_1 + -0x26);
  FUN_00a2532d(param_1 + -0x24);
  FUN_00a2532d(param_1 + -0x22);
  FUN_00a2532d(param_1 + -0x20);
  FUN_00a2532d(param_1 + -0x1e);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a2532d(param_1 + -0x18);
  FUN_00a2532d(param_1 + -0x16);
  FUN_00a2532d(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x12);
  FUN_00a2532d(param_1 + -0x10);
  FUN_00a2532d(param_1 + -0xe);
  FUN_00a2532d(param_1 + -0xc);
  FUN_00a2532d(param_1 + -10);
  FUN_00a2532d(param_1 + -8);
  return;
}



// --- FUN_00a5dff0 @ 00a5dff0 (89 bytes) ---

void __fastcall FUN_00a5dff0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) = &PTR_LAB_00cb8a58;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 8) + -0x6c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x6c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 8);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x74;
  if (0xf < *(uint *)(param_1 + -0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x5c));
  }
  *(undefined4 *)(param_1 + -0x48) = 0xf;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined1 *)(param_1 + -0x5c) = 0;
  return;
}



// --- FUN_00a5e050 @ 00a5e050 (64 bytes) ---

int FUN_00a5e050(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5dd60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5e090 @ 00a5e090 (78 bytes) ---

undefined4 * __thiscall FUN_00a5e090(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1b;
  FUN_00a5dff0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x78 + (int)puVar1) = &PTR_LAB_00cb8a40;
  *(int *)(*(int *)(param_1[3] + 4) + 0x74 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5e0f0 @ 00a5e0f0 (42 bytes) ---

void __thiscall FUN_00a5e0f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf44);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5e160 @ 00a5e160 (121 bytes) ---

void __thiscall FUN_00a5e160(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8a78;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8a90;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a5e220 @ 00a5e220 (90 bytes) ---

void __fastcall FUN_00a5e220(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8a90;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8a78;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5e280 @ 00a5e280 (64 bytes) ---

int FUN_00a5e280(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5e160(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5e2c0 @ 00a5e2c0 (33 bytes) ---

int __thiscall FUN_00a5e2c0(int param_1,byte param_2)

{
  FUN_00a5e220();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a5e2f0 @ 00a5e2f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a5e2f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8a78;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5e340 @ 00a5e340 (42 bytes) ---

void __thiscall FUN_00a5e340(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf48);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5e370 @ 00a5e370 (7 bytes) ---

undefined2 FUN_00a5e370(void)

{
  return DAT_00d7bf48;
}



// --- FUN_00a5e3b0 @ 00a5e3b0 (121 bytes) ---

void __thiscall FUN_00a5e3b0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8ab0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8ac8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a5e430 @ 00a5e430 (38 bytes) ---

void __fastcall FUN_00a5e430(int param_1)

{
  FUN_00a2532d(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a5e4b0 @ 00a5e4b0 (90 bytes) ---

void __fastcall FUN_00a5e4b0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8ac8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8ab0;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5e510 @ 00a5e510 (64 bytes) ---

int FUN_00a5e510(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5e3b0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5e550 @ 00a5e550 (33 bytes) ---

int __thiscall FUN_00a5e550(int param_1,byte param_2)

{
  FUN_00a5e4b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a5e580 @ 00a5e580 (65 bytes) ---

undefined4 * __thiscall FUN_00a5e580(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8ab0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5e5d0 @ 00a5e5d0 (42 bytes) ---

void __thiscall FUN_00a5e5d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf4c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5e640 @ 00a5e640 (121 bytes) ---

void __thiscall FUN_00a5e640(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cb8ae8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8b00;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  return;
}



// --- FUN_00a5e6c0 @ 00a5e6c0 (66 bytes) ---

void __fastcall FUN_00a5e6c0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a25384(&local_c);
  FUN_00a25384(&local_8);
  *(undefined4 *)(param_1 + -0x14) = local_c;
  *(undefined4 *)(param_1 + -0x10) = local_8;
  FUN_00a253d9(param_1 + -0xc);
  return;
}



// --- FUN_00a5e780 @ 00a5e780 (90 bytes) ---

void __fastcall FUN_00a5e780(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8b00;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[9] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cb8ae8;
  *(int *)(*(int *)(param_1[10] + 4) + 0x24 + (int)param_1) = *(int *)(param_1[10] + 4) + -8;
  param_1[7] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5e7e0 @ 00a5e7e0 (64 bytes) ---

int FUN_00a5e7e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x2c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5e640(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5e820 @ 00a5e820 (33 bytes) ---

int __thiscall FUN_00a5e820(int param_1,byte param_2)

{
  FUN_00a5e780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x1c);
  }
  return param_1 + -0x1c;
}



// --- FUN_00a5e850 @ 00a5e850 (65 bytes) ---

undefined4 * __thiscall FUN_00a5e850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8ae8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5e8a0 @ 00a5e8a0 (42 bytes) ---

void __thiscall FUN_00a5e8a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf50);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5e8d0 @ 00a5e8d0 (7 bytes) ---

undefined2 FUN_00a5e8d0(void)

{
  return DAT_00d7bf50;
}



// --- FUN_00a5e910 @ 00a5e910 (121 bytes) ---

void __thiscall FUN_00a5e910(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb8b20;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8b38;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00a5e990 @ 00a5e990 (55 bytes) ---

void __fastcall FUN_00a5e990(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a25384(&local_c);
  FUN_00a25384(&local_8);
  *(undefined4 *)(param_1 + -0xc) = local_c;
  *(undefined4 *)(param_1 + -8) = local_8;
  return;
}



