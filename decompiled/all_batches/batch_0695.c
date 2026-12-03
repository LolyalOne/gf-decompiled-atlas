// === GrandFantasia.exe FULL DECOMPILE batch_0695.c (funcs 27761..27800 / 52225) ===

// --- FUN_00b04de0 @ 00b04de0 (121 bytes) ---

void __thiscall FUN_00b04de0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cc0248;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0260;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b04ea0 @ 00b04ea0 (90 bytes) ---

void __fastcall FUN_00b04ea0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc0260;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cc0248;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b04f00 @ 00b04f00 (64 bytes) ---

int FUN_00b04f00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b04de0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b04f40 @ 00b04f40 (33 bytes) ---

int __thiscall FUN_00b04f40(int param_1,byte param_2)

{
  FUN_00b04ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00b04f70 @ 00b04f70 (65 bytes) ---

undefined4 * __thiscall FUN_00b04f70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0248;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b04fc0 @ 00b04fc0 (35 bytes) ---

void __fastcall FUN_00b04fc0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc0280;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b04ff0 @ 00b04ff0 (42 bytes) ---

void __thiscall FUN_00b04ff0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c410);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05060 @ 00b05060 (65 bytes) ---

undefined4 * __thiscall FUN_00b05060(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0280;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b050b0 @ 00b050b0 (35 bytes) ---

void __fastcall FUN_00b050b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc02a0;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b050e0 @ 00b050e0 (42 bytes) ---

void __thiscall FUN_00b050e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c414);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05150 @ 00b05150 (65 bytes) ---

undefined4 * __thiscall FUN_00b05150(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc02a0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b051a0 @ 00b051a0 (35 bytes) ---

void __fastcall FUN_00b051a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc02c0;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b051d0 @ 00b051d0 (42 bytes) ---

void __thiscall FUN_00b051d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c418);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05240 @ 00b05240 (65 bytes) ---

undefined4 * __thiscall FUN_00b05240(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc02c0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b05290 @ 00b05290 (42 bytes) ---

void __thiscall FUN_00b05290(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c41c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05300 @ 00b05300 (121 bytes) ---

void __thiscall FUN_00b05300(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cc02e0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc02f8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00b05380 @ 00b05380 (49 bytes) ---

void __fastcall FUN_00b05380(int param_1)

{
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00b05430 @ 00b05430 (90 bytes) ---

void __fastcall FUN_00b05430(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc02f8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cc02e0;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b05490 @ 00b05490 (64 bytes) ---

int FUN_00b05490(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b05300(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b054d0 @ 00b054d0 (33 bytes) ---

int __thiscall FUN_00b054d0(int param_1,byte param_2)

{
  FUN_00b05430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00b05500 @ 00b05500 (65 bytes) ---

undefined4 * __thiscall FUN_00b05500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc02e0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b05550 @ 00b05550 (42 bytes) ---

void __thiscall FUN_00b05550(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c420);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05580 @ 00b05580 (7 bytes) ---

undefined2 FUN_00b05580(void)

{
  return DAT_00d7c420;
}



// --- FUN_00b055c0 @ 00b055c0 (121 bytes) ---

void __thiscall FUN_00b055c0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc0318;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0330;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00b05640 @ 00b05640 (38 bytes) ---

void __fastcall FUN_00b05640(int param_1)

{
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00b056e0 @ 00b056e0 (90 bytes) ---

void __fastcall FUN_00b056e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc0330;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc0318;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b05740 @ 00b05740 (64 bytes) ---

int FUN_00b05740(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b055c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b05780 @ 00b05780 (33 bytes) ---

int __thiscall FUN_00b05780(int param_1,byte param_2)

{
  FUN_00b056e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00b057b0 @ 00b057b0 (65 bytes) ---

undefined4 * __thiscall FUN_00b057b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0318;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b05800 @ 00b05800 (35 bytes) ---

void __fastcall FUN_00b05800(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc0350;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b05830 @ 00b05830 (42 bytes) ---

void __thiscall FUN_00b05830(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c424);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b058a0 @ 00b058a0 (65 bytes) ---

undefined4 * __thiscall FUN_00b058a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0350;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b058f0 @ 00b058f0 (35 bytes) ---

void __fastcall FUN_00b058f0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc0370;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b05920 @ 00b05920 (42 bytes) ---

void __thiscall FUN_00b05920(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c428);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05990 @ 00b05990 (65 bytes) ---

undefined4 * __thiscall FUN_00b05990(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0370;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b059e0 @ 00b059e0 (42 bytes) ---

void __thiscall FUN_00b059e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c42c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b05a10 @ 00b05a10 (7 bytes) ---

undefined2 FUN_00b05a10(void)

{
  return DAT_00d7c42c;
}



// --- FUN_00b05a50 @ 00b05a50 (65 bytes) ---

undefined4 * __thiscall FUN_00b05a50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0390;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b05aa0 @ 00b05aa0 (136 bytes) ---

void __thiscall FUN_00b05aa0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00cc0390;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc03a8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}



// --- FUN_00b05b30 @ 00b05b30 (82 bytes) ---

void __fastcall FUN_00b05b30(int param_1)

{
  FUN_00a2542e(param_1 + -0x24);
  FUN_00a2542e(param_1 + -0x2c);
  FUN_00a2542e(param_1 + -0x28);
  FUN_00a2542e(param_1 + -0x34);
  FUN_00a2542e(param_1 + -0x30);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



