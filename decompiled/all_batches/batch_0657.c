// === GrandFantasia.exe FULL DECOMPILE batch_0657.c (funcs 26241..26280 / 52225) ===

// --- FUN_00a8ce60 @ 00a8ce60 (64 bytes) ---

void __thiscall FUN_00a8ce60(int param_1,undefined4 param_2)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2574c(*(undefined4 *)(param_1 + 0xc));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x10));
  FUN_00661070(param_2,param_1 + 0x14);
  return;
}



// --- FUN_00a8cea0 @ 00a8cea0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8cea0(undefined4 *param_1,byte param_2)

{
  FUN_00a8cdf0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -10);
  }
  return param_1 + -10;
}



// --- FUN_00a8ced0 @ 00a8ced0 (152 bytes) ---

void __thiscall FUN_00a8ced0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc388;
    param_1[0xb] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb630;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc384;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc36c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x28;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00a8cf70 @ 00a8cf70 (182 bytes) ---

void __fastcall FUN_00a8cf70(int param_1)

{
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x18) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 & 0xffff;
  }
  FUN_00a2569c(uStack00000004);
  if (0 < (short)uStack00000004) {
    uVar1 = 0;
    do {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar1 * 4));
      uVar1 = uVar1 + 1;
      uStack00000004 = uStack00000004 - 1;
    } while (uStack00000004 != 0);
  }
  return;
}



// --- FUN_00a8d070 @ 00a8d070 (107 bytes) ---

void __fastcall FUN_00a8d070(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x2c) = &PTR_FUN_00cbc384;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc36c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined ***)(param_1 + -0x2c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbb630;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8d0e0 @ 00a8d0e0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8d0e0(undefined4 *param_1,byte param_2)

{
  FUN_00a8d070();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xb);
  }
  return param_1 + -0xb;
}



// --- FUN_00a8d110 @ 00a8d110 (212 bytes) ---

void __thiscall FUN_00a8d110(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  FUN_00a252d6(param_1 + -0x24);
  FUN_00a252d6(param_1 + -0x22);
  FUN_00a252d6(param_1 + -0x20);
  FUN_00a25384(param_1 + -0x1c);
  FUN_00a25384(param_1 + -8);
  param_2 = 0;
  FUN_00a252d6(&param_2);
  local_c = 0;
  if (0 < (short)param_2) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(param_1 + -0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x10) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x10);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_14,param_1 + -0x18,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x10);
        *puVar2 = local_8;
        *(undefined4 **)(param_1 + -0x10) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((short)local_c < (short)param_2);
  }
  return;
}



// --- FUN_00a8d1f0 @ 00a8d1f0 (161 bytes) ---

void __thiscall FUN_00a8d1f0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc388;
    param_1[0xb] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbb7ec;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc390;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x28;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_00a8d2e0 @ 00a8d2e0 (121 bytes) ---

void __fastcall FUN_00a8d2e0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x2c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc390;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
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
  *(undefined ***)(param_1 + -0x2c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbb7ec;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8d360 @ 00a8d360 (44 bytes) ---

undefined4 * __thiscall FUN_00a8d360(undefined4 *param_1,byte param_2)

{
  FUN_00a8d2e0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xb);
  }
  return param_1 + -0xb;
}



// --- FUN_00a8d390 @ 00a8d390 (176 bytes) ---

void __thiscall FUN_00a8d390(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cbb8e4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc3a8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a8d4a0 @ 00a8d4a0 (93 bytes) ---

void __fastcall FUN_00a8d4a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cbc3a8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x24;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00a8d500 @ 00a8d500 (78 bytes) ---

undefined4 * __thiscall FUN_00a8d500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -7;
  FUN_00a8d4a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = &PTR_LAB_00cbb8e4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8d560 @ 00a8d560 (171 bytes) ---

void __thiscall FUN_00a8d560(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc388;
    param_1[0xb] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbbe4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc3cc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x28;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_00a8d650 @ 00a8d650 (107 bytes) ---

void __fastcall FUN_00a8d650(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x2c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc3cc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x2c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbbbe4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8d6c0 @ 00a8d6c0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8d6c0(undefined4 *param_1,byte param_2)

{
  FUN_00a8d650();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xb);
  }
  return param_1 + -0xb;
}



// --- FUN_00a8d6f0 @ 00a8d6f0 (126 bytes) ---

void __thiscall FUN_00a8d6f0(int param_1,undefined4 param_2)

{
  FUN_00a252d6((undefined2 *)(param_1 + -0x24));
  switch(*(undefined2 *)(param_1 + -0x24)) {
  case 0:
    FUN_00a252d6(param_1 + -0x22);
    return;
  case 1:
    FUN_00a252d6(param_1 + -0x22);
    FUN_00a89650(param_2,param_1 + -0x14);
    break;
  case 2:
  case 3:
    FUN_00a2532d(param_1 + -0x20);
    FUN_00a25384(param_1 + -0x1c);
    FUN_00a2532d(param_1 + -0x18);
    return;
  }
  return;
}



// --- FUN_00a8d780 @ 00a8d780 (183 bytes) ---

void __thiscall FUN_00a8d780(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc2e0;
    param_1[0x14] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbc5c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc3e4;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x4c;
  *(undefined2 *)(param_1 + 2) = 0;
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



// --- FUN_00a8d890 @ 00a8d890 (165 bytes) ---

void __fastcall FUN_00a8d890(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x50) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cbc3e4;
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
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_00cbbc5c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar1 + -0x50 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8d950 @ 00a8d950 (44 bytes) ---

undefined4 * __thiscall FUN_00a8d950(undefined4 *param_1,byte param_2)

{
  FUN_00a8d890();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00a8d980 @ 00a8d980 (170 bytes) ---

void __thiscall FUN_00a8d980(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc418;
    param_1[0x12] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbc7c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc414;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc3fc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x44;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}



// --- FUN_00a8da80 @ 00a8da80 (143 bytes) ---

void __fastcall FUN_00a8da80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x48) = &PTR_FUN_00cbc414;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00cbc3fc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -0x44;
  if (*(int *)(param_1 + -0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x18));
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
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
  *(undefined ***)(param_1 + -0x48) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_00cbbc7c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x44) + 4);
  *(int *)(iVar1 + -0x48 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8db20 @ 00a8db20 (111 bytes) ---

undefined4 FUN_00a8db20(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
  }
  FUN_00a25786(iVar2);
  puVar3 = *(undefined2 **)(param_2 + 4);
  if (*(undefined2 **)(param_2 + 8) < puVar3) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined2 **)(param_2 + 8);
    if (puVar1 < *(undefined2 **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (puVar3 == puVar1) break;
    if (*(undefined2 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    FUN_00a2569c(*puVar3);
    if (*(undefined2 **)(param_2 + 8) <= puVar3) {
      FUN_004dd294();
    }
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



// --- FUN_00a8db90 @ 00a8db90 (96 bytes) ---

void __thiscall FUN_00a8db90(int param_1,undefined4 param_2)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a2569c(*(undefined2 *)(param_1 + 10));
  FUN_00a8db20(param_2,param_1 + 0xc);
  FUN_00a8db20(param_2,param_1 + 0x1c);
  FUN_00a8db20(param_2,param_1 + 0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x3c));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x40));
  return;
}



