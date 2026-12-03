// === GrandFantasia.exe FULL DECOMPILE batch_0635.c (funcs 25361..25400 / 52225) ===

// --- FUN_00a75320 @ 00a75320 (24 bytes) ---

void __fastcall FUN_00a75320(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaa30;
  return;
}



// --- FUN_00a75340 @ 00a75340 (42 bytes) ---

void __thiscall FUN_00a75340(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1c0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a75370 @ 00a75370 (7 bytes) ---

undefined2 FUN_00a75370(void)

{
  return DAT_00d7c1c0;
}



// --- FUN_00a753b0 @ 00a753b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a753b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa38;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75400 @ 00a75400 (155 bytes) ---

void __thiscall FUN_00a75400(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbaa68;
    param_1[0x1b] = (int)&DAT_00cb66f4;
    param_1[0x18] = (int)lapis::INetCommand::vftable;
    param_1[0x1a] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1b] + 4) + 0x6c + (int)param_1) = &PTR_LAB_00cbaa38;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1b] + 4) + 0x68) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbaa50;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x60;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x68;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x16] = 0xf;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}



// --- FUN_00a754a0 @ 00a754a0 (60 bytes) ---

void __fastcall FUN_00a754a0(int param_1)

{
  FUN_00a253d9(param_1 + -0x5c);
  FUN_00a25c5a(param_1 + -0x58);
  FUN_00a25c5a(param_1 + -0x3c);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_00a75550 @ 00a75550 (147 bytes) ---

void __fastcall FUN_00a75550(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x60) + 4) + -0x60 + param_1) = &PTR_LAB_00cbaa50;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x60) + 8) + -0x60 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x60) + 4);
  *(int *)(iVar1 + -100 + param_1) = iVar1 + -0x60;
  iVar1 = *(int *)(*(int *)(param_1 + -0x60) + 8);
  *(int *)(iVar1 + -100 + param_1) = iVar1 + -0x68;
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



// --- FUN_00a755f0 @ 00a755f0 (64 bytes) ---

