// === GrandFantasia.exe FULL DECOMPILE batch_0656.c (funcs 26201..26240 / 52225) ===

// --- FUN_00a8ada0 @ 00a8ada0 (165 bytes) ---

void __fastcall FUN_00a8ada0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x5c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) = &PTR_LAB_00cbc228;
  iVar1 = *(int *)(*(int *)(param_1 + -0x58) + 4);
  *(int *)(iVar1 + -0x5c + param_1) = iVar1 + -0x58;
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
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined ***)(param_1 + -0x5c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) = &PTR_LAB_00cbac54;
  iVar1 = *(int *)(*(int *)(param_1 + -0x58) + 4);
  *(int *)(iVar1 + -0x5c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8ae60 @ 00a8ae60 (44 bytes) ---

undefined4 * __thiscall FUN_00a8ae60(undefined4 *param_1,byte param_2)

{
  FUN_00a8ada0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x17);
  }
  return param_1 + -0x17;
}



// --- FUN_00a8ae90 @ 00a8ae90 (594 bytes) ---

void __fastcall FUN_00a8ae90(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  uint local_10;
  short local_c [2];
  undefined2 local_8 [2];
  
  local_14 = param_1;
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a2532d(param_1 + -0x54);
  FUN_00a2532d(param_1 + -0x52);
  FUN_00a252d6(param_1 + -0x50);
  FUN_00a252d6(param_1 + -0x4e);
  FUN_00a252d6(param_1 + -0x4c);
  FUN_00a252d6(param_1 + -0x4a);
  FUN_00a252d6(local_c);
  local_10 = 0;
  iVar4 = param_1;
  if (local_c[0] != 0) {
    do {
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(param_1 + -0x40);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x38) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x3c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x3c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_1c,param_1 + -0x44,uVar3,local_8);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x3c);
        *puVar2 = local_8[0];
        *(undefined2 **)(param_1 + -0x3c) = puVar2 + 1;
      }
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_24,param_1 + -0x34,uVar3,local_8);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x2c);
        *puVar2 = local_8[0];
        *(undefined2 **)(param_1 + -0x2c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
      iVar4 = local_14;
    } while (local_10 < (uint)(int)local_c[0]);
  }
  FUN_00a252d6(local_c);
  local_10 = 0;
  if (local_c[0] != 0) {
    do {
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(iVar4 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar4 + -0x1c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(iVar4 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_24,iVar4 + -0x24,uVar3,local_8);
      }
      else {
        puVar2 = *(undefined2 **)(iVar4 + -0x1c);
        *puVar2 = local_8[0];
        *(undefined2 **)(iVar4 + -0x1c) = puVar2 + 1;
      }
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(iVar4 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar4 + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(iVar4 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_1c,iVar4 + -0x14,uVar3,local_8);
      }
      else {
        puVar2 = *(undefined2 **)(iVar4 + -0xc);
        *puVar2 = local_8[0];
        *(undefined2 **)(iVar4 + -0xc) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (uint)(int)local_c[0]);
  }
  return;
}



// --- FUN_00a8b0f0 @ 00a8b0f0 (194 bytes) ---

void __thiscall FUN_00a8b0f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00cbacac;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc248;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}



// --- FUN_00a8b240 @ 00a8b240 (129 bytes) ---

void __fastcall FUN_00a8b240(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00cbc248;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 8) + -0x38 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 8);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x40;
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
  return;
}



// --- FUN_00a8b2d0 @ 00a8b2d0 (78 bytes) ---

undefined4 * __thiscall FUN_00a8b2d0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  FUN_00a8b240();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00cbacac;
  *(int *)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8b330 @ 00a8b330 (275 bytes) ---

void __thiscall FUN_00a8b330(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc284;
    param_1[0x28] = (int)&DAT_00cb66f4;
    param_1[0x25] = (int)lapis::INetCommand::vftable;
    param_1[0x27] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x28] + 4) + 0xa0 + (int)param_1) = &PTR_LAB_00cbad94;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x28] + 4) + 0x9c) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc26c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x94;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x9c;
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
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return;
}



// --- FUN_00a8b4d0 @ 00a8b4d0 (278 bytes) ---