// --- FUN_00a8dbf0 @ 00a8dbf0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8dbf0(undefined4 *param_1,byte param_2)

{
  FUN_00a8da80();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x12);
  }
  return param_1 + -0x12;
}



// --- FUN_00a8dc20 @ 00a8dc20 (161 bytes) ---

void __thiscall FUN_00a8dc20(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc43c;
    param_1[0xf] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbc9c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc438;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc420;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x38;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}



// --- FUN_00a8dd20 @ 00a8dd20 (121 bytes) ---

void __fastcall FUN_00a8dd20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x3c) = &PTR_FUN_00cbc438;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00cbc420;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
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
  *(undefined ***)(param_1 + -0x3c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00cbbc9c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8dda0 @ 00a8dda0 (85 bytes) ---

void __thiscall FUN_00a8dda0(int param_1,undefined4 param_2)

{
  FUN_00a2569c(*(undefined2 *)(param_1 + 8));
  FUN_00a25712(*(undefined4 *)(param_1 + 0xc));
  FUN_00a25712(*(undefined4 *)(param_1 + 0x10));
  FUN_00a2569c(*(undefined2 *)(param_1 + 0x14));
  FUN_006621b0(param_2,param_1 + 0x18);
  FUN_00a8db20(param_2,param_1 + 0x28);
  return;
}



// --- FUN_00a8de00 @ 00a8de00 (44 bytes) ---

undefined4 * __thiscall FUN_00a8de00(undefined4 *param_1,byte param_2)

{
  FUN_00a8dd20();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xf);
  }
  return param_1 + -0xf;
}



// --- FUN_00a8de30 @ 00a8de30 (176 bytes) ---

void __thiscall FUN_00a8de30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cbbf48;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc444;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_00a8df40 @ 00a8df40 (93 bytes) ---

void __fastcall FUN_00a8df40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc444;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 8) + -0x18 + param_1) = &PTR_LAB_00cbae4c;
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



// --- FUN_00a8dfa0 @ 00a8dfa0 (78 bytes) ---

undefined4 * __thiscall FUN_00a8dfa0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -6;
  FUN_00a8df40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = &PTR_LAB_00cbbf48;
  *(int *)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8e000 @ 00a8e000 (161 bytes) ---

void __thiscall FUN_00a8e000(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbbb78;
    param_1[0xe] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbbfe4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc45c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x34;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// --- FUN_00a8e0f0 @ 00a8e0f0 (121 bytes) ---

void __fastcall FUN_00a8e0f0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x38) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_00cbc45c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 4);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -0x34;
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
  *(undefined ***)(param_1 + -0x38) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_00cbbfe4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x34) + 4);
  *(int *)(iVar1 + -0x38 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8e170 @ 00a8e170 (44 bytes) ---

undefined4 * __thiscall FUN_00a8e170(undefined4 *param_1,byte param_2)

{
  FUN_00a8e0f0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xe);
  }
  return param_1 + -0xe;
}



// --- FUN_00a8e1a0 @ 00a8e1a0 (176 bytes) ---

void __thiscall FUN_00a8e1a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cbc03c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc474;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// --- FUN_00a8e2b0 @ 00a8e2b0 (93 bytes) ---

void __fastcall FUN_00a8e2b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbc474;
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



// --- FUN_00a8e310 @ 00a8e310 (78 bytes) ---

undefined4 * __thiscall FUN_00a8e310(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -8;
  FUN_00a8e2b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2c + (int)puVar1) = &PTR_LAB_00cbc03c;
  *(int *)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a8e370 @ 00a8e370 (111 bytes) ---

void __thiscall FUN_00a8e370(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 3) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 3))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    *(undefined4 **)(param_1 + 8) = puVar2 + 2;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a87d40(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00a8e3e0 @ 00a8e3e0 (122 bytes) ---

void __thiscall FUN_00a8e3e0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 7U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 8U >> 3)) {
    FUN_00a86690(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar4 = uVar3 >> 3;
  if (*(uint *)(param_1 + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined2 *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar3 & 7) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



