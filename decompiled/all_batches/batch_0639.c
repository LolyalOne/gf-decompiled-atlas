// === GrandFantasia.exe FULL DECOMPILE batch_0639.c (funcs 25521..25560 / 52225) ===

// --- FUN_00a78c10 @ 00a78c10 (33 bytes) ---

int __thiscall FUN_00a78c10(int param_1,byte param_2)

{
  FUN_00a78b70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a78c40 @ 00a78c40 (65 bytes) ---

undefined4 * __thiscall FUN_00a78c40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaeec;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a78c90 @ 00a78c90 (24 bytes) ---

void __fastcall FUN_00a78c90(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaf1c;
  return;
}



// --- FUN_00a78cb0 @ 00a78cb0 (35 bytes) ---

void __fastcall FUN_00a78cb0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbaf24;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a78ce0 @ 00a78ce0 (42 bytes) ---

void __thiscall FUN_00a78ce0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c220);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78d50 @ 00a78d50 (65 bytes) ---

undefined4 * __thiscall FUN_00a78d50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaf24;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a78da0 @ 00a78da0 (24 bytes) ---

void __fastcall FUN_00a78da0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaf3c;
  return;
}



// --- FUN_00a78dc0 @ 00a78dc0 (42 bytes) ---

void __thiscall FUN_00a78dc0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c224);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a78e30 @ 00a78e30 (121 bytes) ---

void __thiscall FUN_00a78e30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbaf44;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbaf5c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  return;
}



// --- FUN_00a78f10 @ 00a78f10 (90 bytes) ---

void __fastcall FUN_00a78f10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbaf5c;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00cbaf44;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a78f70 @ 00a78f70 (64 bytes) ---

