// === GrandFantasia.exe FULL DECOMPILE batch_0692.c (funcs 27641..27680 / 52225) ===

// --- FUN_00b02120 @ 00b02120 (33 bytes) ---

int __thiscall FUN_00b02120(int param_1,byte param_2)

{
  FUN_00b02080();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00b02150 @ 00b02150 (65 bytes) ---

undefined4 * __thiscall FUN_00b02150(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfe68;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b021a0 @ 00b021a0 (42 bytes) ---

void __thiscall FUN_00b021a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3c4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b021d0 @ 00b021d0 (7 bytes) ---

undefined2 FUN_00b021d0(void)

{
  return DAT_00d7c3c4;
}



// --- FUN_00b02210 @ 00b02210 (65 bytes) ---

undefined4 * __thiscall FUN_00b02210(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfea0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02260 @ 00b02260 (136 bytes) ---

void __thiscall FUN_00b02260(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbfea0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfeb8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



// --- FUN_00b022f0 @ 00b022f0 (38 bytes) ---

void __fastcall FUN_00b022f0(int param_1)

{
  FUN_00a25282(param_1 + -8);
  FUN_00a25c5a(param_1 + -0x24);
  return;
}



// --- FUN_00b02390 @ 00b02390 (89 bytes) ---

void __fastcall FUN_00b02390(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbfeb8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_FUN_00c90d2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  return;
}



// --- FUN_00b023f0 @ 00b023f0 (64 bytes) ---

int FUN_00b023f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b02260(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b02430 @ 00b02430 (78 bytes) ---

undefined4 * __thiscall FUN_00b02430(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00b02390();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cbfea0;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02490 @ 00b02490 (42 bytes) ---

void __thiscall FUN_00b02490(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3c8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b02500 @ 00b02500 (121 bytes) ---

void __thiscall FUN_00b02500(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cbfed8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbfef0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  return;
}



// --- FUN_00b02580 @ 00b02580 (40 bytes) ---

void __fastcall FUN_00b02580(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + -0x1c;
  iVar1 = 0x16;
  do {
    FUN_00a25282(param_1);
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_00b02620 @ 00b02620 (90 bytes) ---

void __fastcall FUN_00b02620(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbfef0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[10] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cbfed8;
  *(int *)(*(int *)(param_1[0xb] + 4) + 0x28 + (int)param_1) = *(int *)(param_1[0xb] + 4) + -8;
  param_1[8] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b02680 @ 00b02680 (64 bytes) ---

int FUN_00b02680(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b02500(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b026c0 @ 00b026c0 (33 bytes) ---

int __thiscall FUN_00b026c0(int param_1,byte param_2)

{
  FUN_00b02620();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x20);
  }
  return param_1 + -0x20;
}



// --- FUN_00b026f0 @ 00b026f0 (65 bytes) ---

undefined4 * __thiscall FUN_00b026f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbfed8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02740 @ 00b02740 (35 bytes) ---

void __fastcall FUN_00b02740(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbff10;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00b02770 @ 00b02770 (42 bytes) ---

void __thiscall FUN_00b02770(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3cc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b027e0 @ 00b027e0 (65 bytes) ---

undefined4 * __thiscall FUN_00b027e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbff10;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02830 @ 00b02830 (42 bytes) ---

void __thiscall FUN_00b02830(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3d0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b028a0 @ 00b028a0 (121 bytes) ---

void __thiscall FUN_00b028a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbff30;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbff48;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00b02960 @ 00b02960 (90 bytes) ---

void __fastcall FUN_00b02960(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbff48;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbff30;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b029c0 @ 00b029c0 (64 bytes) ---

int FUN_00b029c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b028a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b02a00 @ 00b02a00 (33 bytes) ---

int __thiscall FUN_00b02a00(int param_1,byte param_2)

{
  FUN_00b02960();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00b02a30 @ 00b02a30 (65 bytes) ---

undefined4 * __thiscall FUN_00b02a30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbff30;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02a80 @ 00b02a80 (42 bytes) ---

void __thiscall FUN_00b02a80(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3d4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b02af0 @ 00b02af0 (121 bytes) ---

void __thiscall FUN_00b02af0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cbff68;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbff80;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00b02b70 @ 00b02b70 (49 bytes) ---

void __fastcall FUN_00b02b70(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00b02c20 @ 00b02c20 (90 bytes) ---

void __fastcall FUN_00b02c20(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbff80;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cbff68;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b02c80 @ 00b02c80 (64 bytes) ---

int FUN_00b02c80(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b02af0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b02cc0 @ 00b02cc0 (33 bytes) ---

int __thiscall FUN_00b02cc0(int param_1,byte param_2)

{
  FUN_00b02c20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00b02cf0 @ 00b02cf0 (65 bytes) ---

undefined4 * __thiscall FUN_00b02cf0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbff68;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02d40 @ 00b02d40 (42 bytes) ---

void __thiscall FUN_00b02d40(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3d8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00b02db0 @ 00b02db0 (121 bytes) ---

void __thiscall FUN_00b02db0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cbffa0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbffb8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00b02e90 @ 00b02e90 (90 bytes) ---

void __fastcall FUN_00b02e90(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbffb8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cbffa0;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00b02ef0 @ 00b02ef0 (64 bytes) ---

int FUN_00b02ef0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00b02db0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00b02f30 @ 00b02f30 (33 bytes) ---

int __thiscall FUN_00b02f30(int param_1,byte param_2)

{
  FUN_00b02e90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00b02f60 @ 00b02f60 (65 bytes) ---

undefined4 * __thiscall FUN_00b02f60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbffa0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b02fb0 @ 00b02fb0 (42 bytes) ---

void __thiscall FUN_00b02fb0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c3dc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



