// === GrandFantasia.exe FULL DECOMPILE batch_0603.c (funcs 24081..24120 / 52225) ===

// --- FUN_00a57b40 @ 00a57b40 (42 bytes) ---

void __thiscall FUN_00a57b40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bea8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a57bb0 @ 00a57bb0 (121 bytes) ---

void __thiscall FUN_00a57bb0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8250;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8268;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a57c30 @ 00a57c30 (38 bytes) ---

void __fastcall FUN_00a57c30(int param_1)

{
  FUN_00a25282(param_1 + -8);
  FUN_00a25282(param_1 + -7);
  return;
}



// --- FUN_00a57cb0 @ 00a57cb0 (90 bytes) ---

void __fastcall FUN_00a57cb0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8268;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8250;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a57d10 @ 00a57d10 (64 bytes) ---

int FUN_00a57d10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a57bb0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a57d50 @ 00a57d50 (33 bytes) ---

int __thiscall FUN_00a57d50(int param_1,byte param_2)

{
  FUN_00a57cb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a57d80 @ 00a57d80 (65 bytes) ---

undefined4 * __thiscall FUN_00a57d80(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8250;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a57dd0 @ 00a57dd0 (42 bytes) ---

void __thiscall FUN_00a57dd0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7beac);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a57e40 @ 00a57e40 (121 bytes) ---

void __thiscall FUN_00a57e40(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8288;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb82a0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a57f00 @ 00a57f00 (90 bytes) ---

void __fastcall FUN_00a57f00(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb82a0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cb8288;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a57f60 @ 00a57f60 (64 bytes) ---

int FUN_00a57f60(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a57e40(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a57fa0 @ 00a57fa0 (33 bytes) ---

int __thiscall FUN_00a57fa0(int param_1,byte param_2)

{
  FUN_00a57f00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a57fd0 @ 00a57fd0 (65 bytes) ---

undefined4 * __thiscall FUN_00a57fd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8288;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a58020 @ 00a58020 (42 bytes) ---

void __thiscall FUN_00a58020(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7beb0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a58090 @ 00a58090 (121 bytes) ---

void __thiscall FUN_00a58090(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb82c0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb82d8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a58170 @ 00a58170 (90 bytes) ---

void __fastcall FUN_00a58170(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb82d8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb82c0;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a581d0 @ 00a581d0 (64 bytes) ---

int FUN_00a581d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a58090(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a58210 @ 00a58210 (33 bytes) ---

int __thiscall FUN_00a58210(int param_1,byte param_2)

{
  FUN_00a58170();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a58240 @ 00a58240 (65 bytes) ---

undefined4 * __thiscall FUN_00a58240(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb82c0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a58290 @ 00a58290 (42 bytes) ---

void __thiscall FUN_00a58290(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7beb4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a582c0 @ 00a582c0 (7 bytes) ---

undefined2 FUN_00a582c0(void)

{
  return DAT_00d7beb4;
}



// --- FUN_00a58300 @ 00a58300 (139 bytes) ---

void __thiscall FUN_00a58300(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb8398;
    param_1[0x21] = (int)&DAT_00cb66f4;
    param_1[0x1e] = (int)lapis::INetCommand::vftable;
    param_1[0x20] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x21] + 4) + 0x84 + (int)param_1) = &PTR_LAB_00cb82f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x21] + 4) + 0x80) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8310;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x78;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x80;
  return;
}



// --- FUN_00a58390 @ 00a58390 (412 bytes) ---

void __fastcall FUN_00a58390(int param_1)

{
  FUN_00a252d6(param_1 + -0x74);
  FUN_00a252d6(param_1 + -0x72);
  FUN_00a252d6(param_1 + -0x70);
  FUN_00a252d6(param_1 + -0x6e);
  FUN_00a252d6(param_1 + -0x6c);
  FUN_00a252d6(param_1 + -0x6a);
  FUN_00a252d6(param_1 + -0x68);
  FUN_00a252d6(param_1 + -0x66);
  FUN_00a252d6(param_1 + -100);
  FUN_00a252d6(param_1 + -0x62);
  FUN_00a252d6(param_1 + -0x60);
  FUN_00a252d6(param_1 + -0x5e);
  FUN_00a252d6(param_1 + -0x5c);
  FUN_00a252d6(param_1 + -0x5a);
  FUN_00a252d6(param_1 + -0x58);
  FUN_00a252d6(param_1 + -0x56);
  FUN_00a25384(param_1 + -0x54);
  FUN_00a25384(param_1 + -0x50);
  FUN_00a25384(param_1 + -0x4c);
  FUN_00a25384(param_1 + -0x48);
  FUN_00a25384(param_1 + -0x44);
  FUN_00a25384(param_1 + -0x40);
  FUN_00a25384(param_1 + -0x3c);
  FUN_00a25384(param_1 + -0x38);
  FUN_00a252d6(param_1 + -0x34);
  FUN_00a25384(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25384(param_1 + -0x2c);
  FUN_00a25384(param_1 + -0x28);
  FUN_00a25384(param_1 + -0x24);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -8);
  FUN_00a25282(param_1 + -0x18);
  return;
}



// --- FUN_00a585a0 @ 00a585a0 (105 bytes) ---

void __fastcall FUN_00a585a0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8310;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x78;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x80;
  param_1[0x20] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0x21] + 4) + 0x84 + (int)param_1) = &PTR_LAB_00cb82f8;
  *(int *)(*(int *)(param_1[0x21] + 4) + 0x80 + (int)param_1) = *(int *)(param_1[0x21] + 4) + -8;
  param_1[0x1e] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a58610 @ 00a58610 (67 bytes) ---

int FUN_00a58610(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x88);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a58300(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a58660 @ 00a58660 (33 bytes) ---

int __thiscall FUN_00a58660(int param_1,byte param_2)

{
  FUN_00a585a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x78);
  }
  return param_1 + -0x78;
}



// --- FUN_00a58690 @ 00a58690 (65 bytes) ---

undefined4 * __thiscall FUN_00a58690(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb82f8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a586e0 @ 00a586e0 (42 bytes) ---

void __thiscall FUN_00a586e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7beb8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a58710 @ 00a58710 (7 bytes) ---

undefined2 FUN_00a58710(void)

{
  return DAT_00d7beb8;
}



// --- FUN_00a58750 @ 00a58750 (121 bytes) ---

void __thiscall FUN_00a58750(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cb8330;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8348;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  return;
}



// --- FUN_00a587d0 @ 00a587d0 (104 bytes) ---

void __fastcall FUN_00a587d0(int param_1)

{
  FUN_00a252d6(param_1 + -0x24);
  FUN_00a25384(param_1 + -0x20);
  FUN_00a254d8(param_1 + -0x1c);
  FUN_00a254d8(param_1 + -0x18);
  FUN_00a254d8(param_1 + -0x14);
  FUN_00a254d8(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a254d8(param_1 + -8);
  return;
}



// --- FUN_00a588b0 @ 00a588b0 (90 bytes) ---

void __fastcall FUN_00a588b0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb8348;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[0xc] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cb8330;
  *(int *)(*(int *)(param_1[0xd] + 4) + 0x30 + (int)param_1) = *(int *)(param_1[0xd] + 4) + -8;
  param_1[10] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a58910 @ 00a58910 (64 bytes) ---

int FUN_00a58910(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a58750(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a58950 @ 00a58950 (33 bytes) ---

int __thiscall FUN_00a58950(int param_1,byte param_2)

{
  FUN_00a588b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x28);
  }
  return param_1 + -0x28;
}



// --- FUN_00a58980 @ 00a58980 (65 bytes) ---

undefined4 * __thiscall FUN_00a58980(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8330;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a589d0 @ 00a589d0 (42 bytes) ---

void __thiscall FUN_00a589d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bebc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a58a00 @ 00a58a00 (7 bytes) ---

undefined2 FUN_00a58a00(void)

{
  return DAT_00d7bebc;
}



// --- FUN_00a58a40 @ 00a58a40 (65 bytes) ---

undefined4 * __thiscall FUN_00a58a40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb8368;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a58a90 @ 00a58a90 (157 bytes) ---

void __thiscall FUN_00a58a90(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb8398;
    param_1[0x21] = (int)&DAT_00cb66f4;
    param_1[0x1e] = (int)lapis::INetCommand::vftable;
    param_1[0x20] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x21] + 4) + 0x84 + (int)param_1) = &PTR_LAB_00cb8368;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x21] + 4) + 0x80) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb8380;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x78;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x80;
  param_1[0x12] = 0;
  param_1[0x1a] = 0xf;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}



