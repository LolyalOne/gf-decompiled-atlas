// === GrandFantasia.exe FULL DECOMPILE batch_0697.c (funcs 27841..27880 / 52225) ===

// --- FUN_00b06bd0 @ 00b06bd0 (33 bytes) ---

int __thiscall FUN_00b06bd0(int param_1,byte param_2)

{
  FUN_00b06b30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00b06c00 @ 00b06c00 (65 bytes) ---

undefined4 * __thiscall FUN_00b06c00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc04c8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b06c50 @ 00b06c50 (42 bytes) ---

void __thiscall FUN_00b06c50(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c448);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b06cc0 @ 00b06cc0 (121 bytes) ---

void __thiscall FUN_00b06cc0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cc0500;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0518;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b06d80 @ 00b06d80 (90 bytes) ---

void __fastcall FUN_00b06d80(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc0518;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cc0500;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b06de0 @ 00b06de0 (64 bytes) ---

int FUN_00b06de0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b06cc0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b06e20 @ 00b06e20 (33 bytes) ---

int __thiscall FUN_00b06e20(int param_1,byte param_2)

{
  FUN_00b06d80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00b06e50 @ 00b06e50 (65 bytes) ---

undefined4 * __thiscall FUN_00b06e50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0500;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b06ea0 @ 00b06ea0 (42 bytes) ---

void __thiscall FUN_00b06ea0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c44c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b06f10 @ 00b06f10 (65 bytes) ---

undefined4 * __thiscall FUN_00b06f10(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0538;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b06f60 @ 00b06f60 (155 bytes) ---

void __thiscall FUN_00b06f60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc0568;
    param_1[0x1c] = (int)&DAT_00cb66f4;
    param_1[0x19] = (int)lapis::INetCommand::vftable;
    param_1[0x1b] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1) = &PTR_LAB_00cc0538;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1c] + 4) + 0x6c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0550;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -100;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x6c;
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}



// --- FUN_00b07080 @ 00b07080 (147 bytes) ---

void __fastcall FUN_00b07080(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -100) + 4) + -100 + param_1) = &PTR_LAB_00cc0550;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -100) + 8) + -100 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -100) + 4);
  *(int *)(iVar1 + -0x68 + param_1) = iVar1 + -100;
  iVar1 = *(int *)(*(int *)(param_1 + -100) + 8);
  *(int *)(iVar1 + -0x68 + param_1) = iVar1 + -0x6c;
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



// --- FUN_00b07120 @ 00b07120 (64 bytes) ---

int FUN_00b07120(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x74);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b06f60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b07160 @ 00b07160 (78 bytes) ---

undefined4 * __thiscall FUN_00b07160(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x19;
  FUN_00b07080();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x70 + (int)puVar1) = &PTR_LAB_00cc0538;
  *(int *)(*(int *)(param_1[3] + 4) + 0x6c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b071c0 @ 00b071c0 (42 bytes) ---

void __thiscall FUN_00b071c0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c450);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b071f0 @ 00b071f0 (7 bytes) ---

undefined2 FUN_00b071f0(void)

{
  return DAT_00d7c450;
}



// --- FUN_00b07230 @ 00b07230 (121 bytes) ---

