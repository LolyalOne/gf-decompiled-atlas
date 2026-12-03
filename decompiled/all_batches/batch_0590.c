// === GrandFantasia.exe FULL DECOMPILE batch_0590.c (funcs 23561..23600 / 52225) ===

// --- FUN_00a4b8b0 @ 00a4b8b0 (148 bytes) ---

int FUN_00a4b8b0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c9318c;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00c931ec;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c931d4;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    *(undefined2 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a4b950 @ 00a4b950 (66 bytes) ---

int FUN_00a4b950(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00644fb0(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4b9a0 @ 00a4b9a0 (145 bytes) ---

int FUN_00a4b9a0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5d0;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00c8fbb8;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fba0;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    *(undefined2 *)(puVar1 + 2) = 0;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a4ba40 @ 00a4ba40 (68 bytes) ---

int FUN_00a4ba40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645180(0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4ba90 @ 00a4ba90 (64 bytes) ---

int FUN_00a4ba90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006452a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bad0 @ 00a4bad0 (72 bytes) ---

int FUN_00a4bad0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006453d0(0,0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bb20 @ 00a4bb20 (70 bytes) ---

int FUN_00a4bb20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645570(0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bb70 @ 00a4bb70 (78 bytes) ---

int FUN_00a4bb70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006c0760(0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bbc0 @ 00a4bbc0 (72 bytes) ---

int FUN_00a4bbc0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006c08c0(0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bc10 @ 00a4bc10 (66 bytes) ---

int FUN_00a4bc10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645700(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bc60 @ 00a4bc60 (136 bytes) ---

void __thiscall FUN_00a4bc60(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00c8e660;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90f8c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90f88;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



// --- FUN_00a4bcf0 @ 00a4bcf0 (66 bytes) ---

int FUN_00a4bcf0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645820(1,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bd40 @ 00a4bd40 (66 bytes) ---

int FUN_00a4bd40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645930(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bd90 @ 00a4bd90 (70 bytes) ---

int FUN_00a4bd90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645a70(0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4bde0 @ 00a4bde0 (64 bytes) ---

int FUN_00a4bde0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a367a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4be20 @ 00a4be20 (64 bytes) ---

int FUN_00a4be20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a36950(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4be60 @ 00a4be60 (42 bytes) ---

void __thiscall FUN_00a4be60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bdc8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a4bed0 @ 00a4bed0 (121 bytes) ---

void __thiscall FUN_00a4bed0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb713c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7154;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a4bfa0 @ 00a4bfa0 (90 bytes) ---

void __fastcall FUN_00a4bfa0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7154;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb713c;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a4c000 @ 00a4c000 (33 bytes) ---

int __thiscall FUN_00a4c000(int param_1,byte param_2)

{
  FUN_00a4bfa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a4c030 @ 00a4c030 (65 bytes) ---

undefined4 * __thiscall FUN_00a4c030(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb713c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a4c080 @ 00a4c080 (64 bytes) ---

int FUN_00a4c080(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4bed0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c0c0 @ 00a4c0c0 (70 bytes) ---

int FUN_00a4c0c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00645c00(0,0,0xffffffff,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c110 @ 00a4c110 (64 bytes) ---

int FUN_00a4c110(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646190(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c150 @ 00a4c150 (66 bytes) ---

int FUN_00a4c150(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006462c0(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c1a0 @ 00a4c1a0 (146 bytes) ---

void __thiscall FUN_00a4c1a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8e780;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c90fa8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c90fa4;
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



// --- FUN_00a4c240 @ 00a4c240 (66 bytes) ---

int FUN_00a4c240(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646400(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c290 @ 00a4c290 (66 bytes) ---

int FUN_00a4c290(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646510(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c2e0 @ 00a4c2e0 (66 bytes) ---

int FUN_00a4c2e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646620(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c330 @ 00a4c330 (74 bytes) ---

int FUN_00a4c330(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646730(0,0,0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c380 @ 00a4c380 (68 bytes) ---

int FUN_00a4c380(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0067cae0(0,1,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c3d0 @ 00a4c3d0 (68 bytes) ---

int FUN_00a4c3d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0064c7a0(0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c420 @ 00a4c420 (64 bytes) ---

int FUN_00a4c420(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a37540(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c460 @ 00a4c460 (66 bytes) ---

int FUN_00a4c460(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006468f0(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c4b0 @ 00a4c4b0 (70 bytes) ---

int FUN_00a4c4b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x2c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646a40(0,0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c500 @ 00a4c500 (68 bytes) ---

int FUN_00a4c500(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00646bf0(0,0,1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a4c550 @ 00a4c550 (42 bytes) ---

void __thiscall FUN_00a4c550(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7bdcc);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a4c5c0 @ 00a4c5c0 (121 bytes) ---

void __thiscall FUN_00a4c5c0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb71ec;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7204;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a4c690 @ 00a4c690 (90 bytes) ---

void __fastcall FUN_00a4c690(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7204;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb71ec;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a4c6f0 @ 00a4c6f0 (33 bytes) ---

int __thiscall FUN_00a4c6f0(int param_1,byte param_2)

{
  FUN_00a4c690();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



