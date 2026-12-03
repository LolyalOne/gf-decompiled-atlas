// === GrandFantasia.exe FULL DECOMPILE batch_0634.c (funcs 25321..25360 / 52225) ===

// --- FUN_00a743c0 @ 00a743c0 (160 bytes) ---

void __thiscall FUN_00a743c0(int param_1,undefined4 param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_00a253d9(param_1 + -0x28);
  FUN_00a254d8(param_1 + -0x24);
  FUN_00a254d8(param_1 + -0x20);
  FUN_00a254d8(param_1 + -0x1c);
  FUN_00a254d8(param_1 + -0x18);
  FUN_00a2532d(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x12);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a2522e((int)&param_2 + 3);
  *(bool *)(param_1 + -0xe) = param_2._3_1_ == '\x01';
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e((int)&uStack_8 + 3);
  *(bool *)(param_1 + -8) = uStack_8._3_1_ == '\x01';
  return;
}



// --- FUN_00a744d0 @ 00a744d0 (90 bytes) ---

void __fastcall FUN_00a744d0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba918;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[0xd] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cba900;
  *(int *)(*(int *)(param_1[0xe] + 4) + 0x34 + (int)param_1) = *(int *)(param_1[0xe] + 4) + -8;
  param_1[0xb] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a74530 @ 00a74530 (64 bytes) ---

int FUN_00a74530(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a74340(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a74570 @ 00a74570 (33 bytes) ---

int __thiscall FUN_00a74570(int param_1,byte param_2)

{
  FUN_00a744d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x2c);
  }
  return param_1 + -0x2c;
}



// --- FUN_00a745a0 @ 00a745a0 (65 bytes) ---

undefined4 * __thiscall FUN_00a745a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba900;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a745f0 @ 00a745f0 (24 bytes) ---

void __fastcall FUN_00a745f0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba930;
  return;
}



// --- FUN_00a74610 @ 00a74610 (35 bytes) ---

void __fastcall FUN_00a74610(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cba938;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a74640 @ 00a74640 (42 bytes) ---

void __thiscall FUN_00a74640(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1ac);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a74670 @ 00a74670 (7 bytes) ---

undefined2 FUN_00a74670(void)

{
  return DAT_00d7c1ac;
}



// --- FUN_00a746b0 @ 00a746b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a746b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba938;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a74700 @ 00a74700 (24 bytes) ---

void __fastcall FUN_00a74700(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba950;
  return;
}



// --- FUN_00a74720 @ 00a74720 (42 bytes) ---

void __thiscall FUN_00a74720(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1b0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a74750 @ 00a74750 (7 bytes) ---

undefined2 FUN_00a74750(void)

{
  return DAT_00d7c1b0;
}



// --- FUN_00a74790 @ 00a74790 (65 bytes) ---

undefined4 * __thiscall FUN_00a74790(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba958;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a747e0 @ 00a747e0 (136 bytes) ---

void __thiscall FUN_00a747e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbae68;
    param_1[0x10] = (int)&DAT_00cb66f4;
    param_1[0xd] = (int)lapis::INetCommand::vftable;
    param_1[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00cba958;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba970;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a74870 @ 00a74870 (93 bytes) ---

void __fastcall FUN_00a74870(int param_1)

{
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25c5a(param_1 + -0x2c);
  FUN_00a254d8(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a2522e(param_1 + -8);
  FUN_00a2522e(param_1 + -7);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a74960 @ 00a74960 (89 bytes) ---

void __fastcall FUN_00a74960(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_00cba970;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 8) + -0x34 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 4);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x34;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 8);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x3c;
  if (0xf < *(uint *)(param_1 + -0x14)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x28));
  }
  *(undefined4 *)(param_1 + -0x14) = 0xf;
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined1 *)(param_1 + -0x28) = 0;
  return;
}



// --- FUN_00a749c0 @ 00a749c0 (64 bytes) ---

int FUN_00a749c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x44);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a747e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a74a00 @ 00a74a00 (78 bytes) ---

undefined4 * __thiscall FUN_00a74a00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xd;
  FUN_00a74960();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = &PTR_LAB_00cba958;
  *(int *)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a74a60 @ 00a74a60 (24 bytes) ---

void __fastcall FUN_00a74a60(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba988;
  return;
}



