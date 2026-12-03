// === GrandFantasia.exe FULL DECOMPILE batch_0646.c (funcs 25801..25840 / 52225) ===

// --- FUN_00a7ee10 @ 00a7ee10 (65 bytes) ---

undefined4 * __thiscall FUN_00a7ee10(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb76c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7ee60 @ 00a7ee60 (24 bytes) ---

void __fastcall FUN_00a7ee60(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb7a8;
  return;
}



// --- FUN_00a7ee80 @ 00a7ee80 (42 bytes) ---

void __thiscall FUN_00a7ee80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2d4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7eeb0 @ 00a7eeb0 (7 bytes) ---

undefined2 FUN_00a7eeb0(void)

{
  return DAT_00d7c2d4;
}



// --- FUN_00a7eef0 @ 00a7eef0 (39 bytes) ---

void __fastcall FUN_00a7eef0(int param_1)

{
  FUN_00a256d7(*(undefined2 *)(param_1 + 8));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0xc));
  return;
}



// --- FUN_00a7ef20 @ 00a7ef20 (38 bytes) ---

void __fastcall FUN_00a7ef20(int param_1)

{
  FUN_00a2532d(param_1 + -0xc);
  FUN_00a253d9(param_1 + -8);
  return;
}



// --- FUN_00a7efa0 @ 00a7efa0 (141 bytes) ---

int FUN_00a7efa0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7b0;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb7e0;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7c8;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7f030 @ 00a7f030 (98 bytes) ---

undefined4 * __thiscall FUN_00a7f030(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbb7e0;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7c8;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7b0;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f0a0 @ 00a7f0a0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f0a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7b0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f0f0 @ 00a7f0f0 (24 bytes) ---

void __fastcall FUN_00a7f0f0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb7e4;
  return;
}



// --- FUN_00a7f110 @ 00a7f110 (35 bytes) ---

void __fastcall FUN_00a7f110(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb7ec;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7f140 @ 00a7f140 (42 bytes) ---

void __thiscall FUN_00a7f140(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2d8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f1b0 @ 00a7f1b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f1b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb7ec;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f200 @ 00a7f200 (24 bytes) ---

void __fastcall FUN_00a7f200(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb804;
  return;
}



// --- FUN_00a7f220 @ 00a7f220 (42 bytes) ---

void __thiscall FUN_00a7f220(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2dc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f250 @ 00a7f250 (7 bytes) ---

undefined2 FUN_00a7f250(void)

{
  return DAT_00d7c2dc;
}



// --- FUN_00a7f290 @ 00a7f290 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f290(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb80c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f2e0 @ 00a7f2e0 (136 bytes) ---

void __thiscall FUN_00a7f2e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbb80c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb828;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbb824;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a7f370 @ 00a7f370 (39 bytes) ---

void __fastcall FUN_00a7f370(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x2c));
  FUN_00a25834(param_1 + -0x28);
  return;
}



// --- FUN_00a7f3a0 @ 00a7f3a0 (38 bytes) ---

void __fastcall FUN_00a7f3a0(int param_1)

{
  FUN_00a2522e(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_00a7f450 @ 00a7f450 (89 bytes) ---

void __fastcall FUN_00a7f450(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbb828;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbb824;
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



// --- FUN_00a7f4b0 @ 00a7f4b0 (64 bytes) ---

int FUN_00a7f4b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7f2e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7f4f0 @ 00a7f4f0 (78 bytes) ---

undefined4 * __thiscall FUN_00a7f4f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a7f450();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cbb80c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f550 @ 00a7f550 (24 bytes) ---

void __fastcall FUN_00a7f550(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb840;
  return;
}



// --- FUN_00a7f570 @ 00a7f570 (35 bytes) ---

void __fastcall FUN_00a7f570(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb848;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7f5a0 @ 00a7f5a0 (42 bytes) ---

void __thiscall FUN_00a7f5a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2e0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f610 @ 00a7f610 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f610(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb848;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f660 @ 00a7f660 (24 bytes) ---

void __fastcall FUN_00a7f660(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb860;
  return;
}



// --- FUN_00a7f680 @ 00a7f680 (35 bytes) ---

void __fastcall FUN_00a7f680(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb868;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7f6b0 @ 00a7f6b0 (42 bytes) ---

void __thiscall FUN_00a7f6b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2e4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f720 @ 00a7f720 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f720(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb868;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f770 @ 00a7f770 (24 bytes) ---

void __fastcall FUN_00a7f770(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb880;
  return;
}



// --- FUN_00a7f790 @ 00a7f790 (35 bytes) ---

void __fastcall FUN_00a7f790(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb888;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7f7c0 @ 00a7f7c0 (42 bytes) ---

void __thiscall FUN_00a7f7c0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2e8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f830 @ 00a7f830 (65 bytes) ---

undefined4 * __thiscall FUN_00a7f830(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb888;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7f880 @ 00a7f880 (24 bytes) ---

void __fastcall FUN_00a7f880(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb8a0;
  return;
}



// --- FUN_00a7f8a0 @ 00a7f8a0 (42 bytes) ---

void __thiscall FUN_00a7f8a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2ec);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7f8d0 @ 00a7f8d0 (7 bytes) ---

undefined2 FUN_00a7f8d0(void)

{
  return DAT_00d7c2ec;
}



// --- FUN_00a7f910 @ 00a7f910 (74 bytes) ---

void __fastcall FUN_00a7f910(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  FUN_00a256d7(*(undefined2 *)(param_1 + 8));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0xc));
  puVar2 = (undefined2 *)(param_1 + 0x10);
  iVar1 = 4;
  do {
    FUN_00a256d7(*puVar2);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_00a7f960 @ 00a7f960 (71 bytes) ---

void __fastcall FUN_00a7f960(int param_1)

{
  int iVar1;
  
  FUN_00a2532d(param_1 + -0x14);
  FUN_00a253d9(param_1 + -0x10);
  param_1 = param_1 + -0xc;
  iVar1 = 4;
  do {
    FUN_00a2532d(param_1);
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