void __fastcall FUN_00a8b4d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x94) + 4) + -0x94 + param_1) = &PTR_LAB_00cbc26c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x94) + 8) + -0x94 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x94) + 4);
  *(int *)(iVar1 + -0x98 + param_1) = iVar1 + -0x94;
  iVar1 = *(int *)(*(int *)(param_1 + -0x94) + 8);
  *(int *)(iVar1 + -0x98 + param_1) = iVar1 + -0x9c;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x28));
  }
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x38));
  }
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x30) = 0;
  if (*(int *)(param_1 + -0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x48));
  }
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined4 *)(param_1 + -0x44) = 0;
  *(undefined4 *)(param_1 + -0x40) = 0;
  if (*(int *)(param_1 + -0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x58));
  }
  *(undefined4 *)(param_1 + -0x58) = 0;
  *(undefined4 *)(param_1 + -0x54) = 0;
  *(undefined4 *)(param_1 + -0x50) = 0;
  if (*(int *)(param_1 + -0x68) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x68));
  }
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x60) = 0;
  if (*(int *)(param_1 + -0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x78));
  }
  *(undefined4 *)(param_1 + -0x78) = 0;
  *(undefined4 *)(param_1 + -0x74) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0;
  if (*(int *)(param_1 + -0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x88));
  }
  *(undefined4 *)(param_1 + -0x88) = 0;
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  return;
}



// --- FUN_00a8b600 @ 00a8b600 (99 bytes) ---

undefined4 * __thiscall FUN_00a8b600(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x25;
  FUN_00a8b4d0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0xa0 + (int)puVar1) = &PTR_LAB_00cbad94;
  *(int *)(*(int *)(param_1[3] + 4) + 0x9c + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8b670 @ 00a8b670 (152 bytes) ---

void __thiscall FUN_00a8b670(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc328;
    param_1[7] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7dfc;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc290;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a8b750 @ 00a8b750 (107 bytes) ---

void __fastcall FUN_00a8b750(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc290;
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
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cb7dfc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8b7c0 @ 00a8b7c0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8b7c0(undefined4 *param_1,byte param_2)

{
  FUN_00a8b750();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -7);
  }
  return param_1 + -7;
}



// --- FUN_00a8b7f0 @ 00a8b7f0 (142 bytes) ---

undefined4 FUN_00a8b7f0(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_10 [8];
  int local_8;
  
  uVar4 = param_1;
  FUN_00a2542e(&local_8);
  iVar5 = param_2;
  while (0 < local_8) {
    local_8 = local_8 + -1;
    FUN_00a2532d(&param_1);
    uVar1 = *(uint *)(iVar5 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar1) >> 1) <=
        (uint)((int)(*(int *)(iVar5 + 8) - uVar1) >> 1))) {
      uVar3 = *(uint *)(iVar5 + 8);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_005fce90(local_10,iVar5,uVar3,&param_1);
    }
    else {
      puVar2 = *(undefined2 **)(iVar5 + 8);
      *puVar2 = (undefined2)param_1;
      *(undefined2 **)(iVar5 + 8) = puVar2 + 1;
    }
  }
  return uVar4;
}



// --- FUN_00a8b880 @ 00a8b880 (23 bytes) ---

void __thiscall FUN_00a8b880(int param_1,undefined4 param_2)

{
  FUN_00a8b7f0(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00a8b8a0 @ 00a8b8a0 (227 bytes) ---

void __thiscall FUN_00a8b8a0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cb7e9c;
    param_1[0x21] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb0a8;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc2c0;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc2a8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x80;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  return;
}



// --- FUN_00a8b990 @ 00a8b990 (448 bytes) ---

void __fastcall FUN_00a8b990(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00a2574c(*(undefined4 *)(param_1 + 8));
  FUN_00a256d7(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0xe));
  FUN_00a25834(param_1 + 0x10);
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0x2c));
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0x2d));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x30));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x34));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x38));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x44), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x48) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x48) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x44) + uVar2 * 4));
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x54), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar2 * 4));
  }
  FUN_00a25f8c(*(undefined1 *)(param_1 + 0x60));
  FUN_00a25712(*(undefined4 *)(param_1 + 100));
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x70) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x70) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x6c) + uVar2 * 4));
  }
  FUN_00a25712(*(undefined4 *)(param_1 + 0x78));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x7c));
  return;
}



// --- FUN_00a8bb90 @ 00a8bb90 (183 bytes) ---

void __fastcall FUN_00a8bb90(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x84) = &PTR_FUN_00cbc2c0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbc2a8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -0x80;
  if (*(int *)(param_1 + -0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x18));
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (0xf < *(uint *)(param_1 + -0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0xf;
  *(undefined1 *)(param_1 + -0x70) = 0;
  *(undefined ***)(param_1 + -0x84) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x80) + 4) + -0x80 + param_1) = &PTR_LAB_00cbb0a8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x80) + 4);
  *(int *)(iVar1 + -0x84 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8bc60 @ 00a8bc60 (50 bytes) ---

undefined4 * __thiscall FUN_00a8bc60(undefined4 *param_1,byte param_2)

{
  FUN_00a8bb90();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x21);
  }
  return param_1 + -0x21;
}



// --- FUN_00a8bca0 @ 00a8bca0 (587 bytes) ---

