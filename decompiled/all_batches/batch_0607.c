// === GrandFantasia.exe FULL DECOMPILE batch_0607.c (funcs 24241..24280 / 52225) ===

// --- FUN_00a5b8a0 @ 00a5b8a0 (89 bytes) ---

void __fastcall FUN_00a5b8a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00cb8754;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 8) + -0x30 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 8);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x38;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  return;
}



// --- FUN_00a5b900 @ 00a5b900 (64 bytes) ---

int FUN_00a5b900(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x40);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5b7b0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5b940 @ 00a5b940 (78 bytes) ---

undefined4 * __thiscall FUN_00a5b940(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xc;
  FUN_00a5b8a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = &PTR_LAB_00cb873c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5b9a0 @ 00a5b9a0 (42 bytes) ---

void __thiscall FUN_00a5b9a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf0c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5ba10 @ 00a5ba10 (65 bytes) ---

undefined4 * __thiscall FUN_00a5ba10(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8774;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5ba60 @ 00a5ba60 (146 bytes) ---

void __thiscall FUN_00a5ba60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00cb8774;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb878c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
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



// --- FUN_00a5bb60 @ 00a5bb60 (119 bytes) ---

void __fastcall FUN_00a5bb60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00cb878c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 8) + -0x44 + param_1) = &PTR_LAB_00cbae4c;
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



// --- FUN_00a5bbe0 @ 00a5bbe0 (64 bytes) ---

int FUN_00a5bbe0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5ba60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5bc20 @ 00a5bc20 (78 bytes) ---

undefined4 * __thiscall FUN_00a5bc20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x11;
  FUN_00a5bb60();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00cb8774;
  *(int *)(*(int *)(param_1[3] + 4) + 0x4c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5bc80 @ 00a5bc80 (42 bytes) ---

void __thiscall FUN_00a5bc80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf10);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5bcf0 @ 00a5bcf0 (121 bytes) ---

void __thiscall FUN_00a5bcf0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb87ac;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb87c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a5bdd0 @ 00a5bdd0 (90 bytes) ---

void __fastcall FUN_00a5bdd0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb87c4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb87ac;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5be30 @ 00a5be30 (64 bytes) ---

