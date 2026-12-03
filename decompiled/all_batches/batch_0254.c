// === GrandFantasia.exe FULL DECOMPILE batch_0254.c (funcs 10121..10160 / 52225) ===

// --- FUN_0064f3f0 @ 0064f3f0 (90 bytes) ---

void __fastcall FUN_0064f3f0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c9089c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8f458;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064f450 @ 0064f450 (122 bytes) ---

void __thiscall
FUN_0064f450(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            int param_5)

{
  if (param_5 != 0) {
    param_1[1] = &DAT_00cbb278;
    param_1[5] = lapis::INetCommand::vftable;
  }
  *param_1 = lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerFamilyFarmOp>::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerFamilyFarmOp>::vftable;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = lapis::CNC_CZ_ZoneServerFamilyFarmOp::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       lapis::CNC_CZ_ZoneServerFamilyFarmOp::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x10;
  *(undefined1 *)(param_1 + 2) = param_2;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  param_1[3] = param_4;
  return;
}



// --- FUN_0064f4d0 @ 0064f4d0 (51 bytes) ---

void __fastcall FUN_0064f4d0(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + 8));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 9));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  return;
}



// --- FUN_0064f510 @ 0064f510 (49 bytes) ---

void __fastcall FUN_0064f510(int param_1)

{
  FUN_00a2522e(param_1 + -0xc);
  FUN_00a2522e(param_1 + -0xb);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_0064f550 @ 0064f550 (11 bytes) ---

void FUN_0064f550(void)

{
  FUN_00640a30();
  return;
}



// --- FUN_0064f560 @ 0064f560 (11 bytes) ---

void FUN_0064f560(void)

{
  FUN_00640a60();
  return;
}



// --- FUN_0064f570 @ 0064f570 (11 bytes) ---

void FUN_0064f570(void)

{
  FUN_0044e990();
  return;
}



// --- FUN_0064f580 @ 0064f580 (8 bytes) ---

void FUN_0064f580(void)

{
  FUN_0064f510();
  return;
}



// --- FUN_0064f590 @ 0064f590 (8 bytes) ---

void FUN_0064f590(void)

{
  FUN_00658b40();
  return;
}



// --- FUN_0064f5a0 @ 0064f5a0 (126 bytes) ---

void __thiscall
FUN_0064f5a0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
            int param_5)

{
  if (param_5 != 0) {
    param_1[1] = &DAT_00c8fb80;
    param_1[6] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8f488;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c908cc;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c908b4;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x14;
  *(undefined2 *)(param_1 + 2) = param_2;
  param_1[3] = param_3;
  *(undefined2 *)(param_1 + 4) = param_4;
  return;
}



// --- FUN_0064f620 @ 0064f620 (51 bytes) ---

void __fastcall FUN_0064f620(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0xc));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x10));
  return;
}



// --- FUN_0064f660 @ 0064f660 (49 bytes) ---

void __fastcall FUN_0064f660(int param_1)