void __fastcall FUN_00a8bca0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uStack00000004;
  undefined1 local_18 [8];
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_10 = param_1;
  FUN_00a253d9(param_1 + -0x7c);
  FUN_00a2532d(param_1 + -0x78);
  FUN_00a2522e(param_1 + -0x76);
  FUN_00a25c5a(param_1 + -0x74);
  FUN_00a2522e(param_1 + -0x58);
  FUN_00a2522e(param_1 + -0x57);
  FUN_00a25384(param_1 + -0x54);
  FUN_00a25384(param_1 + -0x50);
  FUN_00a25384(param_1 + -0x4c);
  FUN_00a253d9(param_1 + -0x48);
  FUN_00a25483(&local_c);
  uStack00000004 = 0;
  iVar5 = param_1;
  if (local_c != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(param_1 + -0x40);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x38) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x3c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x3c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,param_1 + -0x44,uVar3,&local_8);
        iVar5 = local_10;
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x3c);
        *puVar2 = local_8;
        *(undefined4 **)(param_1 + -0x3c) = puVar2 + 1;
      }
      uStack00000004 = uStack00000004 + 1;
    } while (uStack00000004 < local_c);
  }
  FUN_00a25483(&local_c);
  uStack00000004 = 0;
  iVar4 = iVar5;
  if (local_c != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(iVar5 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x28) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0x2c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar5 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,iVar5 + -0x34,uVar3,&local_8);
        iVar4 = local_10;
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0x2c);
        *puVar2 = local_8;
        *(undefined4 **)(iVar5 + -0x2c) = puVar2 + 1;
      }
      uStack00000004 = uStack00000004 + 1;
    } while (uStack00000004 < local_c);
  }
  FUN_00a2522e(iVar4 + -0x24);
  FUN_00a25384(iVar4 + -0x20);
  FUN_00a25483(&local_c);
  uStack00000004 = 0;
  iVar5 = iVar4;
  if (local_c != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(iVar4 + -0x18);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x10) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x14) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x14);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,iVar4 + -0x1c,uVar3,&local_8);
        iVar5 = local_10;
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x14);
        *puVar2 = local_8;
        *(undefined4 **)(iVar4 + -0x14) = puVar2 + 1;
      }
      uStack00000004 = uStack00000004 + 1;
    } while (uStack00000004 < local_c);
  }
  FUN_00a25384(iVar5 + -0xc);
  FUN_00a252d6(iVar5 + -8);
  return;
}



// --- FUN_00a8bef0 @ 00a8bef0 (179 bytes) ---

void __thiscall FUN_00a8bef0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc2e0;
    param_1[0x14] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb1a4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc2dc;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc2c4;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x4c;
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
  return;
}



// --- FUN_00a8bff0 @ 00a8bff0 (329 bytes) ---

void __fastcall FUN_00a8bff0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 4));
    if ((*(int *)(param_1 + 0x20) == 0) ||
       ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 4));
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2574c(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar2 * 4));
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 3;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x40), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x44) - iVar1 >> 3))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x44) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 8));
    if ((*(int *)(param_1 + 0x40) == 0) ||
       ((uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x40) + 4 + uVar2 * 8));
  }
  return;
}



// --- FUN_00a8c140 @ 00a8c140 (165 bytes) ---

void __fastcall FUN_00a8c140(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x50) = &PTR_FUN_00cbc2dc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cbc2c4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -0x4c;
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
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined ***)(param_1 + -0x50) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cbb1a4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8c200 @ 00a8c200 (44 bytes) ---

undefined4 * __thiscall FUN_00a8c200(undefined4 *param_1,byte param_2)

{
  FUN_00a8c140();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00a8c230 @ 00a8c230 (179 bytes) ---

void __thiscall FUN_00a8c230(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc304;
    param_1[0x15] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb1c4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc300;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc2e8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x50;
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
  return;
}



// --- FUN_00a8c340 @ 00a8c340 (342 bytes) ---

void __fastcall FUN_00a8c340(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_00a25712(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 4));
    if ((*(int *)(param_1 + 0x20) == 0) ||
       ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 4));
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2574c(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar2 * 4));
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 3;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x40), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x44) - iVar1 >> 3))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x44) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 8));
    if ((*(int *)(param_1 + 0x40) == 0) ||
       ((uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + 0x40) + 4 + uVar2 * 8));
  }
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x4c));
  return;
}



// --- FUN_00a8c4a0 @ 00a8c4a0 (165 bytes) ---

void __fastcall FUN_00a8c4a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x54) = &PTR_FUN_00cbc300;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_LAB_00cbc2e8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x50) + 4);
  *(int *)(iVar1 + -0x54 + param_1) = iVar1 + -0x50;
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
  *(undefined ***)(param_1 + -0x54) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_LAB_00cbb1c4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x50) + 4);
  *(int *)(iVar1 + -0x54 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8c560 @ 00a8c560 (44 bytes) ---

undefined4 * __thiscall FUN_00a8c560(undefined4 *param_1,byte param_2)

{
  FUN_00a8c4a0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x15);
  }
  return param_1 + -0x15;
}