int FUN_00a5be30(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5bcf0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5be70 @ 00a5be70 (33 bytes) ---

int __thiscall FUN_00a5be70(int param_1,byte param_2)

{
  FUN_00a5bdd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a5bea0 @ 00a5bea0 (65 bytes) ---

undefined4 * __thiscall FUN_00a5bea0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb87ac;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5bef0 @ 00a5bef0 (42 bytes) ---

void __thiscall FUN_00a5bef0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf14);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5bf60 @ 00a5bf60 (121 bytes) ---

void __thiscall FUN_00a5bf60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb87e4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb87fc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a5c020 @ 00a5c020 (90 bytes) ---

void __fastcall FUN_00a5c020(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb87fc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb87e4;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5c080 @ 00a5c080 (64 bytes) ---

int FUN_00a5c080(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5bf60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5c0c0 @ 00a5c0c0 (33 bytes) ---

int __thiscall FUN_00a5c0c0(int param_1,byte param_2)

{
  FUN_00a5c020();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a5c0f0 @ 00a5c0f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a5c0f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb87e4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c140 @ 00a5c140 (42 bytes) ---

void __thiscall FUN_00a5c140(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf18);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5c1b0 @ 00a5c1b0 (121 bytes) ---

void __thiscall FUN_00a5c1b0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb881c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8834;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a5c270 @ 00a5c270 (90 bytes) ---

void __fastcall FUN_00a5c270(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8834;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb881c;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a5c2d0 @ 00a5c2d0 (64 bytes) ---

int FUN_00a5c2d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5c1b0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5c310 @ 00a5c310 (33 bytes) ---

int __thiscall FUN_00a5c310(int param_1,byte param_2)

{
  FUN_00a5c270();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a5c340 @ 00a5c340 (65 bytes) ---

undefined4 * __thiscall FUN_00a5c340(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb881c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c390 @ 00a5c390 (42 bytes) ---

void __thiscall FUN_00a5c390(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf1c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5c3c0 @ 00a5c3c0 (7 bytes) ---

undefined2 FUN_00a5c3c0(void)

{
  return DAT_00d7bf1c;
}



// --- FUN_00a5c400 @ 00a5c400 (65 bytes) ---

undefined4 * __thiscall FUN_00a5c400(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8854;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c450 @ 00a5c450 (149 bytes) ---

void __thiscall FUN_00a5c450(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb8884;
    param_1[0x1f] = (int)&DAT_00cb66f4;
    param_1[0x1c] = (int)lapis::INetCommand::vftable;
    param_1[0x1e] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1f] + 4) + 0x7c + (int)param_1) = &PTR_LAB_00cb8854;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1f] + 4) + 0x78) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb886c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x70;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x78;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xd] = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  return;
}



// --- FUN_00a5c570 @ 00a5c570 (233 bytes) ---

void __thiscall FUN_00a5c570(int param_1,undefined4 param_2)

{
  FUN_00a253d9(param_1 + -0x6c);
  FUN_00a25c5a(param_1 + -0x68);
  FUN_00a254d8(param_1 + -0x4c);
  FUN_00a254d8(param_1 + -0x48);
  FUN_00a254d8(param_1 + -0x44);
  FUN_00a254d8(param_1 + -0x40);
  FUN_00a255cd(&param_2,4);
  *(undefined4 *)(param_1 + -0x3c) = param_2;
  FUN_00a25384(param_1 + -0x38);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a2522e(param_1 + -0x30);
  FUN_00a2522e(param_1 + -0x2f);
  FUN_00a2522e(param_1 + -0x2e);
  FUN_00a25282(param_1 + -0x2d);
  FUN_00a25384(param_1 + -0x2c);
  FUN_00a25c5a(param_1 + -0x28);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a2522e(param_1 + -8);
  FUN_00a2532d(param_1 + -6);
  return;
}



// --- FUN_00a5c670 @ 00a5c670 (119 bytes) ---

void __fastcall FUN_00a5c670(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x70) + 4) + -0x70 + param_1) = &PTR_LAB_00cb886c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x70) + 8) + -0x70 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x70) + 4);
  *(int *)(iVar1 + -0x74 + param_1) = iVar1 + -0x70;
  iVar1 = *(int *)(*(int *)(param_1 + -0x70) + 8);
  *(int *)(iVar1 + -0x74 + param_1) = iVar1 + -0x78;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  if (0xf < *(uint *)(param_1 + -0x50)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0xf;
  *(undefined1 *)(param_1 + -100) = 0;
  return;
}



// --- FUN_00a5c6f0 @ 00a5c6f0 (67 bytes) ---

int FUN_00a5c6f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x80);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a5c450(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a5c740 @ 00a5c740 (78 bytes) ---

undefined4 * __thiscall FUN_00a5c740(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1c;
  FUN_00a5c670();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x7c + (int)puVar1) = &PTR_LAB_00cb8854;
  *(int *)(*(int *)(param_1[3] + 4) + 0x78 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c7a0 @ 00a5c7a0 (35 bytes) ---

void __fastcall FUN_00a5c7a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb8898;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a5c7d0 @ 00a5c7d0 (42 bytes) ---

void __thiscall FUN_00a5c7d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf20);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5c840 @ 00a5c840 (65 bytes) ---

undefined4 * __thiscall FUN_00a5c840(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8898;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a5c890 @ 00a5c890 (42 bytes) ---

void __thiscall FUN_00a5c890(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bf24);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a5c8c0 @ 00a5c8c0 (7 bytes) ---

undefined2 FUN_00a5c8c0(void)

{
  return DAT_00d7bf24;
}



