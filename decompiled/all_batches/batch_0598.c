// === GrandFantasia.exe FULL DECOMPILE batch_0598.c (funcs 23881..23920 / 52225) ===

// --- FUN_00a52c20 @ 00a52c20 (33 bytes) ---

int __thiscall FUN_00a52c20(int param_1,byte param_2)

{
  FUN_00a52b80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a52c50 @ 00a52c50 (65 bytes) ---

undefined4 * __thiscall FUN_00a52c50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7adc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a52ca0 @ 00a52ca0 (42 bytes) ---

void __thiscall FUN_00a52ca0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be1c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a52d10 @ 00a52d10 (121 bytes) ---

void __thiscall FUN_00a52d10(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb7b14;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7b2c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a52d90 @ 00a52d90 (19 bytes) ---

void __fastcall FUN_00a52d90(int param_1)

{
  FUN_00a2532d(param_1 + -8);
  return;
}



// --- FUN_00a52e10 @ 00a52e10 (90 bytes) ---

void __fastcall FUN_00a52e10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7b2c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb7b14;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a52e70 @ 00a52e70 (64 bytes) ---

int FUN_00a52e70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a52d10(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a52eb0 @ 00a52eb0 (33 bytes) ---

int __thiscall FUN_00a52eb0(int param_1,byte param_2)

{
  FUN_00a52e10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a52ee0 @ 00a52ee0 (65 bytes) ---

undefined4 * __thiscall FUN_00a52ee0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7b14;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a52f30 @ 00a52f30 (42 bytes) ---

void __thiscall FUN_00a52f30(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be20);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a52fa0 @ 00a52fa0 (121 bytes) ---

void __thiscall FUN_00a52fa0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cb7b4c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7b64;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00a53020 @ 00a53020 (59 bytes) ---

void __thiscall FUN_00a53020(int param_1,undefined4 param_2)

{
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  FUN_00a2522e((int)&param_2 + 3);
  *(bool *)(param_1 + -6) = param_2._3_1_ == '\x01';
  return;
}



// --- FUN_00a530d0 @ 00a530d0 (90 bytes) ---

void __fastcall FUN_00a530d0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7b64;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cb7b4c;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a53130 @ 00a53130 (64 bytes) ---

int FUN_00a53130(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a52fa0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a53170 @ 00a53170 (33 bytes) ---

int __thiscall FUN_00a53170(int param_1,byte param_2)

{
  FUN_00a530d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a531a0 @ 00a531a0 (65 bytes) ---

undefined4 * __thiscall FUN_00a531a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7b4c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a531f0 @ 00a531f0 (42 bytes) ---

void __thiscall FUN_00a531f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be24);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a53260 @ 00a53260 (121 bytes) ---

void __thiscall FUN_00a53260(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cb7b84;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7b9c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00a53360 @ 00a53360 (90 bytes) ---

void __fastcall FUN_00a53360(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7b9c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cb7b84;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a533c0 @ 00a533c0 (64 bytes) ---

int FUN_00a533c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a53260(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a53400 @ 00a53400 (33 bytes) ---

int __thiscall FUN_00a53400(int param_1,byte param_2)

{
  FUN_00a53360();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a53430 @ 00a53430 (65 bytes) ---

undefined4 * __thiscall FUN_00a53430(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7b84;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a53480 @ 00a53480 (42 bytes) ---

void __thiscall FUN_00a53480(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be28);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a534f0 @ 00a534f0 (133 bytes) ---

void __thiscall FUN_00a534f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb7bbc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7bd8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb7bd4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a53580 @ 00a53580 (50 bytes) ---

void __fastcall FUN_00a53580(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a535c0 @ 00a535c0 (49 bytes) ---

void __fastcall FUN_00a535c0(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a53680 @ 00a53680 (90 bytes) ---

void __fastcall FUN_00a53680(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7bd8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cb7bd4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb7bbc;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a536e0 @ 00a536e0 (64 bytes) ---

int FUN_00a536e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a534f0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a53720 @ 00a53720 (33 bytes) ---

int __thiscall FUN_00a53720(int param_1,byte param_2)

{
  FUN_00a53680();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00a53750 @ 00a53750 (65 bytes) ---

undefined4 * __thiscall FUN_00a53750(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7bbc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a537a0 @ 00a537a0 (35 bytes) ---

void __fastcall FUN_00a537a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb7bf8;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a537d0 @ 00a537d0 (42 bytes) ---

void __thiscall FUN_00a537d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be2c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a53850 @ 00a53850 (65 bytes) ---

undefined4 * __thiscall FUN_00a53850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7bf8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a538a0 @ 00a538a0 (42 bytes) ---

void __thiscall FUN_00a538a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be30);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a538d0 @ 00a538d0 (7 bytes) ---

undefined2 FUN_00a538d0(void)

{
  return DAT_00d7be30;
}



// --- FUN_00a53910 @ 00a53910 (121 bytes) ---

void __thiscall FUN_00a53910(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb7c18;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7c34;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb7c30;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00a53990 @ 00a53990 (49 bytes) ---

void __fastcall FUN_00a53990(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a25786(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a539d0 @ 00a539d0 (49 bytes) ---

void __fastcall FUN_00a539d0(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2542e(param_1 + -8);
  return;
}



// --- FUN_00a53a90 @ 00a53a90 (90 bytes) ---

void __fastcall FUN_00a53a90(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7c34;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cb7c30;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cb7c18;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a53af0 @ 00a53af0 (64 bytes) ---

int FUN_00a53af0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a53910(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