// --- FUN_00a8c590 @ 00a8c590 (152 bytes) ---

void __thiscall FUN_00a8c590(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc328;
    param_1[7] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb1e4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc324;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc30c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a8c670 @ 00a8c670 (146 bytes) ---

void __fastcall FUN_00a8c670(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
  }
  FUN_00a257c0(iVar1);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 3))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x10) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + 0xc) + uVar2 * 8));
    if ((*(int *)(param_1 + 0xc) == 0) ||
       ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_00a2574c(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + uVar2 * 8));
  }
  return;
}



// --- FUN_00a8c710 @ 00a8c710 (63 bytes) ---

int FUN_00a8c710(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + -8;
      *(undefined4 *)((param_3 - param_2) + iVar2) = *(undefined4 *)(iVar1 + -8);
      *(undefined4 *)((param_3 - param_2) + 4 + iVar2) = *(undefined4 *)(iVar1 + -4);
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  return param_3 + (param_2 - param_1 >> 3) * -8;
}



// --- FUN_00a8c750 @ 00a8c750 (107 bytes) ---

void __fastcall FUN_00a8c750(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_00cbc324;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc30c;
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
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbb1e4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8c7c0 @ 00a8c7c0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8c7c0(undefined4 *param_1,byte param_2)

{
  FUN_00a8c750();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -7);
  }
  return param_1 + -7;
}



// --- FUN_00a8c7f0 @ 00a8c7f0 (574 bytes) ---

void __thiscall
FUN_00a8c7f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21850;
  local_10 = ExceptionList;
  uStack_30 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_5;
  local_1c = param_5[1];
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar5 >> 3;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    uVar6 = param_4;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_4) {
      uVar8 = FUN_00a85ac0();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = FUN_00b1fdc0(uVar7,0);
      uVar6 = (uint)param_5 >> 8;
      param_5 = (undefined4 *)(uVar6 << 8);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_009ef4c0(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,param_4,param_5);
      uVar2 = FUN_009eba30(uVar2,param_4,&local_20);
      param_5 = (undefined4 *)(uVar6 << 8);
      FUN_009ef4c0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,param_4,param_5);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(param_1 + 8) = iVar4 + (param_4 + iVar3) * 8;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)(iVar5 - param_3 >> 3) < uVar6) {
      FUN_009efef0(param_3,iVar5,uVar6 * 8 + param_3);
      local_8 = 2;
      FUN_009eba30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_20)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 8;
      FUN_00a87490(param_3,*(int *)(param_1 + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_009efef0(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00a8c710(param_3,iVar4,iVar5);
    FUN_00a87490(param_3,uVar6 * 8 + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00a8c96a @ 00a8c96a (9 bytes) ---

void Catch_All_00a8c96a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00a8ca50 @ 00a8ca50 (137 bytes) ---

void __thiscall FUN_00a8ca50(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 3 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 3;
  }
  FUN_00a8c7f0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 8;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00a8cae0 @ 00a8cae0 (189 bytes) ---

void __thiscall FUN_00a8cae0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc348;
    param_1[0x23] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb224;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc330;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x88;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return;
}



// --- FUN_00a8cbf0 @ 00a8cbf0 (204 bytes) ---

void __fastcall FUN_00a8cbf0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x8c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x88) + 4) + -0x88 + param_1) = &PTR_LAB_00cbc330;
  iVar1 = *(int *)(*(int *)(param_1 + -0x88) + 4);
  *(int *)(iVar1 + -0x8c + param_1) = iVar1 + -0x88;
  if (*(int *)(param_1 + -0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x18));
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (0xf < *(uint *)(param_1 + -0x5c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0xf;
  *(undefined1 *)(param_1 + -0x70) = 0;
  *(undefined ***)(param_1 + -0x8c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x88) + 4) + -0x88 + param_1) = &PTR_LAB_00cbb224;
  iVar1 = *(int *)(*(int *)(param_1 + -0x88) + 4);
  *(int *)(iVar1 + -0x8c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8ccd0 @ 00a8ccd0 (50 bytes) ---

undefined4 * __thiscall FUN_00a8ccd0(undefined4 *param_1,byte param_2)

{
  FUN_00a8cbf0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x23);
  }
  return param_1 + -0x23;
}



// --- FUN_00a8cd10 @ 00a8cd10 (152 bytes) ---

void __thiscall FUN_00a8cd10(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00c90f80;
    param_1[10] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb288;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc368;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc350;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x24;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00a8cdf0 @ 00a8cdf0 (107 bytes) ---

void __fastcall FUN_00a8cdf0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x28) = &PTR_FUN_00cbc368;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00cbc350;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x28) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_00cbb288;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -8;
  return;
}