{
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a253d9(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_0064f6e0 @ 0064f6e0 (127 bytes) ---

void __thiscall FUN_0064f6e0(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f4a0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c908d0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_0064f790 @ 0064f790 (90 bytes) ---

void __fastcall FUN_0064f790(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c908d0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f4a0;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064f7f0 @ 0064f7f0 (129 bytes) ---

void __thiscall FUN_0064f7f0(int *param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f4b8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c908e8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90704;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined2 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_0064f8b0 @ 0064f8b0 (90 bytes) ---

void __fastcall FUN_0064f8b0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c908e8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90704;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f4b8;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064f910 @ 0064f910 (121 bytes) ---

void __thiscall FUN_0064f910(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8f4d0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90900;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_0064f9e0 @ 0064f9e0 (90 bytes) ---

void __fastcall FUN_0064f9e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90900;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8f4d0;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064fa40 @ 0064fa40 (134 bytes) ---

void __thiscall
FUN_0064fa40(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,int param_6)

{
  if (param_6 != 0) {
    param_1[1] = &DAT_00c8fb80;
    param_1[6] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8f500;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c90930;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c90918;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x14;
  *(undefined2 *)(param_1 + 2) = param_2;
  *(undefined2 *)((int)param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 3) = param_4;
  param_1[4] = param_5;
  return;
}



// --- FUN_0064fad0 @ 0064fad0 (63 bytes) ---

void __fastcall FUN_0064fad0(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25786(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_0064fb40 @ 0064fb40 (137 bytes) ---

void __thiscall FUN_0064fb40(int *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f518;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90938;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90934;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  return;
}



// --- FUN_0064fbd0 @ 0064fbd0 (40 bytes) ---

void __fastcall FUN_0064fbd0(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0xe));
  return;
}



// --- FUN_0064fc00 @ 0064fc00 (38 bytes) ---

void __fastcall FUN_0064fc00(int param_1)

{
  FUN_00a252d6(param_1 + -8);
  FUN_00a2532d(param_1 + -6);
  return;
}



// --- FUN_0064fc80 @ 0064fc80 (90 bytes) ---

void __fastcall FUN_0064fc80(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90938;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90934;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f518;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064fce0 @ 0064fce0 (121 bytes) ---

void __thiscall FUN_0064fce0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8f530;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90950;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_0064fdd0 @ 0064fdd0 (90 bytes) ---

void __fastcall FUN_0064fdd0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90950;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8f530;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064fe30 @ 0064fe30 (135 bytes) ---

void __thiscall FUN_0064fe30(int *param_1,undefined2 param_2,undefined1 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f548;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c9096c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90968;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 6) = param_3;
  return;
}



// --- FUN_0064fec0 @ 0064fec0 (44 bytes) ---

void __fastcall FUN_0064fec0(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  FUN_00a2569c(*(char *)(param_1 + -0xe) != '\0');
  return;
}



// --- FUN_0064fef0 @ 0064fef0 (49 bytes) ---

void __thiscall FUN_0064fef0(int param_1,short param_2)

{
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(&param_2);
  *(bool *)(param_1 + -6) = param_2 != 0;
  return;
}



// --- FUN_0064ff80 @ 0064ff80 (90 bytes) ---

void __fastcall FUN_0064ff80(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c9096c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90968;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f548;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0064ffe0 @ 0064ffe0 (141 bytes) ---

void __thiscall FUN_0064ffe0(int *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f560;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90984;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c931f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[2] = param_3;
  param_1[3] = param_4;
  *(undefined2 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_00650070 @ 00650070 (56 bytes) ---

void __fastcall FUN_00650070(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x18));
  FUN_00a257fa(*(undefined4 *)(param_1 + -0x14));
  FUN_00a257fa(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_006500b0 @ 006500b0 (49 bytes) ---

void __fastcall FUN_006500b0(int param_1)

{
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a254d8(param_1 + -0xc);
  FUN_00a254d8(param_1 + -8);
  return;
}



// --- FUN_00650160 @ 00650160 (90 bytes) ---

void __fastcall FUN_00650160(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90984;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c931f0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f560;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006501c0 @ 006501c0 (127 bytes) ---

void __thiscall FUN_006501c0(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f578;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c9099c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_00650270 @ 00650270 (90 bytes) ---

void __fastcall FUN_00650270(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c9099c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8f578;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006502d0 @ 006502d0 (151 bytes) ---

void __thiscall
FUN_006502d0(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
            int param_6)

{
  if (param_6 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f5a8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c909b8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c909b4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  param_1[3] = param_5;
  return;
}



// --- FUN_00650370 @ 00650370 (63 bytes) ---

void __fastcall FUN_00650370(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x18));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x16));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x14));
  FUN_00a25786(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_006503b0 @ 006503b0 (60 bytes) ---

void __fastcall FUN_006503b0(int param_1)

{
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xe);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a2542e(param_1 + -8);
  return;
}



// --- FUN_00650460 @ 00650460 (90 bytes) ---

void __fastcall FUN_00650460(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c909b8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c909b4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8f5a8;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



