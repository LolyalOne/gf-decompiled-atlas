// === GrandFantasia.exe FULL DECOMPILE batch_0659.c (funcs 26321..26360 / 52225) ===

// --- FUN_00a8fb80 @ 00a8fb80 (259 bytes) ---

void __fastcall FUN_00a8fb80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack00000004;
  undefined4 local_8;
  
  if (*(int *)(param_1 + -0x28) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 2;
  }
  if (*(int *)(param_1 + -0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1;
  }
  if (iVar2 == iVar1) {
    if (*(int *)(param_1 + -0x28) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 2;
    }
    FUN_00a257c0(local_8);
    uStack00000004 = 0;
    if (local_8 != 0) {
      uVar3 = 0;
      do {
        if ((*(int *)(param_1 + -0x28) == 0) ||
           ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar3 * 4));
        if ((*(int *)(param_1 + -0x28) == 0) ||
           ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + 2 + uVar3 * 4));
        if ((*(int *)(param_1 + -0x18) == 0) ||
           ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar3 * 2));
        uStack00000004 = uStack00000004 + 1;
        uVar3 = uStack00000004 & 0xffff;
      } while (uVar3 < local_8);
    }
  }
  return;
}



// --- FUN_00a8fca0 @ 00a8fca0 (107 bytes) ---

void __fastcall FUN_00a8fca0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc490;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbc48c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a8fd20 @ 00a8fd20 (78 bytes) ---

undefined4 * __thiscall FUN_00a8fd20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -10;
  FUN_00a8fca0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00cb7330;
  *(int *)(*(int *)(param_1[3] + 4) + 0x30 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8fd80 @ 00a8fd80 (185 bytes) ---

void __thiscall FUN_00a8fd80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cb7424;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc4ac;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbc4a8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_00a8fe90 @ 00a8fe90 (162 bytes) ---

void __fastcall FUN_00a8fe90(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_8;
  
  FUN_00a25712(*(undefined4 *)(param_1 + -0x30));
  if (*(int *)(param_1 + -0x28) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1);
  }
  FUN_00a25f8c(bVar1);
  if ('\0' < (char)bVar1) {
    local_8 = (uint)bVar1;
    uVar2 = 0;
    do {
      if ((*(int *)(param_1 + -0x28) == 0) ||
         ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar2 * 2));
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18)) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a25f8c(*(undefined1 *)(*(int *)(param_1 + -0x18) + uVar2));
      uVar2 = uVar2 + 1;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}



// --- FUN_00a8ff50 @ 00a8ff50 (107 bytes) ---

void __fastcall FUN_00a8ff50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc4ac;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbc4a8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a8ffd0 @ 00a8ffd0 (78 bytes) ---

undefined4 * __thiscall FUN_00a8ffd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a8ff50();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cb7424;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a90030 @ 00a90030 (207 bytes) ---

void __thiscall FUN_00a90030(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc4e0;
    param_1[0x18] = (int)&DAT_00cb66f4;
    param_1[0x15] = (int)lapis::INetCommand::vftable;
    param_1[0x17] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x18] + 4) + 0x60 + (int)param_1) = &PTR_LAB_00cb7444;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x18] + 4) + 0x5c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc4c8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbc4c4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x54;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x5c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}



// --- FUN_00a90150 @ 00a90150 (206 bytes) ---

void __fastcall FUN_00a90150(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_8;
  
  FUN_00a25834(param_1 + -0x58);
  if (*(int *)(param_1 + -0x38) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 1);
  }
  FUN_00a25f8c(bVar1);
  if ('\0' < (char)bVar1) {
    local_8 = (uint)bVar1;
    uVar2 = 0;
    do {
      if ((*(int *)(param_1 + -0x38) == 0) ||
         ((uint)(*(int *)(param_1 + -0x34) - *(int *)(param_1 + -0x38) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x38) + uVar2 * 2));
      if ((*(int *)(param_1 + -0x28) == 0) ||
         ((uint)(*(int *)(param_1 + -0x24) - *(int *)(param_1 + -0x28) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x28) + uVar2 * 2));
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x18) + uVar2 * 4));
      uVar2 = uVar2 + 1;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}



// --- FUN_00a90230 @ 00a90230 (157 bytes) ---