int FUN_00a755f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x70);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a75400(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a75630 @ 00a75630 (78 bytes) ---

undefined4 * __thiscall FUN_00a75630(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x18;
  FUN_00a75550();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x6c + (int)puVar1) = &PTR_LAB_00cbaa38;
  *(int *)(*(int *)(param_1[3] + 4) + 0x68 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75690 @ 00a75690 (24 bytes) ---

void __fastcall FUN_00a75690(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaa74;
  return;
}



// --- FUN_00a756b0 @ 00a756b0 (42 bytes) ---

void __thiscall FUN_00a756b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1c4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a75720 @ 00a75720 (121 bytes) ---

void __thiscall FUN_00a75720(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbaa7c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbaa94;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a757a0 @ 00a757a0 (19 bytes) ---

void __fastcall FUN_00a757a0(int param_1)

{
  FUN_00a2522e(param_1 + -8);
  return;
}



// --- FUN_00a75810 @ 00a75810 (90 bytes) ---

void __fastcall FUN_00a75810(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbaa94;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbaa7c;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a75870 @ 00a75870 (64 bytes) ---

int FUN_00a75870(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a75720(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a758b0 @ 00a758b0 (33 bytes) ---

int __thiscall FUN_00a758b0(int param_1,byte param_2)

{
  FUN_00a75810();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a758e0 @ 00a758e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a758e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa7c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75930 @ 00a75930 (24 bytes) ---

void __fastcall FUN_00a75930(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaaac;
  return;
}



// --- FUN_00a75950 @ 00a75950 (35 bytes) ---

void __fastcall FUN_00a75950(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbaab4;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a75980 @ 00a75980 (42 bytes) ---

void __thiscall FUN_00a75980(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1c8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a759f0 @ 00a759f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a759f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaab4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75a40 @ 00a75a40 (24 bytes) ---

void __fastcall FUN_00a75a40(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaacc;
  return;
}



// --- FUN_00a75a60 @ 00a75a60 (42 bytes) ---

void __thiscall FUN_00a75a60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1cc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a75ad0 @ 00a75ad0 (121 bytes) ---

void __thiscall FUN_00a75ad0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbaad4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbaaec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a75b90 @ 00a75b90 (90 bytes) ---

void __fastcall FUN_00a75b90(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbaaec;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbaad4;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a75bf0 @ 00a75bf0 (64 bytes) ---

int FUN_00a75bf0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a75ad0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a75c30 @ 00a75c30 (33 bytes) ---

int __thiscall FUN_00a75c30(int param_1,byte param_2)

{
  FUN_00a75b90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a75c60 @ 00a75c60 (65 bytes) ---

undefined4 * __thiscall FUN_00a75c60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaad4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75cb0 @ 00a75cb0 (24 bytes) ---

void __fastcall FUN_00a75cb0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbab04;
  return;
}



// --- FUN_00a75cd0 @ 00a75cd0 (42 bytes) ---

void __thiscall FUN_00a75cd0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1d0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a75d00 @ 00a75d00 (7 bytes) ---

undefined2 FUN_00a75d00(void)

{
  return DAT_00d7c1d0;
}



// --- FUN_00a75d40 @ 00a75d40 (65 bytes) ---

undefined4 * __thiscall FUN_00a75d40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbab0c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75d90 @ 00a75d90 (128 bytes) ---

void __thiscall FUN_00a75d90(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbab3c;
    param_1[0x27] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbab0c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbab24;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x98;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x16] = 0xf;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}



// --- FUN_00a75e10 @ 00a75e10 (496 bytes) ---

void __thiscall FUN_00a75e10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_c;
  int local_8;
  
  FUN_00a25282(param_1 + -0x78);
  FUN_00a25c5a(param_1 + -0x94);
  FUN_00a252d6((short *)(param_1 + -0x76));
  if (*(short *)(param_1 + -0x76) != -1) {
    iVar2 = 0;
    local_c = 0;
    FUN_00a2532d(&local_c);
    *(uint *)(param_1 + -0x74) = local_c & 0xffff;
    FUN_00a252d6(param_1 + -100);
    FUN_00a252d6(param_1 + -0x62);
    FUN_00a253d9(param_1 + -0x60);
    FUN_00a25282(param_1 + -0x40);
    FUN_00a25282(param_1 + -0x3e);
    FUN_00a2522e(param_1 + -0x3f);
    FUN_00a2532d(param_1 + -0x3c);
    FUN_00a252d6(param_1 + -0x3a);
    FUN_00a25c5a(param_1 + -0x5c);
    param_2 = 0;
    FUN_00a2542e(&param_2);
    if (0 < param_2) {
      local_8 = param_1 + -0x38;
      do {
        FUN_00a2532d(local_8);
        local_8 = local_8 + 2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
    if (param_2 < 6) {
      puVar3 = (undefined4 *)(param_1 + -0x38 + param_2 * 2);
      for (uVar1 = 6U - param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (uVar1 = (uint)((6U - param_2 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined2 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 2);
      }
    }
    param_2 = 0;
    FUN_00a2542e(&param_2);
    iVar2 = 0;
    if (0 < param_2) {
      local_8 = param_1 + -0x70;
      do {
        FUN_00a252d6(local_8);
        local_8 = local_8 + 2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
    if (param_2 < 6) {
      puVar3 = (undefined4 *)(param_1 + -0x70 + param_2 * 2);
      for (uVar1 = 6U - param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = 0xffffffff;
        puVar3 = puVar3 + 1;
      }
      for (uVar1 = (uint)((6U - param_2 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined2 *)puVar3 = 0xffff;
        puVar3 = (undefined4 *)((int)puVar3 + 2);
      }
    }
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
    if (param_2 < 5) {
      puVar3 = (undefined4 *)(param_1 + -0x10 + param_2 * 2);
      for (uVar1 = 5U - param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (uVar1 = (uint)((5U - param_2 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined2 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 2);
      }
    }
  }
  return;
}



// --- FUN_00a76060 @ 00a76060 (172 bytes) ---

void __fastcall FUN_00a76060(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x9c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x98) + 4) + -0x98 + param_1) = &PTR_LAB_00cbab24;
  iVar1 = *(int *)(*(int *)(param_1 + -0x98) + 4);
  *(int *)(iVar1 + -0x9c + param_1) = iVar1 + -0x98;
  if (0xf < *(uint *)(param_1 + -0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x58));
  }
  *(undefined4 *)(param_1 + -0x44) = 0xf;
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined1 *)(param_1 + -0x58) = 0;
  if (0xf < *(uint *)(param_1 + -0x7c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0xf;
  *(undefined1 *)(param_1 + -0x90) = 0;
  *(undefined ***)(param_1 + -0x9c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x98) + 4) + -0x98 + param_1) = &PTR_LAB_00cbab0c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x98) + 4);
  *(int *)(iVar1 + -0x9c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a76120 @ 00a76120 (74 bytes) ---

int FUN_00a76120(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0xa0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a75d90(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a76170 @ 00a76170 (50 bytes) ---

undefined4 * __thiscall FUN_00a76170(undefined4 *param_1,byte param_2)

{
  FUN_00a76060();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x27);
  }
  return param_1 + -0x27;
}



// --- FUN_00a761b0 @ 00a761b0 (24 bytes) ---

void __fastcall FUN_00a761b0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbab44;
  return;
}



// --- FUN_00a761d0 @ 00a761d0 (42 bytes) ---

void __thiscall FUN_00a761d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1d4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a76240 @ 00a76240 (121 bytes) ---

void __thiscall FUN_00a76240(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cbab4c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbab64;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



