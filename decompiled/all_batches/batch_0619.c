// === GrandFantasia.exe FULL DECOMPILE batch_0619.c (funcs 24721..24760 / 52225) ===

// --- FUN_00a67210 @ 00a67210 (35 bytes) ---

void __fastcall FUN_00a67210(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb9764;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a67240 @ 00a67240 (42 bytes) ---

void __thiscall FUN_00a67240(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c044);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a672b0 @ 00a672b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a672b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9764;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a67300 @ 00a67300 (24 bytes) ---

void __fastcall FUN_00a67300(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb977c;
  return;
}



// --- FUN_00a67320 @ 00a67320 (42 bytes) ---

void __thiscall FUN_00a67320(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c048);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a67350 @ 00a67350 (7 bytes) ---

undefined2 FUN_00a67350(void)

{
  return DAT_00d7c048;
}



// --- FUN_00a67390 @ 00a67390 (65 bytes) ---

undefined4 * __thiscall FUN_00a67390(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9784;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a673e0 @ 00a673e0 (182 bytes) ---

void __thiscall FUN_00a673e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb97b4;
    param_1[0x38] = (int)&DAT_00cb66f4;
    param_1[0x35] = (int)lapis::INetCommand::vftable;
    param_1[0x37] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x38] + 4) + 0xe0 + (int)param_1) = &PTR_LAB_00cb9784;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x38] + 4) + 0xdc) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb979c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xd4;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xdc;
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x13] = 0xf;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x1a] = 0xf;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}



// --- FUN_00a674a0 @ 00a674a0 (633 bytes) ---

void __thiscall FUN_00a674a0(int param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  char local_7;
  char local_6;
  char local_5;
  
  FUN_00a25384(param_1 + -0xcc);
  FUN_00a25384(param_1 + -200);
  FUN_00a25c5a(param_1 + -0xc4);
  FUN_00a253d9(param_1 + -0xa8);
  FUN_00a253d9(param_1 + -0xa4);
  FUN_00a25c5a(param_1 + -0xa0);
  FUN_00a25c5a(param_1 + -0x84);
  FUN_00a252d6(param_1 + -0x68);
  FUN_00a252d6(param_1 + -0x66);
  FUN_00a252d6(param_1 + -100);
  FUN_00a252d6(param_1 + -0x62);
  FUN_00a252d6(param_1 + -0x60);
  FUN_00a25282(param_1 + -0x5e);
  FUN_00a252d6(param_1 + -0x5c);
  FUN_00a252d6(param_1 + -0x5a);
  FUN_00a252d6(param_1 + -0x58);
  FUN_00a252d6(param_1 + -0x56);
  FUN_00a252d6(param_1 + -0x54);
  FUN_00a252d6(param_1 + -0x52);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a25384(&local_10);
  FUN_00a25384(&local_c);
  *(undefined4 *)(param_1 + -0x4c) = local_10;
  *(undefined4 *)(param_1 + -0x48) = local_c;
  FUN_00a25384(param_1 + -0x44);
  FUN_00a2522e((int)&param_2 + 3);
  *(bool *)(param_1 + -0x40) = param_2._3_1_ != '\0';
  FUN_00a2522e(&local_5);
  *(bool *)(param_1 + -0x3f) = local_5 != '\0';
  FUN_00a2522e(&local_6);
  *(bool *)(param_1 + -0x3e) = local_6 != '\0';
  FUN_00a2522e(&local_7);
  *(bool *)(param_1 + -0x3d) = local_7 != '\0';
  FUN_00a252d6(param_1 + -0x3c);
  FUN_00a252d6(param_1 + -0x3a);
  FUN_00a252d6(param_1 + -0x38);
  FUN_00a252d6(param_1 + -0x36);
  FUN_00a252d6(param_1 + -0x34);
  FUN_00a252d6(param_1 + -0x32);
  FUN_00a252d6(param_1 + -0x30);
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



// --- FUN_00a677b0 @ 00a677b0 (207 bytes) ---

void __fastcall FUN_00a677b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xd4) + 4) + -0xd4 + param_1) = &PTR_LAB_00cb979c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xd4) + 8) + -0xd4 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xd4) + 4);
  *(int *)(iVar1 + -0xd8 + param_1) = iVar1 + -0xd4;
  iVar1 = *(int *)(*(int *)(param_1 + -0xd4) + 8);
  *(int *)(iVar1 + -0xd8 + param_1) = iVar1 + -0xdc;
  if (0xf < *(uint *)(param_1 + -0x6c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x6c) = 0xf;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined1 *)(param_1 + -0x80) = 0;
  if (0xf < *(uint *)(param_1 + -0x88)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x9c));
  }
  *(undefined4 *)(param_1 + -0x88) = 0xf;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined1 *)(param_1 + -0x9c) = 0;
  if (0xf < *(uint *)(param_1 + -0xac)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0xf;
  *(undefined1 *)(param_1 + -0xc0) = 0;
  return;
}