void __fastcall FUN_00a90230(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0x54 + param_1) = &PTR_LAB_00cbc4c8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 8) + -0x54 + param_1) = &PTR_LAB_00cbc4c4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x54) + 4);
  *(int *)(iVar1 + -0x58 + param_1) = iVar1 + -0x54;
  iVar1 = *(int *)(*(int *)(param_1 + -0x54) + 8);
  *(int *)(iVar1 + -0x58 + param_1) = iVar1 + -0x5c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (0xf < *(uint *)(param_1 + -0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x4c));
  }
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0xf;
  *(undefined1 *)(param_1 + -0x4c) = 0;
  return;
}



// --- FUN_00a902e0 @ 00a902e0 (78 bytes) ---

undefined4 * __thiscall FUN_00a902e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x15;
  FUN_00a90230();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x60 + (int)puVar1) = &PTR_LAB_00cb7444;
  *(int *)(*(int *)(param_1[3] + 4) + 0x5c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a90340 @ 00a90340 (176 bytes) ---

void __thiscall FUN_00a90340(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cb747c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc4f0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbc4ec;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_00a90450 @ 00a90450 (107 bytes) ---

void __fastcall FUN_00a90450(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + -0x18) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1);
  }
  FUN_00a25f8c(bVar1);
  if ('\0' < (char)bVar1) {
    uVar3 = 0;
    uVar2 = (uint)bVar1;
    do {
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar3 * 2));
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}



// --- FUN_00a904d0 @ 00a904d0 (93 bytes) ---

void __fastcall FUN_00a904d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc4f0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 8) + -0x18 + param_1) = &PTR_LAB_00cbc4ec;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 8);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x20;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00a90530 @ 00a90530 (78 bytes) ---

undefined4 * __thiscall FUN_00a90530(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -6;
  FUN_00a904d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = &PTR_LAB_00cb747c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a90590 @ 00a90590 (189 bytes) ---

void __thiscall FUN_00a90590(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f0f8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c912e0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c912dc;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}



// --- FUN_00a90650 @ 00a90650 (185 bytes) ---

void __thiscall FUN_00a90650(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbae68;
    param_1[0x10] = (int)&DAT_00cb66f4;
    param_1[0xd] = (int)lapis::INetCommand::vftable;
    param_1[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_LAB_00c8f4e8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91318;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91314;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x34;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x3c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// --- FUN_00a90710 @ 00a90710 (203 bytes) ---

void __thiscall FUN_00a90710(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c91168;
    param_1[0x16] = (int)&DAT_00cb66f4;
    param_1[0x13] = (int)lapis::INetCommand::vftable;
    param_1[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) = &PTR_LAB_00c8f668;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91334;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c91330;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x4c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x54;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}



// --- FUN_00a907e0 @ 00a907e0 (194 bytes) ---

void __thiscall FUN_00a907e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f6b0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91350;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9134c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a908b0 @ 00a908b0 (194 bytes) ---

void __thiscall FUN_00a908b0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc8e0;
    param_1[0x12] = (int)&DAT_00cb66f4;
    param_1[0xf] = (int)lapis::INetCommand::vftable;
    param_1[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x12] + 4) + 0x48 + (int)param_1) = &PTR_LAB_00c8f830;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c91368;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c9134c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x3c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a90980 @ 00a90980 (152 bytes) ---

void __thiscall FUN_00a90980(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc328;
    param_1[7] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbaf7c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc520;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc508;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a90a60 @ 00a90a60 (265 bytes) ---

void __fastcall FUN_00a90a60(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar1 = (*(int *)(param_1 + 0x10) - iVar1) / 0xc;
  }
  FUN_00a25786(iVar1);
  iVar1 = 0;
  for (uVar2 = 0;
      (*(int *)(param_1 + 0xc) != 0 &&
      (uVar2 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc)));
      uVar2 = uVar2 + 1) {
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc)));
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + iVar1));
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a257c0(*(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 0xc)));
    iVar1 = iVar1 + 0xc;
  }
  return;
}



// --- FUN_00a90b70 @ 00a90b70 (107 bytes) ---

void __fastcall FUN_00a90b70(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_00cbc520;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc508;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x1c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbaf7c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a90be0 @ 00a90be0 (44 bytes) ---

undefined4 * __thiscall FUN_00a90be0(undefined4 *param_1,byte param_2)

{
  FUN_00a90b70();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -7);
  }
  return param_1 + -7;
}



// --- FUN_00a90c10 @ 00a90c10 (562 bytes) ---

void __thiscall FUN_00a90c10(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc53c;
    param_1[0x8d] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb9970;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc524;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x230;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x72] = 0xf;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x87] = 0xf;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  return;
}



// --- FUN_00a90ea0 @ 00a90ea0 (911 bytes) ---

