// === GrandFantasia.exe FULL DECOMPILE batch_0257.c (funcs 10241..10280 / 52225) ===

// --- FUN_00653310 @ 00653310 (90 bytes) ---

void __fastcall FUN_00653310(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90d60;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8fa88;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00653370 @ 00653370 (121 bytes) ---

void __thiscall FUN_00653370(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8faa0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90d78;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00653440 @ 00653440 (90 bytes) ---

void __fastcall FUN_00653440(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90d78;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00c8faa0;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_006534a0 @ 006534a0 (139 bytes) ---

void __thiscall FUN_006534a0(int *param_1,undefined1 param_2,int param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8fab8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90d94;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90d90;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[3] = param_4;
  param_1[2] = param_3;
  return;
}



// --- FUN_00653530 @ 00653530 (77 bytes) ---

void __fastcall FUN_00653530(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x18));
  FUN_00a25786(*(undefined4 *)(param_1 + -0x10));
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_00a25bd1(*(int *)(param_1 + -0x14),*(undefined4 *)(param_1 + -0x10));
    FUN_00401430(*(undefined4 *)(param_1 + -0x14));
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  return;
}



// --- FUN_006535e0 @ 006535e0 (90 bytes) ---

void __fastcall FUN_006535e0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90d94;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90d90;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8fab8;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00653640 @ 00653640 (139 bytes) ---

void __thiscall FUN_00653640(int *param_1,int param_2,int param_3,undefined1 param_4,int param_5)

{
  if (param_5 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8fad0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90db0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90dac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[1] = param_3;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_4;
  return;
}



// --- FUN_006536d0 @ 006536d0 (50 bytes) ---

void __fastcall FUN_006536d0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x10));
  return;
}



// --- FUN_00653710 @ 00653710 (49 bytes) ---

void __fastcall FUN_00653710(int param_1)

{
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e(param_1 + -8);
  return;
}



// --- FUN_006537c0 @ 006537c0 (90 bytes) ---

void __fastcall FUN_006537c0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90db0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90dac;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00c8fad0;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00653820 @ 00653820 (116 bytes) ---

void __thiscall FUN_00653820(undefined4 *param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  if (param_4 != 0) {
    param_1[1] = &DAT_00cbb278;
    param_1[5] = lapis::INetCommand::vftable;
  }
  *param_1 = lapis::CNetCommand<class_lapis::CNC_CW_ServerFortuneBagItemQuery>::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       lapis::CNetCommand<class_lapis::CNC_CW_ServerFortuneBagItemQuery>::vftable;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = lapis::CNC_CW_ServerFortuneBagItemQuery::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       lapis::CNC_CW_ServerFortuneBagItemQuery::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x10;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  return;
}



// --- FUN_006538a0 @ 006538a0 (39 bytes) ---

void __fastcall FUN_006538a0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0xc));
  return;
}



// --- FUN_006538d0 @ 006538d0 (38 bytes) ---

void __fastcall FUN_006538d0(int param_1)

{
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e(param_1 + -8);
  return;
}



// --- FUN_00653900 @ 00653900 (11 bytes) ---

void FUN_00653900(void)

{
  FUN_00641f80();
  return;
}



// --- FUN_00653910 @ 00653910 (8 bytes) ---

void FUN_00653910(void)

{
  FUN_0065ad70();
  return;
}



// --- FUN_00653920 @ 00653920 (8 bytes) ---

void FUN_00653920(void)

{
  FUN_006538d0();
  return;
}



// --- FUN_00653930 @ 00653930 (11 bytes) ---

void FUN_00653930(void)

{
  FUN_00641f50();
  return;
}



// --- FUN_00653940 @ 00653940 (127 bytes) ---

void __thiscall FUN_00653940(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8fb00;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90dc8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_006539f0 @ 006539f0 (90 bytes) ---

void __fastcall FUN_006539f0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90dc8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90174;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8fb00;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00653a50 @ 00653a50 (133 bytes) ---

void __thiscall FUN_00653a50(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8fb18;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90de4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90de0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[2] = param_3;
  return;
}



// --- FUN_00653ae0 @ 00653ae0 (39 bytes) ---

void __fastcall FUN_00653ae0(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + -0x14));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x10));
  return;
}



// --- FUN_00653b70 @ 00653b70 (90 bytes) ---

void __fastcall FUN_00653b70(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c90de4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c90de0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8fb18;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00653bd0 @ 00653bd0 (65 bytes) ---

undefined4 * __thiscall FUN_00653bd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e540;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653c20 @ 00653c20 (65 bytes) ---

undefined4 * __thiscall FUN_00653c20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e558;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653c70 @ 00653c70 (98 bytes) ---

undefined4 * __thiscall FUN_00653c70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-3] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -3;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fb30;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e570;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653ce0 @ 00653ce0 (65 bytes) ---

undefined4 * __thiscall FUN_00653ce0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e570;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653d30 @ 00653d30 (98 bytes) ---

undefined4 * __thiscall FUN_00653d30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00c8fb60;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fb48;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e588;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653da0 @ 00653da0 (65 bytes) ---

undefined4 * __thiscall FUN_00653da0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e588;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653df0 @ 00653df0 (98 bytes) ---

undefined4 * __thiscall FUN_00653df0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-6] = &PTR_FUN_00c8fb7c;
  puVar1 = param_1 + -6;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fb64;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5a0;
  *(int *)(*(int *)(param_1[-5] + 4) + (int)puVar1) = *(int *)(param_1[-5] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653e60 @ 00653e60 (65 bytes) ---

undefined4 * __thiscall FUN_00653e60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5a0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653eb0 @ 00653eb0 (33 bytes) ---

int __thiscall FUN_00653eb0(int param_1,byte param_2)

{
  FUN_00645060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00653ee0 @ 00653ee0 (65 bytes) ---

undefined4 * __thiscall FUN_00653ee0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5b8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653f30 @ 00653f30 (98 bytes) ---

undefined4 * __thiscall FUN_00653f30(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00c8fbb8;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fba0;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5d0;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653fa0 @ 00653fa0 (65 bytes) ---

undefined4 * __thiscall FUN_00653fa0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5d0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00653ff0 @ 00653ff0 (33 bytes) ---

int __thiscall FUN_00653ff0(int param_1,byte param_2)

{
  FUN_00645240();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00654020 @ 00654020 (65 bytes) ---

undefined4 * __thiscall FUN_00654020(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5e8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00654070 @ 00654070 (33 bytes) ---

int __thiscall FUN_00654070(int param_1,byte param_2)

{
  FUN_00645370();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_006540a0 @ 006540a0 (65 bytes) ---

undefined4 * __thiscall FUN_006540a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e600;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006540f0 @ 006540f0 (33 bytes) ---

int __thiscall FUN_006540f0(int param_1,byte param_2)

{
  FUN_00645510();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00654120 @ 00654120 (65 bytes) ---

undefined4 * __thiscall FUN_00654120(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e618;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