// --- FUN_00a58bb0 @ 00a58bb0 (295 bytes) ---

void __thiscall FUN_00a58bb0(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00a253d9(param_1 + -0x74);
  FUN_00a2532d(param_1 + -0x70);
  FUN_00a2522e(param_1 + -0x6e);
  FUN_00a254d8(param_1 + -0x6c);
  FUN_00a254d8(param_1 + -0x68);
  FUN_00a254d8(param_1 + -100);
  FUN_00a254d8(param_1 + -0x60);
  FUN_00a2522e((int)&param_2 + 3);
  local_8 = (int)param_2._3_1_;
  *(float *)(param_1 + -0x5c) = (float)local_8;
  FUN_00a255cd(&local_c,4);
  *(undefined4 *)(param_1 + -0x30) = local_c;
  FUN_00a25384(param_1 + -0x58);
  FUN_00a25384(param_1 + -0x54);
  FUN_00a25384(param_1 + -0x50);
  FUN_00a25384(param_1 + -0x4c);
  FUN_00a25384(param_1 + -0x48);
  FUN_00a25384(param_1 + -0x44);
  FUN_00a25384(param_1 + -0x40);
  FUN_00a25282(param_1 + -0x3c);
  FUN_00a25384(param_1 + -0x38);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a2522e(param_1 + -0x2c);
  FUN_00a25c5a(param_1 + -0x28);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



