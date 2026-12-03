// === GrandFantasia.exe FULL DECOMPILE batch_0614.c (funcs 24521..24560 / 52225) ===

// --- FUN_00a62870 @ 00a62870 (64 bytes) ---

int FUN_00a62870(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a62730(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a628b0 @ 00a628b0 (33 bytes) ---

int __thiscall FUN_00a628b0(int param_1,byte param_2)

{
  FUN_00a62810();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a628e0 @ 00a628e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a628e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb90dc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a62930 @ 00a62930 (35 bytes) ---

void __fastcall FUN_00a62930(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb9114;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a62960 @ 00a62960 (42 bytes) ---

void __thiscall FUN_00a62960(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfc8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a629d0 @ 00a629d0 (65 bytes) ---

undefined4 * __thiscall FUN_00a629d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9114;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a62a20 @ 00a62a20 (35 bytes) ---

void __fastcall FUN_00a62a20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb9134;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a62a50 @ 00a62a50 (42 bytes) ---

void __thiscall FUN_00a62a50(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfcc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a62ac0 @ 00a62ac0 (65 bytes) ---

undefined4 * __thiscall FUN_00a62ac0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9134;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a62b10 @ 00a62b10 (42 bytes) ---

void __thiscall FUN_00a62b10(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfd0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a62b40 @ 00a62b40 (7 bytes) ---

undefined2 FUN_00a62b40(void)

{
  return DAT_00d7bfd0;
}



// --- FUN_00a62b80 @ 00a62b80 (121 bytes) ---

void __thiscall FUN_00a62b80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbaa68;
    param_1[0x1b] = (int)&DAT_00cb66f4;
    param_1[0x18] = (int)lapis::INetCommand::vftable;
    param_1[0x1a] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1b] + 4) + 0x6c + (int)param_1) = &PTR_LAB_00cb9154;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1b] + 4) + 0x68) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb916c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x60;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x68;
  return;
}



// --- FUN_00a62c00 @ 00a62c00 (433 bytes) ---

void __thiscall FUN_00a62c00(int param_1,undefined4 param_2)

{
  FUN_00a2532d(param_1 + -0x5c);
  FUN_00a2532d(param_1 + -0x5a);
  FUN_00a2522e((int)&param_2 + 3);
  *(bool *)(param_1 + -0x58) = param_2._3_1_ == '\x01';
  FUN_00a252d6(param_1 + -0x56);
  FUN_00a252d6(param_1 + -0x54);
  FUN_00a252d6(param_1 + -0x52);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a252d6(param_1 + -0x4e);
  FUN_00a252d6(param_1 + -0x4c);
  FUN_00a252d6(param_1 + -0x4a);
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x46);
  FUN_00a252d6(param_1 + -0x44);
  FUN_00a253d9(param_1 + -0x40);
  FUN_00a2532d(param_1 + -0x3c);
  FUN_00a2532d(param_1 + -0x3a);
  FUN_00a2532d(param_1 + -0x38);
  FUN_00a2532d(param_1 + -0x36);
  FUN_00a2532d(param_1 + -0x34);
  FUN_00a2532d(param_1 + -0x32);
  FUN_00a2532d(param_1 + -0x30);
  FUN_00a25282(param_1 + -0x2e);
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



// --- FUN_00a62e50 @ 00a62e50 (90 bytes) ---

void __fastcall FUN_00a62e50(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb916c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x60;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x68;
  param_1[0x1a] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0x1b] + 4) + 0x6c + (int)param_1) = &PTR_LAB_00cb9154;
  *(int *)(*(int *)(param_1[0x1b] + 4) + 0x68 + (int)param_1) = *(int *)(param_1[0x1b] + 4) + -8;
  param_1[0x18] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a62eb0 @ 00a62eb0 (64 bytes) ---

int FUN_00a62eb0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x70);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a62b80(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a62ef0 @ 00a62ef0 (33 bytes) ---

int __thiscall FUN_00a62ef0(int param_1,byte param_2)

{
  FUN_00a62e50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x60);
  }
  return param_1 + -0x60;
}



// --- FUN_00a62f20 @ 00a62f20 (65 bytes) ---

undefined4 * __thiscall FUN_00a62f20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb9154;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a62f70 @ 00a62f70 (42 bytes) ---

void __thiscall FUN_00a62f70(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfd4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a62fe0 @ 00a62fe0 (121 bytes) ---

void __thiscall FUN_00a62fe0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb918c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb91a4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a630a0 @ 00a630a0 (90 bytes) ---

void __fastcall FUN_00a630a0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb91a4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb918c;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a63100 @ 00a63100 (64 bytes) ---

int FUN_00a63100(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a62fe0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a63140 @ 00a63140 (33 bytes) ---

int __thiscall FUN_00a63140(int param_1,byte param_2)

{
  FUN_00a630a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a63170 @ 00a63170 (65 bytes) ---

undefined4 * __thiscall FUN_00a63170(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb918c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a631c0 @ 00a631c0 (42 bytes) ---

void __thiscall FUN_00a631c0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfd8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a63230 @ 00a63230 (121 bytes) ---

void __thiscall FUN_00a63230(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb91c4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb91dc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a632f0 @ 00a632f0 (90 bytes) ---

void __fastcall FUN_00a632f0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb91dc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb91c4;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a63350 @ 00a63350 (64 bytes) ---

int FUN_00a63350(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a63230(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a63390 @ 00a63390 (33 bytes) ---

int __thiscall FUN_00a63390(int param_1,byte param_2)

{
  FUN_00a632f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a633c0 @ 00a633c0 (65 bytes) ---

undefined4 * __thiscall FUN_00a633c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb91c4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a63410 @ 00a63410 (35 bytes) ---

void __fastcall FUN_00a63410(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb91fc;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a63440 @ 00a63440 (42 bytes) ---

void __thiscall FUN_00a63440(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfdc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a63470 @ 00a63470 (7 bytes) ---

undefined2 FUN_00a63470(void)

{
  return DAT_00d7bfdc;
}



// --- FUN_00a634b0 @ 00a634b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a634b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb91fc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a63500 @ 00a63500 (42 bytes) ---

void __thiscall FUN_00a63500(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfe0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a63570 @ 00a63570 (121 bytes) ---

void __thiscall FUN_00a63570(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb921c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb9234;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a63630 @ 00a63630 (90 bytes) ---

void __fastcall FUN_00a63630(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb9234;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb921c;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a63690 @ 00a63690 (64 bytes) ---

int FUN_00a63690(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a63570(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a636d0 @ 00a636d0 (33 bytes) ---

int __thiscall FUN_00a636d0(int param_1,byte param_2)

{
  FUN_00a63630();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a63700 @ 00a63700 (65 bytes) ---

undefined4 * __thiscall FUN_00a63700(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb921c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a63750 @ 00a63750 (42 bytes) ---

void __thiscall FUN_00a63750(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bfe4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



