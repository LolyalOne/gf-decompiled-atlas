// === GrandFantasia.exe FULL DECOMPILE batch_0640.c (funcs 25561..25600 / 52225) ===

// --- FUN_00a79b90 @ 00a79b90 (24 bytes) ---

void __fastcall FUN_00a79b90(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb064;
  return;
}



// --- FUN_00a79bb0 @ 00a79bb0 (42 bytes) ---

void __thiscall FUN_00a79bb0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c23c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a79be0 @ 00a79be0 (7 bytes) ---

undefined2 FUN_00a79be0(void)

{
  return DAT_00d7c23c;
}



// --- FUN_00a79c20 @ 00a79c20 (154 bytes) ---

void __thiscall
FUN_00a79c20(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  if (param_10 != 0) {
    param_1[1] = &DAT_00cbc388;
    param_1[0xb] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb06c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbb09c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb084;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x28;
  param_1[2] = param_2;
  *(undefined2 *)(param_1 + 3) = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[6] = param_6;
  param_1[7] = param_7;
  param_1[8] = param_8;
  param_1[9] = param_9;
  return;
}



// --- FUN_00a79cc0 @ 00a79cc0 (105 bytes) ---

void __fastcall FUN_00a79cc0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x14));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x1c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x20));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x24));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00a79d30 @ 00a79d30 (104 bytes) ---

void __fastcall FUN_00a79d30(int param_1)

{
  FUN_00a25384(param_1 + -0x24);
  FUN_00a252d6(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a25384(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  FUN_00a25384(param_1 + -0x1c);
  return;
}



// --- FUN_00a79df0 @ 00a79df0 (87 bytes) ---

int FUN_00a79df0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a79c20(0,0,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a79e50 @ 00a79e50 (98 bytes) ---

undefined4 * __thiscall FUN_00a79e50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-0xb] = &PTR_FUN_00cbb09c;
  puVar1 = param_1 + -0xb;
  *(undefined ***)(*(int *)(param_1[-10] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb084;
  *(int *)(*(int *)(param_1[-10] + 4) + (int)puVar1) = *(int *)(param_1[-10] + 4) + -0x28;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-10] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb06c;
  *(int *)(*(int *)(param_1[-10] + 4) + (int)puVar1) = *(int *)(param_1[-10] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79ec0 @ 00a79ec0 (65 bytes) ---

undefined4 * __thiscall FUN_00a79ec0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb06c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79f10 @ 00a79f10 (24 bytes) ---

void __fastcall FUN_00a79f10(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb0a0;
  return;
}



// --- FUN_00a79f30 @ 00a79f30 (35 bytes) ---

void __fastcall FUN_00a79f30(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb0a8;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a79f60 @ 00a79f60 (42 bytes) ---

void __thiscall FUN_00a79f60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c240);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a79fd0 @ 00a79fd0 (65 bytes) ---

undefined4 * __thiscall FUN_00a79fd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0a8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a020 @ 00a7a020 (24 bytes) ---

void __fastcall FUN_00a7a020(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb0c0;
  return;
}



// --- FUN_00a7a040 @ 00a7a040 (42 bytes) ---

void __thiscall FUN_00a7a040(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c244);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7a070 @ 00a7a070 (7 bytes) ---

undefined2 FUN_00a7a070(void)

{
  return DAT_00d7c244;
}



// --- FUN_00a7a0b0 @ 00a7a0b0 (75 bytes) ---

void __fastcall FUN_00a7a0b0(int param_1)

{
  FUN_00a25f8c(*(undefined1 *)(param_1 + 8));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 9));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 10));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0xb));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  return;
}



// --- FUN_00a7a100 @ 00a7a100 (71 bytes) ---

void __fastcall FUN_00a7a100(int param_1)

{
  FUN_00a2522e(param_1 + -0xc);
  FUN_00a2522e(param_1 + -0xb);
  FUN_00a2522e(param_1 + -10);
  FUN_00a2522e(param_1 + -9);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00a7a1a0 @ 00a7a1a0 (162 bytes) ---

int FUN_00a7a1a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0c8;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb0f8;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0e0;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)((int)puVar1 + 10) = 0;
    *(undefined1 *)((int)puVar1 + 0xb) = 0;
    puVar1[3] = 0;
  }
  (**(code **)(*(int *)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) + 8))(param_1);
  return *(int *)(puVar1[1] + 4) + 4 + (int)puVar1;
}



// --- FUN_00a7a250 @ 00a7a250 (98 bytes) ---

undefined4 * __thiscall FUN_00a7a250(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbb0f8;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0e0;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0c8;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a2c0 @ 00a7a2c0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7a2c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb0c8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a310 @ 00a7a310 (24 bytes) ---

void __fastcall FUN_00a7a310(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb0fc;
  return;
}



// --- FUN_00a7a330 @ 00a7a330 (42 bytes) ---

void __thiscall FUN_00a7a330(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c248);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7a360 @ 00a7a360 (7 bytes) ---

undefined2 FUN_00a7a360(void)

{
  return DAT_00d7c248;
}



// --- FUN_00a7a3a0 @ 00a7a3a0 (121 bytes) ---

void __thiscall FUN_00a7a3a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbb104;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbb120;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbb11c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00a7a420 @ 00a7a420 (39 bytes) ---

void __fastcall FUN_00a7a420(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00a7a4c0 @ 00a7a4c0 (90 bytes) ---

void __fastcall FUN_00a7a4c0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbb120;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbb11c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbb104;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a7a520 @ 00a7a520 (64 bytes) ---

int FUN_00a7a520(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a7a3a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a7a560 @ 00a7a560 (33 bytes) ---

int __thiscall FUN_00a7a560(int param_1,byte param_2)

{
  FUN_00a7a4c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a7a590 @ 00a7a590 (65 bytes) ---

undefined4 * __thiscall FUN_00a7a590(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb104;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a5e0 @ 00a7a5e0 (24 bytes) ---

void __fastcall FUN_00a7a5e0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb138;
  return;
}



// --- FUN_00a7a600 @ 00a7a600 (35 bytes) ---

void __fastcall FUN_00a7a600(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbb140;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a7a630 @ 00a7a630 (42 bytes) ---

void __thiscall FUN_00a7a630(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c24c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7a6a0 @ 00a7a6a0 (65 bytes) ---

undefined4 * __thiscall FUN_00a7a6a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb140;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a6f0 @ 00a7a6f0 (24 bytes) ---

void __fastcall FUN_00a7a6f0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb158;
  return;
}



// --- FUN_00a7a710 @ 00a7a710 (42 bytes) ---

void __thiscall FUN_00a7a710(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c250);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a7a740 @ 00a7a740 (7 bytes) ---

undefined2 FUN_00a7a740(void)

{
  return DAT_00d7c250;
}



// --- FUN_00a7a780 @ 00a7a780 (65 bytes) ---

undefined4 * __thiscall FUN_00a7a780(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb160;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a7a7d0 @ 00a7a7d0 (112 bytes) ---

void __thiscall FUN_00a7a7d0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbb194;
    param_1[0x19] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb160;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbb190;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb178;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x60;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}



// --- FUN_00a7a840 @ 00a7a840 (193 bytes) ---

void __fastcall FUN_00a7a840(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x14));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x1c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x20));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x24));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x28));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x2c));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x30));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x34));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x38));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x3c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x40));
  FUN_00a25834(param_1 + 0x44);
  return;
}



