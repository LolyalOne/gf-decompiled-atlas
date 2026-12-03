// === GrandFantasia.exe FULL DECOMPILE batch_0642.c (funcs 25641..25680 / 52225) ===

// --- FUN_00a7b5e0 @ 00a7b5e0 (42 bytes) ---

void __thiscall FUN_00a7b5e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c274);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7b650 @ 00a7b650 (38 bytes) ---

void __fastcall FUN_00a7b650(int param_1)

{
  FUN_00a253d9(param_1 + -0xc);
  FUN_00a253d9(param_1 + -8);
  return;
}



// --- FUN_00a7b6d0 @ 00a7b6d0 (141 bytes) ---

int FUN_00a7b6d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb2e0;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb2f8;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7b760 @ 00a7b760 (98 bytes) ---

undefined4 * __thiscall FUN_00a7b760(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb2f8;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb2e0;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7b7d0 @ 00a7b7d0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7b7d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb2e0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7b820 @ 00a7b820 (24 bytes) ---

void __fastcall FUN_00a7b820(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb310;
  return;
}



// --- FUN_00a7b840 @ 00a7b840 (35 bytes) ---

void __fastcall FUN_00a7b840(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb318;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7b870 @ 00a7b870 (42 bytes) ---

void __thiscall FUN_00a7b870(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c278);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7b8e0 @ 00a7b8e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7b8e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb318;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7b930 @ 00a7b930 (24 bytes) ---

void __fastcall FUN_00a7b930(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb330;
  return;
}



// --- FUN_00a7b950 @ 00a7b950 (35 bytes) ---

void __fastcall FUN_00a7b950(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb338;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7b980 @ 00a7b980 (42 bytes) ---

void __thiscall FUN_00a7b980(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c27c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7b9f0 @ 00a7b9f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7b9f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb338;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7ba40 @ 00a7ba40 (24 bytes) ---

void __fastcall FUN_00a7ba40(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb350;
  return;
}



// --- FUN_00a7ba60 @ 00a7ba60 (42 bytes) ---

void __thiscall FUN_00a7ba60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c280);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7bad0 @ 00a7bad0 (49 bytes) ---

void __fastcall FUN_00a7bad0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00a7bb10 @ 00a7bb10 (49 bytes) ---

void __fastcall FUN_00a7bb10(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00a7bba0 @ 00a7bba0 (141 bytes) ---

int FUN_00a7bba0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00c8fb80;
    puVar1[6] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb358;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb388;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb370;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x14;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7bc30 @ 00a7bc30 (98 bytes) ---

undefined4 * __thiscall FUN_00a7bc30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-6] = &PTR_FUN_00cbb388;
  puVar1 = param_1 + -6;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb370;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb358;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7bca0 @ 00a7bca0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7bca0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb358;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7bcf0 @ 00a7bcf0 (24 bytes) ---

void __fastcall FUN_00a7bcf0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb38c;
  return;
}



// --- FUN_00a7bd10 @ 00a7bd10 (42 bytes) ---

void __thiscall FUN_00a7bd10(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c284);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7bd40 @ 00a7bd40 (7 bytes) ---

undefined2 FUN_00a7bd40(void)

{
  return DAT_00d7c284;
}



// --- FUN_00a7bd80 @ 00a7bd80 (50 bytes) ---

void __fastcall FUN_00a7bd80(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00a7bdc0 @ 00a7bdc0 (49 bytes) ---

void __fastcall FUN_00a7bdc0(int param_1)

{
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00a7be50 @ 00a7be50 (141 bytes) ---

int FUN_00a7be50(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00c8fb80;
    puVar1[6] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb394;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb3c4;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3ac;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x14;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7bee0 @ 00a7bee0 (98 bytes) ---

undefined4 * __thiscall FUN_00a7bee0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-6] = &PTR_FUN_00cbb3c4;
  puVar1 = param_1 + -6;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3ac;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb394;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7bf50 @ 00a7bf50 (65 bytes) ---

undefined4 * __thiscall FUN_00a7bf50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb394;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7bfa0 @ 00a7bfa0 (24 bytes) ---

void __fastcall FUN_00a7bfa0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb3c8;
  return;
}



// --- FUN_00a7bfc0 @ 00a7bfc0 (42 bytes) ---

void __thiscall FUN_00a7bfc0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c288);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7c030 @ 00a7c030 (64 bytes) ---

void __fastcall FUN_00a7c030(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0xe));
  return;
}



// --- FUN_00a7c070 @ 00a7c070 (60 bytes) ---

void __fastcall FUN_00a7c070(int param_1)

{
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  FUN_00a2522e(param_1 + -6);
  return;
}



// --- FUN_00a7c100 @ 00a7c100 (141 bytes) ---

int FUN_00a7c100(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3d0;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb400;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3e8;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7c190 @ 00a7c190 (98 bytes) ---

undefined4 * __thiscall FUN_00a7c190(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbb400;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3e8;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3d0;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7c200 @ 00a7c200 (65 bytes) ---

undefined4 * __thiscall FUN_00a7c200(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb3d0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7c250 @ 00a7c250 (24 bytes) ---

void __fastcall FUN_00a7c250(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb404;
  return;
}



// --- FUN_00a7c270 @ 00a7c270 (42 bytes) ---

void __thiscall FUN_00a7c270(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c28c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7c2e0 @ 00a7c2e0 (121 bytes) ---

void __thiscall FUN_00a7c2e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cbb40c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb424;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  return;
}



// --- FUN_00a7c360 @ 00a7c360 (71 bytes) ---

void __thiscall FUN_00a7c360(int param_1,short param_2)

{
  FUN_00a25384(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(&param_2);
  *(bool *)(param_1 + -8) = param_2 == 1;
  return;
}



// --- FUN_00a7c420 @ 00a7c420 (90 bytes) ---

void __fastcall FUN_00a7c420(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb424;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cbb40c;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



