// === GrandFantasia.exe FULL DECOMPILE batch_0638.c (funcs 25481..25520 / 52225) ===

// --- FUN_00a77cf0 @ 00a77cf0 (7 bytes) ---

undefined2 FUN_00a77cf0(void)

{
  return DAT_00d7c20c;
}



// --- FUN_00a77d30 @ 00a77d30 (121 bytes) ---

void __thiscall FUN_00a77d30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90ef0;
    param_1[0xc] = (int)&DAT_00cb66f4;
    param_1[9] = (int)lapis::INetCommand::vftable;
    param_1[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cbadb4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbadcc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  return;
}



// --- FUN_00a77db0 @ 00a77db0 (115 bytes) ---

void __fastcall FUN_00a77db0(int param_1)

{
  FUN_00a2532d(param_1 + -0x20);
  FUN_00a2532d(param_1 + -0x1e);
  FUN_00a253d9(param_1 + -0x1c);
  FUN_00a253d9(param_1 + -0x18);
  FUN_00a253d9(param_1 + -0x14);
  FUN_00a253d9(param_1 + -0x10);
  FUN_00a253d9(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a77ea0 @ 00a77ea0 (90 bytes) ---

void __fastcall FUN_00a77ea0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbadcc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2c;
  param_1[0xb] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xc] + 4) + 0x30 + (int)param_1) = &PTR_LAB_00cbadb4;
  *(int *)(*(int *)(param_1[0xc] + 4) + 0x2c + (int)param_1) = *(int *)(param_1[0xc] + 4) + -8;
  param_1[9] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a77f00 @ 00a77f00 (64 bytes) ---

int FUN_00a77f00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x34);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a77d30(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a77f40 @ 00a77f40 (33 bytes) ---

int __thiscall FUN_00a77f40(int param_1,byte param_2)

{
  FUN_00a77ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x24);
  }
  return param_1 + -0x24;
}



// --- FUN_00a77f70 @ 00a77f70 (65 bytes) ---

undefined4 * __thiscall FUN_00a77f70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbadb4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a77fc0 @ 00a77fc0 (24 bytes) ---

void __fastcall FUN_00a77fc0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbade4;
  return;
}



// --- FUN_00a77fe0 @ 00a77fe0 (24 bytes) ---

void __fastcall FUN_00a77fe0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbadec;
  return;
}



// --- FUN_00a78000 @ 00a78000 (42 bytes) ---

void __thiscall FUN_00a78000(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c210);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78070 @ 00a78070 (65 bytes) ---

undefined4 * __thiscall FUN_00a78070(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbadf4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a780c0 @ 00a780c0 (122 bytes) ---

void __thiscall FUN_00a780c0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbae24;
    param_1[0x13] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbadf4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbbd5c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbae0c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x48;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  return;
}



// --- FUN_00a78180 @ 00a78180 (133 bytes) ---

void __fastcall FUN_00a78180(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x4c) = &PTR_FUN_00cbbd5c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) = &PTR_LAB_00cbae0c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -0x48;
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
  *(undefined ***)(param_1 + -0x4c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) = &PTR_LAB_00cbadf4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a78210 @ 00a78210 (71 bytes) ---

int FUN_00a78210(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a780c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a78260 @ 00a78260 (44 bytes) ---

undefined4 * __thiscall FUN_00a78260(undefined4 *param_1,byte param_2)

{
  FUN_00a78180();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x13);
  }
  return param_1 + -0x13;
}



// --- FUN_00a78290 @ 00a78290 (24 bytes) ---

void __fastcall FUN_00a78290(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbae2c;
  return;
}



// --- FUN_00a782b0 @ 00a782b0 (42 bytes) ---

void __thiscall FUN_00a782b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c214);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78320 @ 00a78320 (129 bytes) ---