void __fastcall FUN_00a90ea0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x234) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x230) + 4) + -0x230 + param_1) = &PTR_LAB_00cbc524;
  iVar1 = *(int *)(*(int *)(param_1 + -0x230) + 4);
  *(int *)(iVar1 + -0x234 + param_1) = iVar1 + -0x230;
  if (0xf < *(uint *)(param_1 + -0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c));
  }
  *(undefined4 *)(param_1 + -0x18) = 0xf;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined1 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (0xf < *(uint *)(param_1 + -0x6c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x6c) = 0xf;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined1 *)(param_1 + -0x80) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (*(int *)(param_1 + -0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x110));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0;
  if (*(int *)(param_1 + -0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  *(undefined4 *)(param_1 + -0x118) = 0;
  if (*(int *)(param_1 + -0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x130));
  }
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  *(undefined4 *)(param_1 + -0x128) = 0;
  if (*(int *)(param_1 + -0x140) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x140));
  }
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  *(undefined4 *)(param_1 + -0x138) = 0;
  if (*(int *)(param_1 + -0x150) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x150));
  }
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  *(undefined4 *)(param_1 + -0x148) = 0;
  if (*(int *)(param_1 + -0x160) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x160));
  }
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  *(undefined4 *)(param_1 + -0x158) = 0;
  if (*(int *)(param_1 + -0x170) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x170));
  }
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  *(undefined4 *)(param_1 + -0x168) = 0;
  if (*(int *)(param_1 + -0x180) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x180));
  }
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  *(undefined4 *)(param_1 + -0x178) = 0;
  if (*(int *)(param_1 + -400) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -400));
  }
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  *(undefined4 *)(param_1 + -0x188) = 0;
  if (*(int *)(param_1 + -0x1a0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a0));
  }
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  *(undefined4 *)(param_1 + -0x198) = 0;
  if (*(int *)(param_1 + -0x1b0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b0));
  }
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  *(undefined4 *)(param_1 + -0x1a8) = 0;
  if (*(int *)(param_1 + -0x1c0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c0));
  }
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  *(undefined4 *)(param_1 + -0x1b8) = 0;
  if (*(int *)(param_1 + -0x1d0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d0));
  }
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  *(undefined4 *)(param_1 + -0x1c8) = 0;
  if (0xf < *(uint *)(param_1 + -0x210)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x224));
  }
  *(undefined4 *)(param_1 + -0x214) = 0;
  *(undefined4 *)(param_1 + -0x210) = 0xf;
  *(undefined1 *)(param_1 + -0x224) = 0;
  *(undefined ***)(param_1 + -0x234) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x230) + 4) + -0x230 + param_1) = &PTR_LAB_00cb9970;
  iVar1 = *(int *)(*(int *)(param_1 + -0x230) + 4);
  *(int *)(param_1 + -0x234 + iVar1) = iVar1 + -8;
  return;
}



// --- FUN_00a91280 @ 00a91280 (50 bytes) ---

undefined4 * __thiscall FUN_00a91280(undefined4 *param_1,byte param_2)

{
  FUN_00a90ea0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x8d);
  }
  return param_1 + -0x8d;
}



// --- FUN_00a912c0 @ 00a912c0 (151 bytes) ---

void __fastcall FUN_00a912c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [6];
  byte local_6;
  byte local_5;
  
  FUN_00a253d9(param_1 + -0x1c);
  FUN_00a25282(&local_6);
  local_5 = 0;
  if (local_6 != 0) {
    do {
      FUN_00a2542e(local_c);
      iVar1 = *(int *)(param_1 + -0x14);
      iVar2 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_c);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = iVar2;
      local_5 = local_5 + 1;
      **(int **)(iVar2 + 4) = iVar2;
    } while (local_5 < local_6);
  }
  FUN_00a2522e(param_1 + -0xc);
  FUN_00a25384(param_1 + -8);
  return;
}



// --- FUN_00a91360 @ 00a91360 (428 bytes) ---

void __thiscall FUN_00a91360(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc55c;
    param_1[0x51] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb8004;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc544;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x140;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  return;
}



// --- FUN_00a91560 @ 00a91560 (666 bytes) ---

