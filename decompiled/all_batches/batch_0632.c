// === GrandFantasia.exe FULL DECOMPILE batch_0632.c (funcs 25241..25280 / 52225) ===

// --- FUN_00a72830 @ 00a72830 (24 bytes) ---

void __fastcall FUN_00a72830(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba6c8;
  return;
}



// --- FUN_00a72850 @ 00a72850 (42 bytes) ---

void __thiscall FUN_00a72850(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c178);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a72880 @ 00a72880 (7 bytes) ---

undefined2 FUN_00a72880(void)

{
  return DAT_00d7c178;
}



// --- FUN_00a728c0 @ 00a728c0 (121 bytes) ---

void __thiscall FUN_00a728c0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cba6d0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba6e8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  return;
}



// --- FUN_00a72940 @ 00a72940 (60 bytes) ---

void __fastcall FUN_00a72940(int param_1)

{
  FUN_00a25384(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a254d8(param_1 + -8);
  return;
}



// --- FUN_00a729f0 @ 00a729f0 (90 bytes) ---

void __fastcall FUN_00a729f0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba6e8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cba6d0;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a72a50 @ 00a72a50 (64 bytes) ---

int FUN_00a72a50(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a728c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a72a90 @ 00a72a90 (33 bytes) ---

int __thiscall FUN_00a72a90(int param_1,byte param_2)

{
  FUN_00a729f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a72ac0 @ 00a72ac0 (65 bytes) ---

undefined4 * __thiscall FUN_00a72ac0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba6d0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a72b10 @ 00a72b10 (24 bytes) ---

void __fastcall FUN_00a72b10(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba700;
  return;
}



// --- FUN_00a72b30 @ 00a72b30 (35 bytes) ---

void __fastcall FUN_00a72b30(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cba708;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a72b60 @ 00a72b60 (42 bytes) ---

void __thiscall FUN_00a72b60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c17c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a72bd0 @ 00a72bd0 (65 bytes) ---

undefined4 * __thiscall FUN_00a72bd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba708;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a72c20 @ 00a72c20 (24 bytes) ---

void __fastcall FUN_00a72c20(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba720;
  return;
}



// --- FUN_00a72c40 @ 00a72c40 (42 bytes) ---

void __thiscall FUN_00a72c40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c180);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a72cb0 @ 00a72cb0 (121 bytes) ---

void __thiscall FUN_00a72cb0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cba728;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba740;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00a72d90 @ 00a72d90 (90 bytes) ---

void __fastcall FUN_00a72d90(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba740;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cba728;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a72df0 @ 00a72df0 (64 bytes) ---

int FUN_00a72df0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a72cb0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a72e30 @ 00a72e30 (33 bytes) ---

int __thiscall FUN_00a72e30(int param_1,byte param_2)

{
  FUN_00a72d90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00a72e60 @ 00a72e60 (65 bytes) ---

undefined4 * __thiscall FUN_00a72e60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba728;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a72eb0 @ 00a72eb0 (24 bytes) ---

void __fastcall FUN_00a72eb0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba758;
  return;
}



// --- FUN_00a72ed0 @ 00a72ed0 (42 bytes) ---

void __thiscall FUN_00a72ed0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c184);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a72f40 @ 00a72f40 (121 bytes) ---

void __thiscall FUN_00a72f40(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cba760;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba778;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a73000 @ 00a73000 (90 bytes) ---

void __fastcall FUN_00a73000(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cba778;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cba760;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a73060 @ 00a73060 (64 bytes) ---

int FUN_00a73060(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a72f40(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a730a0 @ 00a730a0 (33 bytes) ---

int __thiscall FUN_00a730a0(int param_1,byte param_2)

{
  FUN_00a73000();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a730d0 @ 00a730d0 (65 bytes) ---

undefined4 * __thiscall FUN_00a730d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba760;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a73120 @ 00a73120 (24 bytes) ---

void __fastcall FUN_00a73120(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba790;
  return;
}



// --- FUN_00a73140 @ 00a73140 (35 bytes) ---

void __fastcall FUN_00a73140(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cba798;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a73170 @ 00a73170 (42 bytes) ---

void __thiscall FUN_00a73170(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c188);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a731e0 @ 00a731e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a731e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba798;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a73230 @ 00a73230 (24 bytes) ---

void __fastcall FUN_00a73230(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cba7b0;
  return;
}



// --- FUN_00a73250 @ 00a73250 (42 bytes) ---

void __thiscall FUN_00a73250(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c18c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a73280 @ 00a73280 (7 bytes) ---

undefined2 FUN_00a73280(void)

{
  return DAT_00d7c18c;
}



// --- FUN_00a732c0 @ 00a732c0 (65 bytes) ---

undefined4 * __thiscall FUN_00a732c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cba7b8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a73310 @ 00a73310 (168 bytes) ---

void __thiscall FUN_00a73310(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb8fb0;
    param_1[0x23] = (int)&DAT_00cb66f4;
    param_1[0x20] = (int)lapis::INetCommand::vftable;
    param_1[0x22] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x23] + 4) + 0x8c + (int)param_1) = &PTR_LAB_00cba7b8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x23] + 4) + 0x88) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cba7d0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x80;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x88;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xc0;
  *(byte *)((int)param_1 + 0x2d) = *(byte *)((int)param_1 + 0x2d) & 0x80;
  return;
}



// --- FUN_00a733c0 @ 00a733c0 (447 bytes) ---

void __fastcall FUN_00a733c0(int param_1)

{
  FUN_00a252d6(param_1 + -0x7c);
  FUN_00a252d6(param_1 + -0x7a);
  FUN_00a2532d(param_1 + -0x78);
  FUN_00a252d6(param_1 + -0x76);
  FUN_00a252d6(param_1 + -0x74);
  FUN_00a25c5a(param_1 + -0x70);
  FUN_00a255cd(param_1 + -0x54,2);
  FUN_00a252d6(param_1 + -0x52);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a252d6(param_1 + -0x4e);
  FUN_00a252d6(param_1 + -0x4c);
  FUN_00a252d6(param_1 + -0x4a);
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x46);
  FUN_00a253d9(param_1 + -0x44);
  FUN_00a2532d(param_1 + -0x40);
  FUN_00a252d6(param_1 + -0x3e);
  FUN_00a253d9(param_1 + -0x3c);
  FUN_00a2532d(param_1 + -0x38);
  FUN_00a2532d(param_1 + -0x36);
  FUN_00a2532d(param_1 + -0x34);
  FUN_00a2532d(param_1 + -0x32);
  FUN_00a2532d(param_1 + -0x30);
  FUN_00a2532d(param_1 + -0x2e);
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



// --- FUN_00a73610 @ 00a73610 (98 bytes) ---

void __fastcall FUN_00a73610(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cba7d0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 8) + -0x80 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 8);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x88;
  if (0xf < *(uint *)(param_1 + -0x58)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x6c));
  }
  *(undefined4 *)(param_1 + -0x58) = 0xf;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined1 *)(param_1 + -0x6c) = 0;
  return;
}



// --- FUN_00a73680 @ 00a73680 (67 bytes) ---

int FUN_00a73680(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x90);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a73310(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a736d0 @ 00a736d0 (96 bytes) ---

undefined4 * __thiscall FUN_00a736d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x20;
  FUN_00a73610();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x8c + (int)puVar1) = &PTR_LAB_00cba7b8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x88 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



