// === GrandFantasia.exe FULL DECOMPILE batch_0651.c (funcs 26001..26040 / 52225) ===

// --- FUN_00a82fc0 @ 00a82fc0 (24 bytes) ---

void __fastcall FUN_00a82fc0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbd98;
  return;
}



// --- FUN_00a82fe0 @ 00a82fe0 (42 bytes) ---

void __thiscall FUN_00a82fe0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c354);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a83050 @ 00a83050 (121 bytes) ---

void __thiscall FUN_00a83050(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cbbda0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbbdb8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  return;
}



// --- FUN_00a83130 @ 00a83130 (90 bytes) ---

void __fastcall FUN_00a83130(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbbdb8;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  param_1[7] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cbbda0;
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -8;
  param_1[5] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a83190 @ 00a83190 (64 bytes) ---

int FUN_00a83190(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a83050(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a831d0 @ 00a831d0 (33 bytes) ---

int __thiscall FUN_00a831d0(int param_1,byte param_2)

{
  FUN_00a83130();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00a83200 @ 00a83200 (65 bytes) ---

undefined4 * __thiscall FUN_00a83200(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbda0;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83250 @ 00a83250 (24 bytes) ---

void __fastcall FUN_00a83250(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbdd0;
  return;
}



// --- FUN_00a83270 @ 00a83270 (42 bytes) ---

void __thiscall FUN_00a83270(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c358);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a832e0 @ 00a832e0 (121 bytes) ---

void __thiscall FUN_00a832e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbbdd8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbbdf0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  return;
}



// --- FUN_00a833a0 @ 00a833a0 (90 bytes) ---

void __fastcall FUN_00a833a0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cbbdf0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00cbbdd8;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a83400 @ 00a83400 (64 bytes) ---

int FUN_00a83400(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a832e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a83440 @ 00a83440 (33 bytes) ---

int __thiscall FUN_00a83440(int param_1,byte param_2)

{
  FUN_00a833a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a83470 @ 00a83470 (65 bytes) ---

undefined4 * __thiscall FUN_00a83470(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbdd8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a834c0 @ 00a834c0 (24 bytes) ---

void __fastcall FUN_00a834c0(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbe08;
  return;
}



// --- FUN_00a834e0 @ 00a834e0 (42 bytes) ---

void __thiscall FUN_00a834e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c35c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a83510 @ 00a83510 (7 bytes) ---

undefined2 FUN_00a83510(void)

{
  return DAT_00d7c35c;
}



// --- FUN_00a83550 @ 00a83550 (60 bytes) ---

void __fastcall FUN_00a83550(int param_1)

{
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a835e0 @ 00a835e0 (141 bytes) ---

int FUN_00a835e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe10;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe28;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a83670 @ 00a83670 (98 bytes) ---

undefined4 * __thiscall FUN_00a83670(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe28;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe10;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a836e0 @ 00a836e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a836e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe10;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83730 @ 00a83730 (24 bytes) ---

void __fastcall FUN_00a83730(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbe40;
  return;
}



// --- FUN_00a83750 @ 00a83750 (42 bytes) ---

void __thiscall FUN_00a83750(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c360);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a83810 @ 00a83810 (141 bytes) ---

int FUN_00a83810(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe48;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe60;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a838a0 @ 00a838a0 (98 bytes) ---

undefined4 * __thiscall FUN_00a838a0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe60;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe48;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83910 @ 00a83910 (65 bytes) ---

undefined4 * __thiscall FUN_00a83910(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe48;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83960 @ 00a83960 (24 bytes) ---

void __fastcall FUN_00a83960(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbe78;
  return;
}



// --- FUN_00a83980 @ 00a83980 (42 bytes) ---

void __thiscall FUN_00a83980(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c364);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a839f0 @ 00a839f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a839f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbe80;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83a40 @ 00a83a40 (136 bytes) ---

void __thiscall FUN_00a83a40(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cbbe80;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbbe98;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbbbc0;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00a83b30 @ 00a83b30 (89 bytes) ---

void __fastcall FUN_00a83b30(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbbe98;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbbbc0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  return;
}



// --- FUN_00a83b90 @ 00a83b90 (64 bytes) ---

int FUN_00a83b90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a83a40(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a83bd0 @ 00a83bd0 (78 bytes) ---

undefined4 * __thiscall FUN_00a83bd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a83b30();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cbbe80;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83c30 @ 00a83c30 (24 bytes) ---

void __fastcall FUN_00a83c30(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbbeb0;
  return;
}



// --- FUN_00a83c50 @ 00a83c50 (42 bytes) ---

void __thiscall FUN_00a83c50(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c368);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a83c80 @ 00a83c80 (7 bytes) ---

undefined2 FUN_00a83c80(void)

{
  return DAT_00d7c368;
}



// --- FUN_00a83cc0 @ 00a83cc0 (65 bytes) ---

undefined4 * __thiscall FUN_00a83cc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbeb8;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a83d10 @ 00a83d10 (136 bytes) ---

void __thiscall FUN_00a83d10(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbb79c;
    param_1[0xf] = (int)&DAT_00cb66f4;
    param_1[0xc] = (int)lapis::INetCommand::vftable;
    param_1[0xe] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_LAB_00cbbeb8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xf] + 4) + 0x38) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbbed0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x30;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x38;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_00a83da0 @ 00a83da0 (60 bytes) ---

void __fastcall FUN_00a83da0(int param_1)

{
  FUN_00a252d6(param_1 + -0x2c);
  FUN_00a25c5a(param_1 + -0x28);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a83e50 @ 00a83e50 (89 bytes) ---

void __fastcall FUN_00a83e50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_LAB_00cbbed0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 8) + -0x30 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 8);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x38;
  if (0xf < *(uint *)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x10) = 0xf;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined1 *)(param_1 + -0x24) = 0;
  return;
}



