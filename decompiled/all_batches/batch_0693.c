// === GrandFantasia.exe FULL DECOMPILE batch_0693.c (funcs 27681..27720 / 52225) ===

// --- FUN_00b02fe0 @ 00b02fe0 (7 bytes) ---

undefined2 FUN_00b02fe0(void)

{
  return DAT_00d7c3dc;
}



// --- FUN_00b03020 @ 00b03020 (65 bytes) ---

undefined4 * __thiscall FUN_00b03020(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbffe4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03070 @ 00b03070 (136 bytes) ---

void __thiscall FUN_00b03070(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbffe4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfffc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00b03100 @ 00b03100 (38 bytes) ---

void __fastcall FUN_00b03100(int param_1)

{
  FUN_00a252d6(param_1 + -0x24);
  FUN_00a25c5a(param_1 + -0x20);
  return;
}



// --- FUN_00b031a0 @ 00b031a0 (89 bytes) ---

void __fastcall FUN_00b031a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbfffc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_00b03200 @ 00b03200 (64 bytes) ---

int FUN_00b03200(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b03070(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b03240 @ 00b03240 (78 bytes) ---

undefined4 * __thiscall FUN_00b03240(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00b031a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cbffe4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b032a0 @ 00b032a0 (42 bytes) ---

void __thiscall FUN_00b032a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3e0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b032d0 @ 00b032d0 (7 bytes) ---

undefined2 FUN_00b032d0(void)

{
  return DAT_00d7c3e0;
}



// --- FUN_00b03310 @ 00b03310 (65 bytes) ---

undefined4 * __thiscall FUN_00b03310(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc001c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03360 @ 00b03360 (146 bytes) ---

void __thiscall FUN_00b03360(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00cc001c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0034;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00b03400 @ 00b03400 (105 bytes) ---

void __fastcall FUN_00b03400(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00a25282(param_1 + -0x48);
  FUN_00a25c5a(param_1 + -0x44);
  FUN_00a25c5a(param_1 + -0x28);
  piVar1 = (int *)(param_1 + -0xc);
  FUN_00a25483(piVar1);
  if (*piVar1 != 0) {
    uVar2 = FUN_004013f0(*piVar1);
    *(undefined4 *)(param_1 + -8) = uVar2;
    FUN_00a255cd(uVar2,*piVar1);
    return;
  }
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00b034e0 @ 00b034e0 (119 bytes) ---

void __fastcall FUN_00b034e0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cc0034;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 8);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x54;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  if (0xf < *(uint *)(param_1 + -0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0xf;
  *(undefined1 *)(param_1 + -0x40) = 0;
  return;
}



// --- FUN_00b03560 @ 00b03560 (64 bytes) ---

int FUN_00b03560(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x5c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b03360(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b035a0 @ 00b035a0 (78 bytes) ---

undefined4 * __thiscall FUN_00b035a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x13;
  FUN_00b034e0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x58 + (int)puVar1) = &PTR_LAB_00cc001c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x54 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03600 @ 00b03600 (35 bytes) ---

void __fastcall FUN_00b03600(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc0054;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b03630 @ 00b03630 (42 bytes) ---

void __thiscall FUN_00b03630(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3e4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b036a0 @ 00b036a0 (65 bytes) ---

undefined4 * __thiscall FUN_00b036a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0054;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b036f0 @ 00b036f0 (42 bytes) ---

void __thiscall FUN_00b036f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3e8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b03720 @ 00b03720 (7 bytes) ---

undefined2 FUN_00b03720(void)

{
  return DAT_00d7c3e8;
}



// --- FUN_00b03760 @ 00b03760 (121 bytes) ---

void __thiscall FUN_00b03760(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc0074;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc008c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbfcdc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00b037e0 @ 00b037e0 (44 bytes) ---

void __fastcall FUN_00b037e0(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  FUN_00a25bd1(*(undefined4 *)(param_1 + -0x14),(int)*(short *)(param_1 + -0x10));
  return;
}



// --- FUN_00b03810 @ 00b03810 (56 bytes) ---

void __fastcall FUN_00b03810(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)(param_1 + -8);
  FUN_00a252d6(psVar1);
  uVar2 = FUN_004013f0((int)*psVar1);
  *(undefined4 *)(param_1 + -0xc) = uVar2;
  FUN_00a255cd(uVar2,(int)*psVar1);
  return;
}



// --- FUN_00b038d0 @ 00b038d0 (90 bytes) ---

void __fastcall FUN_00b038d0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cc008c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbfcdc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cc0074;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b03930 @ 00b03930 (64 bytes) ---

int FUN_00b03930(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b03760(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b03970 @ 00b03970 (33 bytes) ---

int __thiscall FUN_00b03970(int param_1,byte param_2)

{
  FUN_00b038d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00b039a0 @ 00b039a0 (65 bytes) ---

undefined4 * __thiscall FUN_00b039a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc0074;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b039f0 @ 00b039f0 (42 bytes) ---

void __thiscall FUN_00b039f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3ec);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b03a20 @ 00b03a20 (7 bytes) ---

undefined2 FUN_00b03a20(void)

{
  return DAT_00d7c3ec;
}



// --- FUN_00b03a60 @ 00b03a60 (65 bytes) ---

undefined4 * __thiscall FUN_00b03a60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc00ac;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03ab0 @ 00b03ab0 (182 bytes) ---

void __thiscall FUN_00b03ab0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cc00dc;
    param_1[0x24] = (int)&DAT_00cb66f4;
    param_1[0x21] = (int)lapis::INetCommand::vftable;
    param_1[0x23] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x24] + 4) + 0x90 + (int)param_1) = &PTR_LAB_00cc00ac;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x24] + 4) + 0x8c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc00c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x84;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x8c;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  return;
}



// --- FUN_00b03b70 @ 00b03b70 (214 bytes) ---

void __fastcall FUN_00b03b70(int param_1)

{
  FUN_00a25384(param_1 + -0x80);
  FUN_00a25c5a(param_1 + -0x7c);
  FUN_00a252d6(param_1 + -0x60);
  FUN_00a252d6(param_1 + -0x5e);
  FUN_00a252d6(param_1 + -0x5c);
  FUN_00a252d6(param_1 + -0x5a);
  FUN_00a2522e(param_1 + -0x58);
  FUN_00a2532d(param_1 + -0x56);
  FUN_00a25282(param_1 + -0x54);
  FUN_00a2532d(param_1 + -0x52);
  FUN_00a25384(param_1 + -0x50);
  FUN_00a25384(param_1 + -0x4c);
  FUN_00a25c5a(param_1 + -0x48);
  FUN_00a25c5a(param_1 + -0x2c);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a253d9(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00b03ce0 @ 00b03ce0 (177 bytes) ---

void __fastcall FUN_00b03ce0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x84) + 4) + -0x84 + param_1) = &PTR_LAB_00cc00c4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x84) + 8) + -0x84 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x84) + 4);
  *(int *)(iVar1 + -0x88 + param_1) = iVar1 + -0x84;
  iVar1 = *(int *)(*(int *)(param_1 + -0x84) + 8);
  *(int *)(iVar1 + -0x88 + param_1) = iVar1 + -0x8c;
  if (0xf < *(uint *)(param_1 + -0x14)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x28));
  }
  *(undefined4 *)(param_1 + -0x14) = 0xf;
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined1 *)(param_1 + -0x28) = 0;
  if (0xf < *(uint *)(param_1 + -0x30)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x30) = 0xf;
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined1 *)(param_1 + -0x44) = 0;
  if (0xf < *(uint *)(param_1 + -100)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x78));
  }
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined4 *)(param_1 + -100) = 0xf;
  *(undefined1 *)(param_1 + -0x78) = 0;
  return;
}



// --- FUN_00b03da0 @ 00b03da0 (67 bytes) ---

int FUN_00b03da0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x94);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b03ab0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b03df0 @ 00b03df0 (99 bytes) ---

undefined4 * __thiscall FUN_00b03df0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x21;
  FUN_00b03ce0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x90 + (int)puVar1) = &PTR_LAB_00cc00ac;
  *(int *)(*(int *)(param_1[3] + 4) + 0x8c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03e60 @ 00b03e60 (35 bytes) ---

void __fastcall FUN_00b03e60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cc00f0;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b03e90 @ 00b03e90 (42 bytes) ---

void __thiscall FUN_00b03e90(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3f0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b03f00 @ 00b03f00 (65 bytes) ---

undefined4 * __thiscall FUN_00b03f00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cc00f0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b03f50 @ 00b03f50 (42 bytes) ---

void __thiscall FUN_00b03f50(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3f4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b03f80 @ 00b03f80 (7 bytes) ---

undefined2 FUN_00b03f80(void)

{
  return DAT_00d7c3f4;
}



