// === GrandFantasia.exe FULL DECOMPILE batch_0645.c (funcs 25761..25800 / 52225) ===

// --- FUN_00a7e020 @ 00a7e020 (65 bytes) ---

undefined4 * __thiscall FUN_00a7e020(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb650;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7e070 @ 00a7e070 (24 bytes) ---

void __fastcall FUN_00a7e070(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb680;
  return;
}



// --- FUN_00a7e090 @ 00a7e090 (42 bytes) ---

void __thiscall FUN_00a7e090(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2c0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7e100 @ 00a7e100 (121 bytes) ---

void __thiscall FUN_00a7e100(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbb688;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb6a4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbb6a0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00a7e180 @ 00a7e180 (52 bytes) ---

void __fastcall FUN_00a7e180(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x12));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a7e1c0 @ 00a7e1c0 (49 bytes) ---

void __fastcall FUN_00a7e1c0(int param_1)

{
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a7e280 @ 00a7e280 (90 bytes) ---

void __fastcall FUN_00a7e280(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb6a4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbb6a0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbb688;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7e2e0 @ 00a7e2e0 (64 bytes) ---

int FUN_00a7e2e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7e100(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7e320 @ 00a7e320 (33 bytes) ---

int __thiscall FUN_00a7e320(int param_1,byte param_2)

{
  FUN_00a7e280();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a7e350 @ 00a7e350 (65 bytes) ---

undefined4 * __thiscall FUN_00a7e350(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb688;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7e3a0 @ 00a7e3a0 (24 bytes) ---

void __fastcall FUN_00a7e3a0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb6bc;
  return;
}



// --- FUN_00a7e3c0 @ 00a7e3c0 (42 bytes) ---

void __thiscall FUN_00a7e3c0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2c4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7e470 @ 00a7e470 (141 bytes) ---

int FUN_00a7e470(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6c4;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6dc;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a7e500 @ 00a7e500 (98 bytes) ---

undefined4 * __thiscall FUN_00a7e500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6dc;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6c4;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7e570 @ 00a7e570 (65 bytes) ---

undefined4 * __thiscall FUN_00a7e570(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6c4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7e5c0 @ 00a7e5c0 (24 bytes) ---

void __fastcall FUN_00a7e5c0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb6f4;
  return;
}



// --- FUN_00a7e5e0 @ 00a7e5e0 (42 bytes) ---

void __thiscall FUN_00a7e5e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2c8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7e610 @ 00a7e610 (7 bytes) ---

undefined2 FUN_00a7e610(void)

{
  return DAT_00d7c2c8;
}



// --- FUN_00a7e650 @ 00a7e650 (121 bytes) ---

void __thiscall FUN_00a7e650(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cbb6fc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb714;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  return;
}



// --- FUN_00a7e6d0 @ 00a7e6d0 (51 bytes) ---

void __fastcall FUN_00a7e6d0(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + -0x18;
  iVar1 = 3;
  do {
    FUN_00a253d9(param_1 + -4);
    FUN_00a253d9(param_1);
    param_1 = param_1 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_00a7e780 @ 00a7e780 (90 bytes) ---

void __fastcall FUN_00a7e780(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb714;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[10] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cbb6fc;
  *(int *)(*(int *)(param_1[0xb] + 4) + 0x28 + (int)param_1) = *(int *)(param_1[0xb] + 4) + -8;
  param_1[8] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7e7e0 @ 00a7e7e0 (64 bytes) ---

int FUN_00a7e7e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7e650(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7e820 @ 00a7e820 (33 bytes) ---

int __thiscall FUN_00a7e820(int param_1,byte param_2)

{
  FUN_00a7e780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x20);
  }
  return param_1 + -0x20;
}



// --- FUN_00a7e850 @ 00a7e850 (65 bytes) ---

undefined4 * __thiscall FUN_00a7e850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb6fc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7e8a0 @ 00a7e8a0 (24 bytes) ---

void __fastcall FUN_00a7e8a0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb72c;
  return;
}



// --- FUN_00a7e8c0 @ 00a7e8c0 (42 bytes) ---

void __thiscall FUN_00a7e8c0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2cc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7e930 @ 00a7e930 (121 bytes) ---

void __thiscall FUN_00a7e930(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbbf98;
    param_1[0x14] = (int)&DAT_00cb66f4;
    param_1[0x11] = (int)lapis::INetCommand::vftable;
    param_1[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00cbb734;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb74c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  return;
}



// --- FUN_00a7e9b0 @ 00a7e9b0 (63 bytes) ---

void __fastcall FUN_00a7e9b0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  param_1 = param_1 + -0x40;
  local_8 = 3;
  do {
    iVar1 = 5;
    do {
      FUN_00a253d9(param_1);
      param_1 = param_1 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_00a7ea60 @ 00a7ea60 (90 bytes) ---

void __fastcall FUN_00a7ea60(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb74c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x44;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x4c;
  param_1[0x13] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0x14] + 4) + 0x50 + (int)param_1) = &PTR_LAB_00cbb734;
  *(int *)(*(int *)(param_1[0x14] + 4) + 0x4c + (int)param_1) = *(int *)(param_1[0x14] + 4) + -8;
  param_1[0x11] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7eac0 @ 00a7eac0 (64 bytes) ---

int FUN_00a7eac0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7e930(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7eb00 @ 00a7eb00 (33 bytes) ---

int __thiscall FUN_00a7eb00(int param_1,byte param_2)

{
  FUN_00a7ea60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x44);
  }
  return param_1 + -0x44;
}



// --- FUN_00a7eb30 @ 00a7eb30 (65 bytes) ---

undefined4 * __thiscall FUN_00a7eb30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb734;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7eb80 @ 00a7eb80 (24 bytes) ---

void __fastcall FUN_00a7eb80(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb764;
  return;
}



// --- FUN_00a7eba0 @ 00a7eba0 (42 bytes) ---

void __thiscall FUN_00a7eba0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c2d0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7ebd0 @ 00a7ebd0 (7 bytes) ---

undefined2 FUN_00a7ebd0(void)

{
  return DAT_00d7c2d0;
}



// --- FUN_00a7ec10 @ 00a7ec10 (121 bytes) ---

void __thiscall FUN_00a7ec10(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbb79c;
    param_1[0xf] = (int)&DAT_00cb66f4;
    param_1[0xc] = (int)lapis::INetCommand::vftable;
    param_1[0xe] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_LAB_00cbb76c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xf] + 4) + 0x38) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb784;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x30;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x38;
  return;
}



// --- FUN_00a7ec90 @ 00a7ec90 (51 bytes) ---

void __fastcall FUN_00a7ec90(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + -0x28;
  iVar1 = 5;
  do {
    FUN_00a253d9(param_1 + -4);
    FUN_00a253d9(param_1);
    param_1 = param_1 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_00a7ed40 @ 00a7ed40 (90 bytes) ---

void __fastcall FUN_00a7ed40(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb784;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x30;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x38;
  param_1[0xe] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_LAB_00cbb76c;
  *(int *)(*(int *)(param_1[0xf] + 4) + 0x38 + (int)param_1) = *(int *)(param_1[0xf] + 4) + -8;
  param_1[0xc] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7eda0 @ 00a7eda0 (64 bytes) ---

int FUN_00a7eda0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x40);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7ec10(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7ede0 @ 00a7ede0 (33 bytes) ---

int __thiscall FUN_00a7ede0(int param_1,byte param_2)

{
  FUN_00a7ed40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x30);
  }
  return param_1 + -0x30;
}