// --- FUN_00a74a80 @ 00a74a80 (42 bytes) ---

void __thiscall FUN_00a74a80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1b4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a74af0 @ 00a74af0 (121 bytes) ---

void __thiscall FUN_00a74af0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cba990;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba9a8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a74bc0 @ 00a74bc0 (90 bytes) ---

void __fastcall FUN_00a74bc0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba9a8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cba990;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a74c20 @ 00a74c20 (64 bytes) ---

int FUN_00a74c20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a74af0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a74c60 @ 00a74c60 (33 bytes) ---

int __thiscall FUN_00a74c60(int param_1,byte param_2)

{
  FUN_00a74bc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a74c90 @ 00a74c90 (65 bytes) ---

undefined4 * __thiscall FUN_00a74c90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba990;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a74ce0 @ 00a74ce0 (24 bytes) ---

void __fastcall FUN_00a74ce0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba9c0;
  return;
}



// --- FUN_00a74d00 @ 00a74d00 (42 bytes) ---

void __thiscall FUN_00a74d00(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1b8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a74d70 @ 00a74d70 (121 bytes) ---

void __thiscall FUN_00a74d70(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cba9c8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba9e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  return;
}



// --- FUN_00a74df0 @ 00a74df0 (60 bytes) ---

void __fastcall FUN_00a74df0(int param_1)

{
  FUN_00a25384(param_1 + -0x14);
  FUN_00a254d8(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a254d8(param_1 + -8);
  return;
}



// --- FUN_00a74ea0 @ 00a74ea0 (90 bytes) ---

void __fastcall FUN_00a74ea0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba9e0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cba9c8;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a74f00 @ 00a74f00 (64 bytes) ---

int FUN_00a74f00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a74d70(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a74f40 @ 00a74f40 (33 bytes) ---

int __thiscall FUN_00a74f40(int param_1,byte param_2)

{
  FUN_00a74ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a74f70 @ 00a74f70 (65 bytes) ---

undefined4 * __thiscall FUN_00a74f70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba9c8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a74fc0 @ 00a74fc0 (24 bytes) ---

void __fastcall FUN_00a74fc0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba9f8;
  return;
}



// --- FUN_00a74fe0 @ 00a74fe0 (42 bytes) ---

void __thiscall FUN_00a74fe0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c1bc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a75050 @ 00a75050 (65 bytes) ---

undefined4 * __thiscall FUN_00a75050(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa00;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a750e0 @ 00a750e0 (98 bytes) ---

undefined4 * __thiscall FUN_00a750e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-0x14] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -0x14;
  *(undefined ***)(*(int *)(param_1[-0x13] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa18;
  *(int *)(*(int *)(param_1[-0x13] + 4) + (int)puVar1) = *(int *)(param_1[-0x13] + 4) + -0x4c;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-0x13] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa00;
  *(int *)(*(int *)(param_1[-0x13] + 4) + (int)puVar1) = *(int *)(param_1[-0x13] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a75150 @ 00a75150 (297 bytes) ---

void __thiscall FUN_00a75150(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00a253d9(param_1 + -0x48);
  FUN_00a2522e(param_1 + -0x42);
  FUN_00a2522e(param_1 + -0x44);
  FUN_00a2522e(param_1 + -0x43);
  FUN_00a2522e(param_1 + -0x41);
  FUN_00a2522e(param_1 + -0x40);
  FUN_00a254d8(param_1 + -0x3c);
  FUN_00a254d8(param_1 + -0x38);
  FUN_00a254d8(param_1 + -0x34);
  FUN_00a254d8(param_1 + -0x30);
  FUN_00a2522e((int)&param_2 + 3);
  local_8 = (int)param_2._3_1_;
  *(float *)(param_1 + -0x2c) = (float)local_8;
  FUN_00a2522e((int)&param_2 + 3);
  local_8 = (int)param_2._3_1_;
  *(float *)(param_1 + -0x28) = (float)local_8;
  FUN_00a255cd(&local_c,4);
  *(undefined4 *)(param_1 + -0x24) = local_c;
  FUN_00a25384(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a25384(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xe);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a75280 @ 00a75280 (144 bytes) ---

int FUN_00a75280(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x54);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbc2e0;
    puVar1[0x14] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa00;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaa18;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x4c;
    puVar1[0xb] = 0;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