int FUN_00a78f70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a78e30(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a78fb0 @ 00a78fb0 (33 bytes) ---

int __thiscall FUN_00a78fb0(int param_1,byte param_2)

{
  FUN_00a78f10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a78fe0 @ 00a78fe0 (65 bytes) ---

undefined4 * __thiscall FUN_00a78fe0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaf44;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79030 @ 00a79030 (24 bytes) ---

void __fastcall FUN_00a79030(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaf74;
  return;
}



// --- FUN_00a79050 @ 00a79050 (35 bytes) ---

void __fastcall FUN_00a79050(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbaf7c;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a79080 @ 00a79080 (42 bytes) ---

void __thiscall FUN_00a79080(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c228);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a790f0 @ 00a790f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a790f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaf7c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79140 @ 00a79140 (24 bytes) ---

void __fastcall FUN_00a79140(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaf94;
  return;
}



// --- FUN_00a79160 @ 00a79160 (35 bytes) ---

void __fastcall FUN_00a79160(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbaf9c;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a79190 @ 00a79190 (42 bytes) ---

void __thiscall FUN_00a79190(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c22c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a79200 @ 00a79200 (65 bytes) ---

undefined4 * __thiscall FUN_00a79200(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaf9c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79250 @ 00a79250 (24 bytes) ---

void __fastcall FUN_00a79250(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbafb4;
  return;
}



// --- FUN_00a79270 @ 00a79270 (42 bytes) ---

void __thiscall FUN_00a79270(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c230);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a792e0 @ 00a792e0 (19 bytes) ---

void __fastcall FUN_00a792e0(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  return;
}



// --- FUN_00a79340 @ 00a79340 (144 bytes) ---

int FUN_00a79340(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbafbc;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb024;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbafd4;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    puVar1[2] = 0;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a793d0 @ 00a793d0 (98 bytes) ---

undefined4 * __thiscall FUN_00a793d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00cbb024;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbafd4;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbafbc;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79440 @ 00a79440 (65 bytes) ---

undefined4 * __thiscall FUN_00a79440(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbafbc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79490 @ 00a79490 (24 bytes) ---

void __fastcall FUN_00a79490(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbafec;
  return;
}



// --- FUN_00a794b0 @ 00a794b0 (42 bytes) ---

void __thiscall FUN_00a794b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c234);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a79560 @ 00a79560 (144 bytes) ---

int FUN_00a79560(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaff4;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbb024;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb00c;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    puVar1[2] = 0;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a795f0 @ 00a795f0 (98 bytes) ---

undefined4 * __thiscall FUN_00a795f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00cbb024;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb00c;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaff4;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79660 @ 00a79660 (65 bytes) ---

undefined4 * __thiscall FUN_00a79660(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbaff4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a796b0 @ 00a796b0 (24 bytes) ---

void __fastcall FUN_00a796b0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbb028;
  return;
}



// --- FUN_00a796d0 @ 00a796d0 (42 bytes) ---

void __thiscall FUN_00a796d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c238);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a79740 @ 00a79740 (234 bytes) ---

void __thiscall
FUN_00a79740(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined1 param_20,
            int param_21)

{
  if (param_21 != 0) {
    param_1[1] = &DAT_00cbae24;
    param_1[0x13] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb030;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbb060;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb048;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x48;
  *(undefined2 *)(param_1 + 2) = param_2;
  *(undefined2 *)((int)param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 3) = param_4;
  *(undefined2 *)((int)param_1 + 0xe) = param_5;
  *(undefined2 *)(param_1 + 4) = param_6;
  param_1[5] = param_7;
  param_1[6] = param_8;
  param_1[7] = param_9;
  param_1[8] = param_10;
  param_1[9] = param_11;
  *(undefined2 *)(param_1 + 10) = param_12;
  *(undefined2 *)((int)param_1 + 0x2a) = param_13;
  *(undefined2 *)(param_1 + 0xb) = param_14;
  param_1[0xc] = param_15;
  param_1[0xd] = param_16;
  param_1[0xe] = param_17;
  param_1[0xf] = param_18;
  param_1[0x10] = param_19;
  *(undefined1 *)(param_1 + 0x11) = param_20;
  return;
}



// --- FUN_00a79830 @ 00a79830 (234 bytes) ---

void __fastcall FUN_00a79830(int param_1)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xe));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x10));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x14));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x18));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x1c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x20));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x24));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x28));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x2a));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x2c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x30));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x34));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x38));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x3c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x40));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0x44));
  return;
}



// --- FUN_00a79920 @ 00a79920 (225 bytes) ---

void __fastcall FUN_00a79920(int param_1)

{
  FUN_00a252d6(param_1 + -0x44);
  FUN_00a252d6(param_1 + -0x42);
  FUN_00a252d6(param_1 + -0x40);
  FUN_00a252d6(param_1 + -0x3e);
  FUN_00a252d6(param_1 + -0x3c);
  FUN_00a25384(param_1 + -0x38);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25384(param_1 + -0x2c);
  FUN_00a25384(param_1 + -0x28);
  FUN_00a252d6(param_1 + -0x24);
  FUN_00a252d6(param_1 + -0x22);
  FUN_00a252d6(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -0x18);
  FUN_00a25384(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e(param_1 + -8);
  return;
}



// --- FUN_00a79a60 @ 00a79a60 (109 bytes) ---

int FUN_00a79a60(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a79740(0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a79ad0 @ 00a79ad0 (98 bytes) ---

undefined4 * __thiscall FUN_00a79ad0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-0x13] = &PTR_FUN_00cbb060;
  puVar1 = param_1 + -0x13;
  *(undefined ***)(*(int *)(param_1[-0x12] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb048;
  *(int *)(*(int *)(param_1[-0x12] + 4) + (int)puVar1) = *(int *)(param_1[-0x12] + 4) + -0x48;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-0x12] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb030;
  *(int *)(*(int *)(param_1[-0x12] + 4) + (int)puVar1) = *(int *)(param_1[-0x12] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a79b40 @ 00a79b40 (65 bytes) ---

undefined4 * __thiscall FUN_00a79b40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb030;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



