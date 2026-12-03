// === GrandFantasia.exe FULL DECOMPILE batch_0600.c (funcs 23961..24000 / 52225) ===

// --- FUN_00a54ab0 @ 00a54ab0 (121 bytes) ---

void __thiscall FUN_00a54ab0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cb7dc4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb7ddc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  return;
}



// --- FUN_00a54b30 @ 00a54b30 (60 bytes) ---

void __fastcall FUN_00a54b30(int param_1)

{
  FUN_00a253d9(param_1 + -0x14);
  FUN_00a253d9(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a252d6(param_1 + -8);
  return;
}



// --- FUN_00a54be0 @ 00a54be0 (90 bytes) ---

void __fastcall FUN_00a54be0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb7ddc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[8] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cb7dc4;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  param_1[6] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a54c40 @ 00a54c40 (64 bytes) ---

int FUN_00a54c40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a54ab0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a54c80 @ 00a54c80 (33 bytes) ---

int __thiscall FUN_00a54c80(int param_1,byte param_2)

{
  FUN_00a54be0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a54cb0 @ 00a54cb0 (65 bytes) ---

undefined4 * __thiscall FUN_00a54cb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7dc4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a54d00 @ 00a54d00 (35 bytes) ---

void __fastcall FUN_00a54d00(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cb7dfc;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a54d30 @ 00a54d30 (42 bytes) ---

void __thiscall FUN_00a54d30(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be54);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a54de0 @ 00a54de0 (141 bytes) ---

int FUN_00a54de0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7dfc;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e14;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a54e70 @ 00a54e70 (98 bytes) ---

undefined4 * __thiscall FUN_00a54e70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e14;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7dfc;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a54ee0 @ 00a54ee0 (65 bytes) ---

undefined4 * __thiscall FUN_00a54ee0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7dfc;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a54f30 @ 00a54f30 (42 bytes) ---

void __thiscall FUN_00a54f30(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be58);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a54ff0 @ 00a54ff0 (141 bytes) ---

int FUN_00a54ff0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cba820;
    puVar1[4] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e34;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e4c;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0xc;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a55080 @ 00a55080 (98 bytes) ---

undefined4 * __thiscall FUN_00a55080(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-4] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -4;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e4c;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -0xc;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e34;
  *(int *)(*(int *)(param_1[-3] + 4) + (int)puVar1) = *(int *)(param_1[-3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a550f0 @ 00a550f0 (65 bytes) ---

undefined4 * __thiscall FUN_00a550f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e34;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55140 @ 00a55140 (42 bytes) ---

void __thiscall FUN_00a55140(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be5c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a551b0 @ 00a551b0 (65 bytes) ---

undefined4 * __thiscall FUN_00a551b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7e6c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55200 @ 00a55200 (123 bytes) ---

void __thiscall FUN_00a55200(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7e9c;
    param_1[0x21] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7e6c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7e84;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x80;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xc0;
  *(byte *)((int)param_1 + 0x2d) = *(byte *)((int)param_1 + 0x2d) & 0x80;
  return;
}



// --- FUN_00a552d0 @ 00a552d0 (115 bytes) ---

void __fastcall FUN_00a552d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x84) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cb7e84;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  if (0xf < *(uint *)(param_1 + -0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x5c) = 0xf;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined1 *)(param_1 + -0x70) = 0;
  *(undefined ***)(param_1 + -0x84) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cb7e6c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a55350 @ 00a55350 (42 bytes) ---

void __thiscall FUN_00a55350(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be60);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a55400 @ 00a55400 (141 bytes) ---

int FUN_00a55400(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbb278;
    puVar1[5] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7eac;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7ec4;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a55490 @ 00a55490 (98 bytes) ---

undefined4 * __thiscall FUN_00a55490(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7ec4;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7eac;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55500 @ 00a55500 (65 bytes) ---

undefined4 * __thiscall FUN_00a55500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7eac;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55550 @ 00a55550 (42 bytes) ---

void __thiscall FUN_00a55550(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be64);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a55580 @ 00a55580 (7 bytes) ---

undefined2 FUN_00a55580(void)

{
  return DAT_00d7be64;
}



// --- FUN_00a555c0 @ 00a555c0 (294 bytes) ---

void __fastcall FUN_00a555c0(int param_1)

{
  FUN_00a25384(param_1 + -0x30);
  FUN_00a2532d(param_1 + -0x2c);
  FUN_00a252d6(param_1 + -0x2a);
  FUN_00a25282(param_1 + -0x28);
  FUN_00a25282((char *)(param_1 + -0x27));
  if (*(char *)(param_1 + -0x27) == '\0') {
    *(undefined2 *)(param_1 + -0x1c) = 0xffff;
    *(undefined2 *)(param_1 + -0x1e) = 0xffff;
    *(undefined2 *)(param_1 + -0x20) = 0xffff;
    *(undefined2 *)(param_1 + -0x22) = 0xffff;
    *(undefined2 *)(param_1 + -0x24) = 0xffff;
    *(undefined2 *)(param_1 + -0x26) = 0xffff;
  }
  else {
    FUN_00a252d6(param_1 + -0x26);
    FUN_00a252d6(param_1 + -0x24);
    FUN_00a252d6(param_1 + -0x22);
    FUN_00a252d6(param_1 + -0x20);
    FUN_00a252d6(param_1 + -0x1e);
    FUN_00a252d6(param_1 + -0x1c);
  }
  FUN_00a252d6(param_1 + -0x1a);
  FUN_00a252d6(param_1 + -0x18);
  FUN_00a2522e(param_1 + -0x16);
  FUN_00a252d6(param_1 + -0x14);
  FUN_00a2532d(param_1 + -0x12);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xe);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a252d6(param_1 + -8);
  FUN_00a252d6(param_1 + -6);
  return;
}



// --- FUN_00a55750 @ 00a55750 (141 bytes) ---

int FUN_00a55750(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x3c);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbbb78;
    puVar1[0xe] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7ee4;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7efc;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x34;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a557e0 @ 00a557e0 (98 bytes) ---

undefined4 * __thiscall FUN_00a557e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-0xe] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -0xe;
  *(undefined ***)(*(int *)(param_1[-0xd] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7efc;
  *(int *)(*(int *)(param_1[-0xd] + 4) + (int)puVar1) = *(int *)(param_1[-0xd] + 4) + -0x34;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-0xd] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7ee4;
  *(int *)(*(int *)(param_1[-0xd] + 4) + (int)puVar1) = *(int *)(param_1[-0xd] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55850 @ 00a55850 (65 bytes) ---

undefined4 * __thiscall FUN_00a55850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7ee4;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a558a0 @ 00a558a0 (42 bytes) ---

void __thiscall FUN_00a558a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be68);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a558d0 @ 00a558d0 (7 bytes) ---

undefined2 FUN_00a558d0(void)

{
  return DAT_00d7be68;
}



// --- FUN_00a55910 @ 00a55910 (93 bytes) ---

void __fastcall FUN_00a55910(int param_1)

{
  FUN_00a252d6(param_1 + -0x14);
  FUN_00a252d6(param_1 + -0x12);
  FUN_00a252d6(param_1 + -0x10);
  FUN_00a252d6(param_1 + -0xe);
  FUN_00a252d6(param_1 + -0xc);
  FUN_00a252d6(param_1 + -10);
  FUN_00a25282(param_1 + -8);
  return;
}



// --- FUN_00a559d0 @ 00a559d0 (141 bytes) ---

int FUN_00a559d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbc328;
    puVar1[7] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f1c;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f34;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x18;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a55a60 @ 00a55a60 (98 bytes) ---

undefined4 * __thiscall FUN_00a55a60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-7] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -7;
  *(undefined ***)(*(int *)(param_1[-6] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f34;
  *(int *)(*(int *)(param_1[-6] + 4) + (int)puVar1) = *(int *)(param_1[-6] + 4) + -0x18;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-6] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f1c;
  *(int *)(*(int *)(param_1[-6] + 4) + (int)puVar1) = *(int *)(param_1[-6] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55ad0 @ 00a55ad0 (65 bytes) ---

undefined4 * __thiscall FUN_00a55ad0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f1c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a55b20 @ 00a55b20 (42 bytes) ---

void __thiscall FUN_00a55b20(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7be6c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a55b50 @ 00a55b50 (7 bytes) ---

undefined2 FUN_00a55b50(void)

{
  return DAT_00d7be6c;
}



// --- FUN_00a55b90 @ 00a55b90 (70 bytes) ---

void __thiscall FUN_00a55b90(int param_1,undefined4 param_2)

{
  FUN_00a252d6(param_1 + -0x14);
  FUN_00a25384(param_1 + -0x10);
  FUN_00a25384(param_1 + -0xc);
  FUN_00a2522e((int)&param_2 + 3);
  *(bool *)(param_1 + -8) = param_2._3_1_ == '\x01';
  return;
}



// --- FUN_00a55c30 @ 00a55c30 (141 bytes) ---

int FUN_00a55c30(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &DAT_00cbc328;
    puVar1[7] = lapis::INetCommand::vftable;
    *puVar1 = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f54;
    *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
    *puVar1 = &PTR_FUN_00cbc06c;
    *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f6c;
    *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x18;
    puVar2 = puVar1;
  }
  (**(code **)(*(int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) + 8))(param_1);
  return *(int *)(puVar2[1] + 4) + 4 + (int)puVar2;
}



// --- FUN_00a55cc0 @ 00a55cc0 (98 bytes) ---

undefined4 * __thiscall FUN_00a55cc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-7] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -7;
  *(undefined ***)(*(int *)(param_1[-6] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f6c;
  *(int *)(*(int *)(param_1[-6] + 4) + (int)puVar1) = *(int *)(param_1[-6] + 4) + -0x18;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-6] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb7f54;
  *(int *)(*(int *)(param_1[-6] + 4) + (int)puVar1) = *(int *)(param_1[-6] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