void __fastcall FUN_00a91560(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x144) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x140) + 4) + -0x140 + param_1) = &PTR_LAB_00cbc544;
  iVar1 = *(int *)(*(int *)(param_1 + -0x140) + 4);
  *(int *)(iVar1 + -0x144 + param_1) = iVar1 + -0x140;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x24));
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  if (*(int *)(param_1 + -0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x34));
  }
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  if (*(int *)(param_1 + -0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x44));
  }
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  if (*(int *)(param_1 + -0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x54));
  }
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  if (*(int *)(param_1 + -100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -100));
  }
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  if (*(int *)(param_1 + -0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x74));
  }
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  if (*(int *)(param_1 + -0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x84));
  }
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  if (*(int *)(param_1 + -0x94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  if (*(int *)(param_1 + -0xa4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa4));
  }
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  if (*(int *)(param_1 + -0xb4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb4));
  }
  *(undefined4 *)(param_1 + -0xb4) = 0;
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  if (*(int *)(param_1 + -0xc4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc4));
  }
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  if (*(int *)(param_1 + -0xd4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd4));
  }
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  if (*(int *)(param_1 + -0xe4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe4));
  }
  *(undefined4 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  if (*(int *)(param_1 + -0xf4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf4));
  }
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  if (*(int *)(param_1 + -0x104) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  if (*(int *)(param_1 + -0x114) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x114));
  }
  *(undefined4 *)(param_1 + -0x114) = 0;
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  if (*(int *)(param_1 + -0x124) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x124));
  }
  *(undefined4 *)(param_1 + -0x124) = 0;
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  if (*(int *)(param_1 + -0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x134));
  }
  *(undefined4 *)(param_1 + -0x134) = 0;
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  *(undefined ***)(param_1 + -0x144) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x140) + 4) + -0x140 + param_1) = &PTR_LAB_00cb8004;
  iVar1 = *(int *)(*(int *)(param_1 + -0x140) + 4);
  *(int *)(iVar1 + -0x144 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a91840 @ 00a91840 (50 bytes) ---

undefined4 * __thiscall FUN_00a91840(undefined4 *param_1,byte param_2)

{
  FUN_00a91560();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x51);
  }
  return param_1 + -0x51;
}



// --- FUN_00a91880 @ 00a91880 (152 bytes) ---

void __thiscall FUN_00a91880(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc57c;
    param_1[0x10] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb8024;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc564;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x3c;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a91960 @ 00a91960 (107 bytes) ---

void __fastcall FUN_00a91960(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x40) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00cbc564;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined ***)(param_1 + -0x40) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00cb8024;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a919d0 @ 00a919d0 (44 bytes) ---

undefined4 * __thiscall FUN_00a919d0(undefined4 *param_1,byte param_2)

{
  FUN_00a91960();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a91a00 @ 00a91a00 (203 bytes) ---

void __thiscall FUN_00a91a00(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined1 local_8;
  
  FUN_00a25384(param_1 + -0x38);
  FUN_00a25384(param_1 + -0x34);
  FUN_00a25384(param_1 + -0x30);
  FUN_00a25282(param_1 + -0x2c);
  FUN_00a2522e(param_1 + -0x2b);
  local_c = 0;
  local_8 = 0;
  FUN_00a255cd(&local_c,5);
  *(byte *)(param_1 + -0x2a) = (byte)local_c >> 2 & 1;
  *(undefined2 *)(param_1 + -0x28) = local_c._2_2_;
  *(byte *)(param_1 + -0x25) = (byte)(local_c >> 10) & 0x3f;
  *(byte *)(param_1 + -0x26) = (byte)(local_c >> 3) & 0x7f;
  *(undefined1 *)(param_1 + -0x24) = local_8;
  FUN_00a2522e(param_1 + -0x23);
  FUN_00a25384(param_1 + -0x20);
  FUN_00a2522e(param_1 + -0x1c);
  FUN_00a8f6b0(param_2,param_1 + -0x18);
  FUN_00a2522e(param_1 + -8);
  return;
}



// --- FUN_00a91ad0 @ 00a91ad0 (176 bytes) ---

void __thiscall FUN_00a91ad0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb8e60;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc584;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// --- FUN_00a91be0 @ 00a91be0 (93 bytes) ---

void __fastcall FUN_00a91be0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbc584;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 8) + -0x20 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 8);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x28;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00a91c40 @ 00a91c40 (78 bytes) ---

undefined4 * __thiscall FUN_00a91c40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -8;
  FUN_00a91be0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = &PTR_LAB_00cb8e60;
  *(int *)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a91ca0 @ 00a91ca0 (176 bytes) ---

void __thiscall FUN_00a91ca0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cb8230;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc59c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00a91db0 @ 00a91db0 (93 bytes) ---

void __fastcall FUN_00a91db0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc59c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  return;
}



