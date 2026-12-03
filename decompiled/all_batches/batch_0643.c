// === GrandFantasia.exe FULL DECOMPILE batch_0643.c (funcs 25681..25720 / 52225) ===

// --- FUN_00a7c480 @ 00a7c480 (64 bytes) ---

int FUN_00a7c480(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7c2e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7c4c0 @ 00a7c4c0 (33 bytes) ---

int __thiscall FUN_00a7c4c0(int param_1,byte param_2)

{
  FUN_00a7c420();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a7c4f0 @ 00a7c4f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7c4f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb40c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7c540 @ 00a7c540 (24 bytes) ---

void __fastcall FUN_00a7c540(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb43c;
  return;
}



// --- FUN_00a7c560 @ 00a7c560 (42 bytes) ---

void __thiscall FUN_00a7c560(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c290);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7c5d0 @ 00a7c5d0 (121 bytes) ---

void __thiscall FUN_00a7c5d0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbb444;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb45c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a7c650 @ 00a7c650 (34 bytes) ---

void __thiscall FUN_00a7c650(int param_1,short param_2)

{
  FUN_00a252d6(&param_2);
  *(bool *)(param_1 + -8) = param_2 == 1;
  return;
}



// --- FUN_00a7c6d0 @ 00a7c6d0 (90 bytes) ---

void __fastcall FUN_00a7c6d0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb45c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbb444;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7c730 @ 00a7c730 (64 bytes) ---

int FUN_00a7c730(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7c5d0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7c770 @ 00a7c770 (33 bytes) ---

int __thiscall FUN_00a7c770(int param_1,byte param_2)

{
  FUN_00a7c6d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a7c7a0 @ 00a7c7a0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7c7a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb444;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7c7f0 @ 00a7c7f0 (24 bytes) ---

void __fastcall FUN_00a7c7f0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb474;
  return;
}



// --- FUN_00a7c810 @ 00a7c810 (42 bytes) ---

void __thiscall FUN_00a7c810(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c294);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7c840 @ 00a7c840 (7 bytes) ---

undefined2 FUN_00a7c840(void)

{
  return DAT_00d7c294;
}



// --- FUN_00a7c880 @ 00a7c880 (65 bytes) ---

undefined4 * __thiscall FUN_00a7c880(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb47c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7c8d0 @ 00a7c8d0 (123 bytes) ---

void __thiscall FUN_00a7c8d0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7e9c;
    param_1[0x21] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb47c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb494;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x80;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xc0;
  *(byte *)((int)param_1 + 0x2d) = *(byte *)((int)param_1 + 0x2d) & 0x80;
  return;
}



// --- FUN_00a7c950 @ 00a7c950 (447 bytes) ---

void __fastcall FUN_00a7c950(int param_1)

{
  FUN_00a2532d(param_1 + -0x7c);
  FUN_00a252d6(param_1 + -0x7a);
  FUN_00a252d6(param_1 + -0x78);
  FUN_00a252d6(param_1 + -0x76);
  FUN_00a25c5a(param_1 + -0x74);
  FUN_00a255cd(param_1 + -0x58,2);
  FUN_00a252d6(param_1 + -0x56);
  FUN_00a252d6(param_1 + -0x54);
  FUN_00a252d6(param_1 + -0x52);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a252d6(param_1 + -0x4e);
  FUN_00a252d6(param_1 + -0x4c);
  FUN_00a252d6(param_1 + -0x4a);
  FUN_00a253d9(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x44);
  FUN_00a2532d(param_1 + -0x42);
  FUN_00a252d6(param_1 + -0x40);
  FUN_00a253d9(param_1 + -0x3c);
  FUN_00a2532d(param_1 + -0x38);
  FUN_00a2532d(param_1 + -0x36);
  FUN_00a2532d(param_1 + -0x34);
  FUN_00a2532d(param_1 + -0x32);
  FUN_00a2532d(param_1 + -0x30);
  FUN_00a2532d(param_1 + -0x2e);
  FUN_00a2542e(param_1 + -0x2c);
  FUN_00a2532d(param_1 + -0x28);
  FUN_00a25483(param_1 + -0x24);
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



// --- FUN_00a7cb60 @ 00a7cb60 (115 bytes) ---

void __fastcall FUN_00a7cb60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x84) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbb494;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  if (0xf < *(uint *)(param_1 + -0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x5c) = 0xf;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined1 *)(param_1 + -0x70) = 0;
  *(undefined ***)(param_1 + -0x84) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbb47c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7cbe0 @ 00a7cbe0 (74 bytes) ---

int FUN_00a7cbe0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x88);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a7c8d0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a7cc30 @ 00a7cc30 (50 bytes) ---

undefined4 * __thiscall FUN_00a7cc30(undefined4 *param_1,byte param_2)

{
  FUN_00a7cb60();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x21);
  }
  return param_1 + -0x21;
}