void __thiscall FUN_00b07230(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc057c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0594;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00b072b0 @ 00b072b0 (49 bytes) ---

void __fastcall FUN_00b072b0(int param_1)

{
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00b07360 @ 00b07360 (90 bytes) ---

void __fastcall FUN_00b07360(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc0594;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc057c;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b073c0 @ 00b073c0 (64 bytes) ---

int FUN_00b073c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b07230(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b07400 @ 00b07400 (33 bytes) ---

int __thiscall FUN_00b07400(int param_1,byte param_2)

{
  FUN_00b07360();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00b07430 @ 00b07430 (65 bytes) ---

undefined4 * __thiscall FUN_00b07430(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc057c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b07480 @ 00b07480 (42 bytes) ---

void __thiscall FUN_00b07480(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c454);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b074f0 @ 00b074f0 (121 bytes) ---

void __thiscall FUN_00b074f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cc05b4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc05cc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00b07570 @ 00b07570 (86 bytes) ---

void __fastcall FUN_00b07570(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00a2522e(param_1 + -0x10);
  piVar1 = (int *)(param_1 + -8);
  FUN_00a2542e(piVar1);
  if (*piVar1 != 0) {
    uVar2 = FUN_004013f0(*piVar1);
    FUN_00a255cd(uVar2,*piVar1);
    *(undefined4 *)(param_1 + -0xc) = uVar2;
    return;
  }
  *(undefined4 *)(param_1 + -0xc) = 0;
  return;
}



// --- FUN_00b07640 @ 00b07640 (90 bytes) ---

void __fastcall FUN_00b07640(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc05cc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cc05b4;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b076a0 @ 00b076a0 (64 bytes) ---

int FUN_00b076a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b074f0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b076e0 @ 00b076e0 (33 bytes) ---

int __thiscall FUN_00b076e0(int param_1,byte param_2)

{
  FUN_00b07640();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00b07710 @ 00b07710 (65 bytes) ---

undefined4 * __thiscall FUN_00b07710(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc05b4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b07760 @ 00b07760 (35 bytes) ---

void __fastcall FUN_00b07760(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc05ec;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b07790 @ 00b07790 (42 bytes) ---

void __thiscall FUN_00b07790(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c458);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b07800 @ 00b07800 (65 bytes) ---

undefined4 * __thiscall FUN_00b07800(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc05ec;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b07850 @ 00b07850 (42 bytes) ---

void __thiscall FUN_00b07850(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c45c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b07880 @ 00b07880 (7 bytes) ---

undefined2 FUN_00b07880(void)

{
  return DAT_00d7c45c;
}



// --- FUN_00b078c0 @ 00b078c0 (65 bytes) ---

undefined4 * __thiscall FUN_00b078c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc060c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b07910 @ 00b07910 (182 bytes) ---

void __thiscall FUN_00b07910(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc063c;
    param_1[0x3a] = (int)&DAT_00cb66f4;
    param_1[0x37] = (int)lapis::INetCommand::vftable;
    param_1[0x39] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x3a] + 4) + 0xe8 + (int)param_1) = &PTR_LAB_00cc060c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x3a] + 4) + 0xe4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0624;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xdc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xe4;
  param_1[0xb] = 0;
  param_1[0xc] = 0xf;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  return;
}



// --- FUN_00b079d0 @ 00b079d0 (661 bytes) ---

void __thiscall FUN_00b079d0(int param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  char local_7;
  char local_6;
  char local_5;
  
  FUN_00a25384(param_1 + -0xd4);
  FUN_00a252d6(param_1 + -0xd0);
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
  *(undefined4 *)(param_1 + -0x48) = local_c;
  *(undefined4 *)(param_1 + -0x4c) = local_10;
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



// --- FUN_00b07d00 @ 00b07d00 (207 bytes) ---

void __fastcall FUN_00b07d00(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xdc) + 4) + -0xdc + param_1) = &PTR_LAB_00cc0624;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xdc) + 8) + -0xdc + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xdc) + 4);
  *(int *)(iVar1 + -0xe0 + param_1) = iVar1 + -0xdc;
  iVar1 = *(int *)(*(int *)(param_1 + -0xdc) + 8);
  *(int *)(iVar1 + -0xe0 + param_1) = iVar1 + -0xe4;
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



// --- FUN_00b07de0 @ 00b07de0 (67 bytes) ---

int FUN_00b07de0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0xec);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b07910(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b07e30 @ 00b07e30 (99 bytes) ---

undefined4 * __thiscall FUN_00b07e30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x37;
  FUN_00b07d00();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xe8 + (int)puVar1) = &PTR_LAB_00cc060c;
  *(int *)(*(int *)(param_1[3] + 4) + 0xe4 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



