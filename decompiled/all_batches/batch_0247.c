// === GrandFantasia.exe FULL DECOMPILE batch_0247.c (funcs 9841..9880 / 52225) ===

// --- FUN_00645c00 @ 00645c00 (139 bytes) ---

void __thiscall FUN_00645c00(int *param_1,int param_2,undefined1 param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e6d8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fc94;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fc90;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  param_1[3] = param_4;
  return;
}



// --- FUN_00645c90 @ 00645c90 (50 bytes) ---

void __fastcall FUN_00645c90(int param_1)

{
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x18));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x14));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00645d30 @ 00645d30 (90 bytes) ---

void __fastcall FUN_00645d30(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fc94;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fc90;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e6d8;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00645d90 @ 00645d90 (127 bytes) ---

void __thiscall FUN_00645d90(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e6f0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fcac;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_00645e10 @ 00645e10 (19 bytes) ---

void __fastcall FUN_00645e10(int param_1)

{
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00645e70 @ 00645e70 (90 bytes) ---

void __fastcall FUN_00645e70(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fcac;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e6f0;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00645ed0 @ 00645ed0 (143 bytes) ---

void __thiscall
FUN_00645ed0(int *param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e720;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fcc8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fcc4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  *(undefined2 *)(param_1 + 1) = param_2;
  param_1[2] = param_3;
  *(undefined2 *)(param_1 + 3) = param_4;
  return;
}



// --- FUN_00645f60 @ 00645f60 (51 bytes) ---

void __fastcall FUN_00645f60(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00646000 @ 00646000 (90 bytes) ---

void __fastcall FUN_00646000(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fcc8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fcc4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e720;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646060 @ 00646060 (121 bytes) ---

void __thiscall FUN_00646060(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8e738;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fce0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00646130 @ 00646130 (90 bytes) ---

void __fastcall FUN_00646130(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fce0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8e738;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646190 @ 00646190 (121 bytes) ---

void __thiscall FUN_00646190(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8e750;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fcf8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00646260 @ 00646260 (90 bytes) ---

void __fastcall FUN_00646260(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fcf8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8e750;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006462c0 @ 006462c0 (127 bytes) ---

void __thiscall FUN_006462c0(int *param_1,undefined1 param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e768;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd14;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd10;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined1 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_00646340 @ 00646340 (24 bytes) ---

void __fastcall FUN_00646340(int param_1)

{
  FUN_00a2569c(*(char *)(param_1 + -0x10) != '\0');
  return;
}



// --- FUN_006463a0 @ 006463a0 (90 bytes) ---

void __fastcall FUN_006463a0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd14;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd10;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e768;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646400 @ 00646400 (127 bytes) ---

void __thiscall FUN_00646400(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e798;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd2c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_006464b0 @ 006464b0 (90 bytes) ---

void __fastcall FUN_006464b0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd2c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e798;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646510 @ 00646510 (127 bytes) ---

void __thiscall FUN_00646510(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7b0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd44;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_006465c0 @ 006465c0 (90 bytes) ---

void __fastcall FUN_006465c0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd44;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7b0;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646620 @ 00646620 (127 bytes) ---

void __thiscall FUN_00646620(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7c8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd60;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_006466d0 @ 006466d0 (90 bytes) ---

void __fastcall FUN_006466d0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd60;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd5c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7c8;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646730 @ 00646730 (161 bytes) ---

void __thiscall
FUN_00646730(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,int param_7)

{
  if (param_7 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e7e0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd7c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fd78;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_3;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(undefined2 *)((int)param_1 + 10) = param_5;
  *(undefined2 *)(param_1 + 3) = param_6;
  return;
}



// --- FUN_006467e0 @ 006467e0 (76 bytes) ---

void __fastcall FUN_006467e0(int param_1)

{
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x18));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x16));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x14));
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x12));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00646890 @ 00646890 (90 bytes) ---

void __fastcall FUN_00646890(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd7c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fd78;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8e7e0;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006468f0 @ 006468f0 (129 bytes) ---

void __thiscall FUN_006468f0(int *param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fd94;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90704;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(undefined2 *)(param_1 + 1) = param_2;
  return;
}



// --- FUN_00646980 @ 00646980 (20 bytes) ---

void __fastcall FUN_00646980(int param_1)

{
  FUN_00a256d7(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_006469e0 @ 006469e0 (90 bytes) ---

void __fastcall FUN_006469e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fd94;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90704;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e7f8;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646a40 @ 00646a40 (139 bytes) ---

void __thiscall FUN_00646a40(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00c8e810;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fdb0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fdac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  return;
}



// --- FUN_00646ad0 @ 00646ad0 (51 bytes) ---

void __fastcall FUN_00646ad0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + -0x18);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x1c));
  FUN_00a25712(uVar1);
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x14));
  return;
}



// --- FUN_00646b90 @ 00646b90 (90 bytes) ---

void __fastcall FUN_00646b90(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fdb0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fdac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[9] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00c8e810;
  *(int *)(*(int *)(param_1[10] + 4) + 0x24 + (int)param_1) = *(int *)(param_1[10] + 4) + -8;
  param_1[7] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646bf0 @ 00646bf0 (135 bytes) ---

void __thiscall FUN_00646bf0(int *param_1,int param_2,undefined2 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8e840;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fdcc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8fdc8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[1] = param_2;
  *(undefined2 *)(param_1 + 2) = param_3;
  return;
}



// --- FUN_00646c80 @ 00646c80 (39 bytes) ---

void __fastcall FUN_00646c80(int param_1)

{
  FUN_00a2574c(*(undefined4 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00646d10 @ 00646d10 (90 bytes) ---

void __fastcall FUN_00646d10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fdcc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8fdc8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8e840;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646d70 @ 00646d70 (132 bytes) ---

void __thiscall FUN_00646d70(int *param_1,char param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e858;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8fde4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90780;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  *(bool *)(param_1 + 1) = param_2 != '\0';
  return;
}



// --- FUN_00646e30 @ 00646e30 (90 bytes) ---

void __fastcall FUN_00646e30(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8fde4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90780;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8e858;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00646e90 @ 00646e90 (104 bytes) ---

void __thiscall FUN_00646e90(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00c8fe14;
    param_1[3] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e870;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8fdfc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  return;
}



// --- FUN_00646f10 @ 00646f10 (104 bytes) ---

void __thiscall FUN_00646f10(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00c8fe14;
    param_1[3] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e888;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8fe1c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  return;
}



// --- FUN_00646f90 @ 00646f90 (124 bytes) ---

void __thiscall
FUN_00646f90(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
            int param_5)

{
  if (param_5 != 0) {
    param_1[1] = &DAT_00cba820;
    param_1[4] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e8a0;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c8fe64;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8fe34;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xc;
  *(undefined1 *)(param_1 + 2) = param_2;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  *(undefined2 *)((int)param_1 + 10) = param_4;
  return;
}



// --- FUN_00647040 @ 00647040 (124 bytes) ---

void __thiscall
FUN_00647040(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
            int param_5)

{
  if (param_5 != 0) {
    param_1[1] = &DAT_00cba820;
    param_1[4] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8e8b8;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c8fe64;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8fe4c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xc;
  *(undefined1 *)(param_1 + 2) = param_2;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  *(undefined2 *)((int)param_1 + 10) = param_4;
  return;
}