// --- FUN_00a7cc70 @ 00a7cc70 (24 bytes) ---

void __fastcall FUN_00a7cc70(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb4ac;
  return;
}



// --- FUN_00a7cc90 @ 00a7cc90 (35 bytes) ---

void __fastcall FUN_00a7cc90(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb4b4;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7ccc0 @ 00a7ccc0 (42 bytes) ---

void __thiscall FUN_00a7ccc0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c298);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7ccf0 @ 00a7ccf0 (7 bytes) ---

undefined2 FUN_00a7ccf0(void)

{
  return DAT_00d7c298;
}



// --- FUN_00a7cd30 @ 00a7cd30 (65 bytes) ---

undefined4 * __thiscall FUN_00a7cd30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb4b4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7cd80 @ 00a7cd80 (24 bytes) ---

void __fastcall FUN_00a7cd80(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb4cc;
  return;
}



// --- FUN_00a7cda0 @ 00a7cda0 (42 bytes) ---

void __thiscall FUN_00a7cda0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c29c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7cdd0 @ 00a7cdd0 (7 bytes) ---

undefined2 FUN_00a7cdd0(void)

{
  return DAT_00d7c29c;
}



// --- FUN_00a7ce10 @ 00a7ce10 (121 bytes) ---

void __thiscall FUN_00a7ce10(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbb4d4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb4ec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a7ce90 @ 00a7ce90 (49 bytes) ---

void __thiscall FUN_00a7ce90(int param_1,short param_2)

{
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(&param_2);
  *(bool *)(param_1 + -6) = param_2 != 0;
  return;
}



// --- FUN_00a7cf20 @ 00a7cf20 (90 bytes) ---

void __fastcall FUN_00a7cf20(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb4ec;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbb4d4;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7cf80 @ 00a7cf80 (64 bytes) ---

int FUN_00a7cf80(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7ce10(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7cfc0 @ 00a7cfc0 (33 bytes) ---

int __thiscall FUN_00a7cfc0(int param_1,byte param_2)

{
  FUN_00a7cf20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a7cff0 @ 00a7cff0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7cff0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb4d4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7d040 @ 00a7d040 (24 bytes) ---

void __fastcall FUN_00a7d040(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb504;
  return;
}



// --- FUN_00a7d060 @ 00a7d060 (42 bytes) ---

void __thiscall FUN_00a7d060(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2a0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7d0d0 @ 00a7d0d0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7d0d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb50c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7d120 @ 00a7d120 (168 bytes) ---

void __thiscall FUN_00a7d120(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb8fb0;
    param_1[0x23] = (int)&DAT_00cb66f4;
    param_1[0x20] = (int)lapis::INetCommand::vftable;
    param_1[0x22] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x23] + 4) + 0x8c + (int)param_1) = &PTR_LAB_00cbb50c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x23] + 4) + 0x88) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb524;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x80;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x88;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xc0;
  *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) & 0x80;
  return;
}



// --- FUN_00a7d230 @ 00a7d230 (98 bytes) ---

void __fastcall FUN_00a7d230(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbb524;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 8) + -0x80 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 8);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x88;
  if (0xf < *(uint *)(param_1 + -0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x5c) = 0xf;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined1 *)(param_1 + -0x70) = 0;
  return;
}



// --- FUN_00a7d2a0 @ 00a7d2a0 (67 bytes) ---

int FUN_00a7d2a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x90);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7d120(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