void __thiscall FUN_00a78320(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbae68;
    param_1[0x10] = (int)&DAT_00cb66f4;
    param_1[0xd] = (int)lapis::INetCommand::vftable;
    param_1[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00cbae34;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbae50;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0;
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0x80;
  return;
}



// --- FUN_00a783b0 @ 00a783b0 (227 bytes) ---

void __fastcall FUN_00a783b0(int param_1)

{
  FUN_00a253d9(param_1 + -0x30);
  FUN_00a252d6(param_1 + -0x2c);
  FUN_00a252d6(param_1 + -0x2a);
  FUN_00a255cd(param_1 + -0x28,2);
  FUN_00a252d6(param_1 + -0x26);
  FUN_00a252d6(param_1 + -0x24);
  FUN_00a252d6(param_1 + -0x22);
  FUN_00a252d6(param_1 + -0x20);
  FUN_00a252d6(param_1 + -0x1e);
  FUN_00a252d6(param_1 + -0x1c);
  FUN_00a252d6(param_1 + -0x1a);
  FUN_00a253d9(param_1 + -0x18);
  FUN_00a2532d(param_1 + -0x14);
  FUN_00a2532d(param_1 + -0x12);
  FUN_00a2532d(param_1 + -0x10);
  FUN_00a2532d(param_1 + -0xe);
  FUN_00a2532d(param_1 + -0xc);
  FUN_00a2532d(param_1 + -10);
  FUN_00a2532d(param_1 + -8);
  return;
}



// --- FUN_00a78510 @ 00a78510 (90 bytes) ---

void __fastcall FUN_00a78510(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbae50;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  param_1[0xf] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00cbae34;
  *(int *)(*(int *)(param_1[0x10] + 4) + 0x3c + (int)param_1) = *(int *)(param_1[0x10] + 4) + -8;
  param_1[0xd] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a78570 @ 00a78570 (64 bytes) ---

int FUN_00a78570(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x44);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a78320(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a785b0 @ 00a785b0 (33 bytes) ---

int __thiscall FUN_00a785b0(int param_1,byte param_2)

{
  FUN_00a78510();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x34);
  }
  return param_1 + -0x34;
}



// --- FUN_00a785e0 @ 00a785e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a785e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbae34;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a78630 @ 00a78630 (24 bytes) ---

void __fastcall FUN_00a78630(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbae74;
  return;
}



// --- FUN_00a78650 @ 00a78650 (42 bytes) ---

void __thiscall FUN_00a78650(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c218);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78680 @ 00a78680 (7 bytes) ---

undefined2 FUN_00a78680(void)

{
  return DAT_00d7c218;
}



// --- FUN_00a786c0 @ 00a786c0 (140 bytes) ---

void __thiscall FUN_00a786c0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[4] = &DAT_00cbaed8;
    param_1[0xd] = &DAT_00cb66f4;
    param_1[10] = lapis::INetCommand::vftable;
    param_1[0xc] = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbae7c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaeb0;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_LAB_00cbae98;
  *(undefined ***)(*(int *)(param_1[4] + 8) + 0x10 + (int)param_1) = &PTR_LAB_00cbae94;
  *(int *)(*(int *)(param_1[4] + 4) + 0xc + (int)param_1) = *(int *)(param_1[4] + 4) + -0x18;
  *(int *)(*(int *)(param_1[4] + 8) + 0xc + (int)param_1) = *(int *)(param_1[4] + 8) + -0x20;
  return;
}



// --- FUN_00a78750 @ 00a78750 (79 bytes) ---

void __fastcall FUN_00a78750(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x1c));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x18));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x16));
  FUN_00a257fa(*(undefined4 *)(param_1 + -0x14));
  FUN_00a257fa(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a787a0 @ 00a787a0 (71 bytes) ---

void __fastcall FUN_00a787a0(int param_1)

{
  FUN_00a25384(param_1 + -0x14);
  FUN_00a2532d(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xe);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a254d8(param_1 + -8);
  return;
}



// --- FUN_00a78870 @ 00a78870 (108 bytes) ---

void __fastcall FUN_00a78870(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbaeb0;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_LAB_00cbae98;
  *(undefined ***)(*(int *)(param_1[4] + 8) + 0x10 + (int)param_1) = &PTR_LAB_00cbae94;
  *(int *)(*(int *)(param_1[4] + 4) + 0xc + (int)param_1) = *(int *)(param_1[4] + 4) + -0x18;
  *(int *)(*(int *)(param_1[4] + 8) + 0xc + (int)param_1) = *(int *)(param_1[4] + 8) + -0x20;
  *param_1 = lapis::CEvent::vftable;
  param_1[0xc] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbae7c;
  *(int *)(*(int *)(param_1[0xd] + 4) + 0x30 + (int)param_1) = *(int *)(param_1[0xd] + 4) + -8;
  param_1[10] = lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a788e0 @ 00a788e0 (71 bytes) ---

int FUN_00a788e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a786c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 4) + 0x10 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 0x10) + 4) + 0x10 + iVar1;
}



// --- FUN_00a78930 @ 00a78930 (30 bytes) ---

undefined4 __thiscall FUN_00a78930(undefined4 param_1,byte param_2)

{
  FUN_00a78870();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a78960 @ 00a78960 (65 bytes) ---

undefined4 * __thiscall FUN_00a78960(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbae7c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a789b0 @ 00a789b0 (24 bytes) ---

void __fastcall FUN_00a789b0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaee4;
  return;
}



// --- FUN_00a789d0 @ 00a789d0 (42 bytes) ---

void __thiscall FUN_00a789d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c21c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78a00 @ 00a78a00 (7 bytes) ---

undefined2 FUN_00a78a00(void)

{
  return DAT_00d7c21c;
}



// --- FUN_00a78a40 @ 00a78a40 (121 bytes) ---

void __thiscall FUN_00a78a40(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cbaeec;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbaf04;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  return;
}



// --- FUN_00a78ac0 @ 00a78ac0 (60 bytes) ---

void __fastcall FUN_00a78ac0(int param_1)

{
  FUN_00a252d6(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a78b70 @ 00a78b70 (90 bytes) ---

void __fastcall FUN_00a78b70(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbaf04;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cbaeec;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a78bd0 @ 00a78bd0 (64 bytes) ---

int FUN_00a78bd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a78a40(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