// --- FUN_00a67890 @ 00a67890 (67 bytes) ---

int FUN_00a67890(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0xe4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a673e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a678e0 @ 00a678e0 (99 bytes) ---

undefined4 * __thiscall FUN_00a678e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x35;
  FUN_00a677b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xe0 + (int)puVar1) = &PTR_LAB_00cb9784;
  *(int *)(*(int *)(param_1[3] + 4) + 0xdc + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a67950 @ 00a67950 (24 bytes) ---

void __fastcall FUN_00a67950(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb97c0;
  return;
}



// --- FUN_00a67970 @ 00a67970 (42 bytes) ---

void __thiscall FUN_00a67970(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c04c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a679e0 @ 00a679e0 (121 bytes) ---

void __thiscall FUN_00a679e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb97c8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb97e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a67aa0 @ 00a67aa0 (90 bytes) ---

void __fastcall FUN_00a67aa0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb97e0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb97c8;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a67b00 @ 00a67b00 (64 bytes) ---

int FUN_00a67b00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a679e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a67b40 @ 00a67b40 (33 bytes) ---

int __thiscall FUN_00a67b40(int param_1,byte param_2)

{
  FUN_00a67aa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a67b70 @ 00a67b70 (65 bytes) ---

undefined4 * __thiscall FUN_00a67b70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb97c8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a67bc0 @ 00a67bc0 (24 bytes) ---

void __fastcall FUN_00a67bc0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb97f8;
  return;
}



// --- FUN_00a67be0 @ 00a67be0 (42 bytes) ---

void __thiscall FUN_00a67be0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c050);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a67c50 @ 00a67c50 (121 bytes) ---

void __thiscall FUN_00a67c50(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb9800;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb9818;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a67d10 @ 00a67d10 (90 bytes) ---

void __fastcall FUN_00a67d10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb9818;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb9800;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a67d70 @ 00a67d70 (64 bytes) ---

int FUN_00a67d70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a67c50(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a67db0 @ 00a67db0 (33 bytes) ---

int __thiscall FUN_00a67db0(int param_1,byte param_2)

{
  FUN_00a67d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a67de0 @ 00a67de0 (65 bytes) ---

undefined4 * __thiscall FUN_00a67de0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9800;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a67e30 @ 00a67e30 (24 bytes) ---

void __fastcall FUN_00a67e30(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb9830;
  return;
}



// --- FUN_00a67e50 @ 00a67e50 (35 bytes) ---

void __fastcall FUN_00a67e50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb9838;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a67e80 @ 00a67e80 (42 bytes) ---

void __thiscall FUN_00a67e80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c054);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a67ef0 @ 00a67ef0 (65 bytes) ---

undefined4 * __thiscall FUN_00a67ef0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9838;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a67f40 @ 00a67f40 (24 bytes) ---

void __fastcall FUN_00a67f40(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb9850;
  return;
}



// --- FUN_00a67f60 @ 00a67f60 (42 bytes) ---

void __thiscall FUN_00a67f60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c058);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a67fd0 @ 00a67fd0 (121 bytes) ---

void __thiscall FUN_00a67fd0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb9858;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb9870;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb73f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a68050 @ 00a68050 (19 bytes) ---

void __fastcall FUN_00a68050(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a680c0 @ 00a680c0 (90 bytes) ---

void __fastcall FUN_00a680c0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb9870;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cb73f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb9858;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a68120 @ 00a68120 (64 bytes) ---

int FUN_00a68120(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a67fd0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a68160 @ 00a68160 (33 bytes) ---

int __thiscall FUN_00a68160(int param_1,byte param_2)

{
  FUN_00a680c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a68190 @ 00a68190 (65 bytes) ---

undefined4 * __thiscall FUN_00a68190(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9858;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a681e0 @ 00a681e0 (24 bytes) ---

void __fastcall FUN_00a681e0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb9888;
  return;
}



// --- FUN_00a68200 @ 00a68200 (42 bytes) ---

void __thiscall FUN_00a68200(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c05c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



