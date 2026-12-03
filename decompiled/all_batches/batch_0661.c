// === GrandFantasia.exe FULL DECOMPILE batch_0661.c (funcs 26401..26440 / 52225) ===

// --- FUN_00a94c90 @ 00a94c90 (135 bytes) ---

void __fastcall FUN_00a94c90(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc674;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbae4c;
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
    FUN_004fd590(*(int *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),param_1 + -0x24,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a94d20 @ 00a94d20 (221 bytes) ---

void __thiscall FUN_00a94d20(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6a4;
    param_1[0x1d] = (int)&DAT_00cb66f4;
    param_1[0x1a] = (int)lapis::INetCommand::vftable;
    param_1[0x1c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x1d] + 4) + 0x74 + (int)param_1) = &PTR_LAB_00cb9a00;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x1d] + 4) + 0x70) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc68c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x68;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x70;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return;
}



// --- FUN_00a94e80 @ 00a94e80 (225 bytes) ---

void __fastcall FUN_00a94e80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x68) + 4) + -0x68 + param_1) = &PTR_LAB_00cbc68c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x68) + 8) + -0x68 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x68) + 4);
  *(int *)(iVar1 + -0x6c + param_1) = iVar1 + -0x68;
  iVar1 = *(int *)(*(int *)(param_1 + -0x68) + 8);
  *(int *)(iVar1 + -0x6c + param_1) = iVar1 + -0x70;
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
  if (*(int *)(param_1 + -0x50) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x50),*(undefined4 *)(param_1 + -0x4c),param_1 + -0x54,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  return;
}



// --- FUN_00a94f80 @ 00a94f80 (176 bytes) ---

void __thiscall FUN_00a94f80(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cb9ab0;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc6b0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- FUN_00a95090 @ 00a95090 (90 bytes) ---

void __thiscall
FUN_00a95090(int param_1,int *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t _DstSize;
  int iVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8) - (int)param_6 >> 3;
    _DstSize = iVar1 * 8;
    if (0 < iVar1) {
      _memmove_s(param_4,_DstSize,param_6,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)param_4);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_00a950f0 @ 00a950f0 (156 bytes) ---

int __thiscall FUN_00a950f0(int param_1,int param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      FUN_00a85ac0();
      uVar2 = extraout_ECX;
    }
    iVar1 = FUN_00b1fdc0(uVar3,uVar2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + uVar3 * 8;
    uVar3 = *(uint *)(param_2 + 8);
    if (uVar3 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar1 = (int)(uVar3 - (int)_Src) >> 3;
    _DstSize = iVar1 * 8;
    if (iVar1 != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}



// --- FUN_00a95190 @ 00a95190 (292 bytes) ---

int __thiscall FUN_00a95190(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 3, uVar7 == 0)) {
      FUN_00adb840();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      FUN_00adacc0(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3) * 8;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 3;
      }
      iVar6 = iVar4 + iVar6 * 8;
      FUN_00adacc0(iVar4,iVar6,iVar1);
      uVar3 = FUN_00a87ab0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
    }
    cVar2 = FUN_00a860b0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00a87ab0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00a952c0 @ 00a952c0 (119 bytes) ---

void __fastcall FUN_00a952c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc6b0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_00801fd0(*(int *)(param_1 + -0x18),*(undefined4 *)(param_1 + -0x14),param_1 + -0x1c,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x18));
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  return;
}



// --- FUN_00a95340 @ 00a95340 (3039 bytes) ---

void __thiscall FUN_00a95340(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 local_170 [8];
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  undefined1 local_158 [8];
  undefined1 local_150 [8];
  undefined1 local_148 [8];
  undefined1 local_140 [8];
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [4];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [4];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ushort local_14 [2];
  undefined4 local_10;
  undefined1 local_c [4];
  undefined2 local_8 [2];
  
  FUN_00a252d6(param_1 + -0x278);
  FUN_00a2532d(local_14);
  local_68 = 0;
  if (local_14[0] != 0) {
    local_3c = param_1 + -0x274;
    local_44 = param_1 + -0x264;
    local_24 = param_1 + -0x254;
    local_64 = param_1 + -0x244;
    local_90 = param_1 + -0x234;
    local_2c = param_1 + -0x214;
    local_4c = param_1 + -0x204;
    local_34 = param_1 + -500;
    local_5c = param_1 + -0x1e4;
    local_18 = param_1 + -0x1d4;
    local_54 = param_1 + -0x1c4;
    local_1c = param_1 + -0x1b4;
    local_20 = param_1 + -0x1a4;
    local_28 = param_1 + -0x194;
    local_30 = param_1 + -0x184;
    local_38 = param_1 + -0x174;
    local_40 = param_1 + -0x164;
    local_48 = param_1 + -0x154;
    local_50 = param_1 + -0x144;
    local_58 = param_1 + -0x134;
    local_60 = param_1 + -0x124;
    local_98 = param_1 + -0x114;
    local_78 = param_1 + -0x104;
    local_80 = param_1 + -0xf4;
    local_a0 = param_1 + -0xe4;
    local_b0 = param_1 + -0xd4;
    local_6c = param_1 + -0xc4;
    local_a8 = param_1 + -0xb4;
    local_70 = param_1 + -0xa4;
    local_74 = param_1 + -0x94;
    local_7c = param_1 + -0x84;
    local_84 = param_1 + -0x74;
    local_8c = param_1 + -100;
    local_94 = param_1 + -0x54;
    local_9c = param_1 + -0x44;
    local_a4 = param_1 + -0x34;
    local_ac = param_1 + -0x24;
    local_b4 = param_1 + -0x14;
    do {
      FUN_00a25384(&local_10);
      uVar1 = *(uint *)(local_3c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_3c + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_3c + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_3c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_d8,local_3c,uVar5,&local_10);
      }
      else {
        puVar2 = *(undefined4 **)(local_3c + 8);
        *puVar2 = local_10;
        *(undefined4 **)(local_3c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_44 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_44 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_128,local_44,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_44 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_44 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_24 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_24 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_24 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_24 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e8,local_24,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_24 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_24 + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_10);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_64 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_168,local_64,uVar5,&local_10);
      }
      else {
        puVar2 = *(undefined4 **)(local_64 + 8);
        *puVar2 = local_10;
        *(undefined4 **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a25384(&local_c0);
      FUN_00a25384(&local_bc);
      local_c8 = local_c0;
      local_c4 = local_bc;
      FUN_00a8e370(&local_c8);
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(param_1 + -0x220);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x218) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x21c) - uVar1) >> 1))) {
        uVar5 = *(uint *)(param_1 + -0x21c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f8,param_1 + -0x224,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x21c);
        *puVar3 = local_8[0];
        *(undefined2 **)(param_1 + -0x21c) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_2c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_2c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_2c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_2c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_138,local_2c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_2c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_2c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_4c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_108,local_4c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_4c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_4c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_34 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_34 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_34 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_34 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_158,local_34,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_34 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_34 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_5c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_118,local_5c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_5c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_5c + 8) = puVar3 + 1;
      }
      FUN_00a25282((int)&param_2 + 3);
      uVar1 = *(uint *)(local_18 + 4);
      if ((uVar1 == 0) || (*(int *)(local_18 + 0xc) - uVar1 <= *(int *)(local_18 + 8) - uVar1)) {
        uVar5 = *(uint *)(local_18 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_148,local_18,uVar5,(int)&param_2 + 3);
      }
      else {
        puVar4 = *(undefined1 **)(local_18 + 8);
        *puVar4 = param_2._3_1_;
        *(undefined1 **)(local_18 + 8) = puVar4 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_54 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d0,local_54,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_54 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_54 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_1c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_1c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_1c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_1c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e0,local_1c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_1c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_1c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_20 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_20 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_20 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_20 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f0,local_20,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_20 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_20 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_28 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_28 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_28 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_28 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_100,local_28,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_28 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_28 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_30 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_30 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_30 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_30 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_110,local_30,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_30 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_30 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_38 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_38 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_38 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_38 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_120,local_38,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_38 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_38 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_40 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_40 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_40 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_40 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_130,local_40,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_40 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_40 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_48 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_140,local_48,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_48 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_48 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_50 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_150,local_50,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_50 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_50 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_58 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_160,local_58,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_58 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_58 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_60 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_170,local_60,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_60 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a2542e(local_b8);
      FUN_00ba9d20(local_b8);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a25483(local_88);
      FUN_00ba9d20(local_88);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a25384(&local_10);
      FUN_00ba9d20(&local_10);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      local_68 = local_68 + 1;
    } while ((ushort)local_68 < local_14[0]);
  }
  return;
}



// --- FUN_00a95f20 @ 00a95f20 (3025 bytes) ---

void __thiscall FUN_00a95f20(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 local_170 [8];
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  undefined1 local_158 [8];
  undefined1 local_150 [8];
  undefined1 local_148 [8];
  undefined1 local_140 [8];
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [4];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [4];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ushort local_14 [2];
  undefined4 local_10;
  undefined1 local_c [4];
  undefined2 local_8 [2];
  
  FUN_00a2532d(local_14);
  local_68 = 0;
  if (local_14[0] != 0) {
    local_3c = param_1 + -0x274;
    local_44 = param_1 + -0x264;
    local_24 = param_1 + -0x254;
    local_64 = param_1 + -0x244;
    local_90 = param_1 + -0x234;
    local_2c = param_1 + -0x214;
    local_4c = param_1 + -0x204;
    local_34 = param_1 + -500;
    local_5c = param_1 + -0x1e4;
    local_18 = param_1 + -0x1d4;
    local_54 = param_1 + -0x1c4;
    local_1c = param_1 + -0x1b4;
    local_20 = param_1 + -0x1a4;
    local_28 = param_1 + -0x194;
    local_30 = param_1 + -0x184;
    local_38 = param_1 + -0x174;
    local_40 = param_1 + -0x164;
    local_48 = param_1 + -0x154;
    local_50 = param_1 + -0x144;
    local_58 = param_1 + -0x134;
    local_60 = param_1 + -0x124;
    local_98 = param_1 + -0x114;
    local_78 = param_1 + -0x104;
    local_80 = param_1 + -0xf4;
    local_a0 = param_1 + -0xe4;
    local_b0 = param_1 + -0xd4;
    local_6c = param_1 + -0xc4;
    local_a8 = param_1 + -0xb4;
    local_70 = param_1 + -0xa4;
    local_74 = param_1 + -0x94;
    local_7c = param_1 + -0x84;
    local_84 = param_1 + -0x74;
    local_8c = param_1 + -100;
    local_94 = param_1 + -0x54;
    local_9c = param_1 + -0x44;
    local_a4 = param_1 + -0x34;
    local_ac = param_1 + -0x24;
    local_b4 = param_1 + -0x14;
    do {
      FUN_00a25384(&local_10);
      uVar1 = *(uint *)(local_3c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_3c + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_3c + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_3c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_d8,local_3c,uVar5,&local_10);
      }
      else {
        puVar2 = *(undefined4 **)(local_3c + 8);
        *puVar2 = local_10;
        *(undefined4 **)(local_3c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_44 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_44 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_128,local_44,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_44 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_44 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_24 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_24 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_24 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_24 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e8,local_24,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_24 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_24 + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_10);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_64 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_168,local_64,uVar5,&local_10);
      }
      else {
        puVar2 = *(undefined4 **)(local_64 + 8);
        *puVar2 = local_10;
        *(undefined4 **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a25384(&local_c0);
      FUN_00a25384(&local_bc);
      local_c8 = local_c0;
      local_c4 = local_bc;
      FUN_00a8e370(&local_c8);
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(param_1 + -0x220);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x218) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x21c) - uVar1) >> 1))) {
        uVar5 = *(uint *)(param_1 + -0x21c);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f8,param_1 + -0x224,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(param_1 + -0x21c);
        *puVar3 = local_8[0];
        *(undefined2 **)(param_1 + -0x21c) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_2c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_2c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_2c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_2c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_138,local_2c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_2c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_2c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_4c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_4c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_4c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_4c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_108,local_4c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_4c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_4c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_34 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_34 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_34 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_34 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_158,local_34,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_34 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_34 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_5c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_118,local_5c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_5c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_5c + 8) = puVar3 + 1;
      }
      FUN_00a25282((int)&param_2 + 3);
      uVar1 = *(uint *)(local_18 + 4);
      if ((uVar1 == 0) || (*(int *)(local_18 + 0xc) - uVar1 <= *(int *)(local_18 + 8) - uVar1)) {
        uVar5 = *(uint *)(local_18 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_148,local_18,uVar5,(int)&param_2 + 3);
      }
      else {
        puVar4 = *(undefined1 **)(local_18 + 8);
        *puVar4 = param_2._3_1_;
        *(undefined1 **)(local_18 + 8) = puVar4 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_54 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d0,local_54,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_54 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_54 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_1c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_1c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_1c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_1c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e0,local_1c,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_1c + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_1c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_20 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_20 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_20 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_20 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f0,local_20,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_20 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_20 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_28 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_28 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_28 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_28 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_100,local_28,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_28 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_28 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_30 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_30 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_30 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_30 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_110,local_30,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_30 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_30 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_38 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_38 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_38 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_38 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_120,local_38,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_38 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_38 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_40 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_40 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_40 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_40 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_130,local_40,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_40 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_40 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_48 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_48 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_48 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_48 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_140,local_48,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_48 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_48 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_50 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_150,local_50,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_50 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_50 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_58 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_160,local_58,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_58 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_58 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_60 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_170,local_60,uVar5,local_8);
      }
      else {
        puVar3 = *(undefined2 **)(local_60 + 8);
        *puVar3 = local_8[0];
        *(undefined2 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a2542e(local_b8);
      FUN_00ba9d20(local_b8);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a25483(local_88);
      FUN_00ba9d20(local_88);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a25384(&local_10);
      FUN_00ba9d20(&local_10);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a252d6(local_8);
      FUN_005fda40(local_8);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      FUN_00a2532d(local_c);
      FUN_005fda40(local_c);
      local_68 = local_68 + 1;
    } while ((ushort)local_68 < local_14[0]);
  }
  return;
}



// --- FUN_00a96b00 @ 00a96b00 (203 bytes) ---

void __thiscall FUN_00a96b00(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6ec;
    param_1[0x17] = (int)&DAT_00cb66f4;
    param_1[0x14] = (int)lapis::INetCommand::vftable;
    param_1[0x16] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x17] + 4) + 0x5c + (int)param_1) = &PTR_LAB_00cba20c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x17] + 4) + 0x58) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc6d4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x50;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x58;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



// --- FUN_00a96c50 @ 00a96c50 (202 bytes) ---

void __fastcall FUN_00a96c50(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_LAB_00cbc6d4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 8) + -0x50 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x50) + 4);
  *(int *)(iVar1 + -0x54 + param_1) = iVar1 + -0x50;
  iVar1 = *(int *)(*(int *)(param_1 + -0x50) + 8);
  *(int *)(iVar1 + -0x54 + param_1) = iVar1 + -0x58;
  if (*(int *)(param_1 + -0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x18));
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  if (*(int *)(param_1 + -0x28) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),param_1 + -0x2c,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x28));
  }
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0x34),param_1 + -0x3c,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x38));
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
  return;
}



// --- FUN_00a96d30 @ 00a96d30 (3995 bytes) ---

void __thiscall FUN_00a96d30(int param_1,undefined4 param_2)

{
  uint uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  uint local_14;
  int local_10;
  int local_c;
  ushort local_8 [2];
  
  local_10 = param_1;
  FUN_00a25384(param_1 + -0x2a4);
  FUN_00a252d6(param_1 + -0x2a0);
  FUN_00a252d6(param_1 + -0x29e);
  FUN_00a252d6(param_1 + -0x29c);
  FUN_00a252d6(param_1 + -0x29a);
  FUN_00a252d6(param_1 + -0x298);
  FUN_00a252d6(param_1 + -0x296);
  FUN_00a252d6(param_1 + -0x294);
  FUN_00a252d6(param_1 + -0x292);
  FUN_00a252d6(param_1 + -0x290);
  FUN_00a252d6(param_1 + -0x28e);
  FUN_00a252d6(param_1 + -0x28c);
  FUN_00a252d6(param_1 + -0x28a);
  FUN_00a252d6(param_1 + -0x288);
  FUN_00a252d6(param_1 + -0x286);
  FUN_00a252d6(param_1 + -0x284);
  FUN_00a252d6(param_1 + -0x282);
  FUN_00a25384(param_1 + -0x280);
  FUN_00a25384(param_1 + -0x27c);
  FUN_00a25384(param_1 + -0x278);
  FUN_00a25384(param_1 + -0x274);
  FUN_00a25384(param_1 + -0x270);
  FUN_00a25384(param_1 + -0x26c);
  FUN_00a25384(param_1 + -0x250);
  FUN_00a25384(param_1 + -0x24c);
  FUN_00a25384(param_1 + -0x268);
  FUN_00a25384(param_1 + -0x264);
  FUN_00a25384(param_1 + -0x260);
  FUN_00a25384(param_1 + -0x25c);
  FUN_00a25384(param_1 + -0x248);
  FUN_00a25384(param_1 + -600);
  FUN_00a25384(param_1 + -0x254);
  FUN_00a25384(param_1 + -0x244);
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x238;
    iVar6 = local_10 + -0x228;
    do {
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x234);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x22c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x230) - uVar1) >> 1))) {
        local_14 = *(uint *)(iVar5 + -0x230);
        if (local_14 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,iVar7,local_14,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x230);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x230) = puVar2 + 1;
      }
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x224);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x21c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x220) - uVar1) >> 1))) {
        local_14 = *(uint *)(iVar5 + -0x220);
        if (local_14 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,iVar6,local_14,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x220);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x220) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x218;
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x214);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x20c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x210) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x210);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,iVar7,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x210);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x210) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x204);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1fc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x200) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x200);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,local_10 + -0x208,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x200);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x200) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -500);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1ec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1f0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1f0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_18,local_10 + -0x1f8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1f0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1f0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1dc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1e0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1e0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_30,local_10 + -0x1e8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1e0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1e0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x1d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1cc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1d0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1d0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_38,local_10 + -0x1d8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1d0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1d0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x1c4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1bc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1c0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1c0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_40,local_10 + -0x1c8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1c0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1c0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x1b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1ac) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1b0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1b0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_48,local_10 + -0x1b8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1b0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1b0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x1a4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x19c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1a0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1a0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,local_10 + -0x1a8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1a0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x1a0) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x198;
    do {
      FUN_00a25282((int)&param_2 + 3);
      uVar1 = *(uint *)(iVar5 + -0x194);
      if ((uVar1 == 0) || (*(int *)(iVar5 + -0x18c) - uVar1 <= *(int *)(iVar5 + -400) - uVar1)) {
        uVar4 = *(uint *)(iVar5 + -400);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_50,iVar7,uVar4,(int)&param_2 + 3);
      }
      else {
        puVar3 = *(undefined1 **)(iVar5 + -400);
        *puVar3 = param_2._3_1_;
        *(undefined1 **)(iVar5 + -400) = puVar3 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x188;
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x184);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x17c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x180) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x180);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x180);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x180) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x174);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x16c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x170) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x170);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_48,local_10 + -0x178,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x170);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x170) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x164);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x15c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x160) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x160);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_40,local_10 + -0x168,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x160);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x160) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x154);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x14c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x150) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x150);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_38,local_10 + -0x158,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x150);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x150) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x144);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x13c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x140) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x140);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_30,local_10 + -0x148,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x140);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x140) = puVar2 + 1;
      }
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(local_10 + -0x134);
      local_14 = (uint)(ushort)param_2;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -300) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x130) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x130);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,local_10 + -0x138,uVar4,&local_14);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x130);
        *puVar2 = (ushort)param_2;
        *(ushort **)(local_10 + -0x130) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x128;
    do {
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x124);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x11c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x120) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x120);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x120);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x120) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x118;
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x114);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x10c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x110) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x110);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x110);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x110) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x108;
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(iVar5 + -0x104);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xfc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x100) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x100);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x100);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0x100) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  iVar5 = local_10;
  FUN_00a2532d(local_10 + -0x240);
  FUN_00a2532d(iVar5 + -0x23e);
  FUN_00a2532d(iVar5 + -0x23c);
  FUN_00a2532d(iVar5 + -0x23a);
  FUN_00a2532d(local_8);
  local_c = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a2532d(&param_2);
      uVar1 = *(uint *)(iVar5 + -0xf4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0xf0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0xf0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar5 + -0xf8,uVar4,&param_2);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0xf0);
        *puVar2 = (ushort)param_2;
        *(ushort **)(iVar5 + -0xf0) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a252d6(&local_c);
      FUN_005fda40(&local_c);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  FUN_00a2532d(local_10 + -0x78);
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    local_14 = local_10 - 0x54;
    local_c = local_10 + -0x34;
    local_1c = local_10 + -0x24;
    local_24 = local_10 + -0x14;
    local_10 = local_10 + -0x44;
    do {
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      FUN_00a2532d(&param_2);
      FUN_005fda40(&param_2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  return;
}



// --- FUN_00a97ce0 @ 00a97ce0 (290 bytes) ---

void __thiscall FUN_00a97ce0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc710;
    param_1[0x2a] = (int)&DAT_00cb66f4;
    param_1[0x27] = (int)lapis::INetCommand::vftable;
    param_1[0x29] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x2a] + 4) + 0xa8 + (int)param_1) = &PTR_LAB_00cba32c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x2a] + 4) + 0xa4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc6f8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x9c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xa4;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return;
}



// --- FUN_00a97e90 @ 00a97e90 (333 bytes) ---

void __fastcall FUN_00a97e90(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x9c) + 4) + -0x9c + param_1) = &PTR_LAB_00cbc6f8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x9c) + 8) + -0x9c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x9c) + 4);
  *(int *)(iVar1 + -0xa0 + param_1) = iVar1 + -0x9c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x9c) + 8);
  *(int *)(iVar1 + -0xa0 + param_1) = iVar1 + -0xa4;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),param_1 + -0x24,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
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
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  return;
}



// --- FUN_00a98000 @ 00a98000 (329 bytes) ---

void __thiscall FUN_00a98000(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc734;
    param_1[0x33] = (int)&DAT_00cb66f4;
    param_1[0x30] = (int)lapis::INetCommand::vftable;
    param_1[0x32] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x33] + 4) + 0xcc + (int)param_1) = &PTR_LAB_00cba3bc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x33] + 4) + 200) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc71c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc0;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -200;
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
  return;
}



// --- FUN_00a981d0 @ 00a981d0 (393 bytes) ---

void __fastcall FUN_00a981d0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc0) + 4) + -0xc0 + param_1) = &PTR_LAB_00cbc71c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc0) + 8) + -0xc0 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0xc0) + 4);
  *(int *)(iVar1 + -0xc4 + param_1) = iVar1 + -0xc0;
  iVar1 = *(int *)(*(int *)(param_1 + -0xc0) + 8);
  *(int *)(iVar1 + -0xc4 + param_1) = iVar1 + -200;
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
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0xb0),*(undefined4 *)(param_1 + -0xac),param_1 + -0xb4,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  return;
}



// --- FUN_00a98380 @ 00a98380 (194 bytes) ---

void __thiscall FUN_00a98380(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc0a0;
    param_1[0x13] = (int)&DAT_00cb66f4;
    param_1[0x10] = (int)lapis::INetCommand::vftable;
    param_1[0x12] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x13] + 4) + 0x4c + (int)param_1) = &PTR_LAB_00cba484;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x13] + 4) + 0x48) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc740;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x40;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x48;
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



// --- FUN_00a984b0 @ 00a984b0 (159 bytes) ---

void __fastcall FUN_00a984b0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_00cbc740;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 8) + -0x40 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 4);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x40;
  iVar1 = *(int *)(*(int *)(param_1 + -0x40) + 8);
  *(int *)(iVar1 + -0x44 + param_1) = iVar1 + -0x48;
  if (*(int *)(param_1 + -0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x14));
  }
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x24),*(undefined4 *)(param_1 + -0x20),param_1 + -0x28,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x24));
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
  return;
}



// --- FUN_00a98560 @ 00a98560 (236 bytes) ---

int * __thiscall FUN_00a98560(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c23098;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc770;
    param_1[9] = (int)&DAT_00cb66f4;
    param_1[6] = (int)lapis::INetCommand::vftable;
    param_1[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_LAB_00cba4dc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc758;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x18;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x20;
  iVar2 = FUN_00b28680(uVar1);
  param_1[3] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[3] + 4) = param_1[3];
  *(int *)param_1[3] = param_1[3];
  *(int *)(param_1[3] + 8) = param_1[3];
  param_1[4] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a986d0 @ 00a986d0 (117 bytes) ---

void __thiscall FUN_00a986d0(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00a252d6(param_1 + -0x14);
  iVar1 = 0;
  local_8 = 0;
  FUN_00a2542e(&local_8);
  if (0 < local_8) {
    do {
      FUN_00a2542e(&local_c);
      FUN_00a252d6(&param_2);
      local_14 = local_c;
      local_10 = param_2;
      FUN_00869e90(local_20,&local_14);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  return;
}



// --- FUN_00a98760 @ 00a98760 (93 bytes) ---

void __fastcall FUN_00a98760(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc758;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 8) + -0x18 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 8);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x20;
  FUN_006a33a0(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00a987d0 @ 00a987d0 (168 bytes) ---

void __thiscall FUN_00a987d0(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_14 [8];
  int local_c;
  ushort local_8 [2];
  
  FUN_00a252d6(param_1 + -0x18);
  FUN_00a2532d(local_8);
  local_c = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a252d6(&param_2);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,param_1 + -0x14,uVar3,&param_2);
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0xc);
        *puVar2 = param_2;
        *(undefined2 **)(param_1 + -0xc) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  return;
}



// --- FUN_00a98880 @ 00a98880 (290 bytes) ---

void __fastcall FUN_00a98880(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a2522e(param_1 + -0x28);
  local_10 = 0;
  FUN_00a25483(&local_10);
  local_14 = 0;
  if (local_10 != 0) {
    do {
      local_8 = 0;
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(param_1 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_1c,param_1 + -0x24,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x1c);
        *puVar2 = local_8;
        *(undefined4 **)(param_1 + -0x1c) = puVar2 + 1;
      }
      local_c = 0;
      FUN_00a253d9(&local_c);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_24,param_1 + -0x14,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0xc);
        *puVar2 = local_c;
        *(undefined4 **)(param_1 + -0xc) = puVar2 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_10);
  }
  return;
}



// --- FUN_00a989b0 @ 00a989b0 (236 bytes) ---

int * __thiscall FUN_00a989b0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c230f8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cb821c;
    param_1[8] = (int)&DAT_00cb66f4;
    param_1[5] = (int)lapis::INetCommand::vftable;
    param_1[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = &PTR_LAB_00cba554;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[8] + 4) + 0x1c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc77c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x14;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x1c;
  iVar2 = FUN_00b28680(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)param_1[2] = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a98aa0 @ 00a98aa0 (137 bytes) ---

void __fastcall FUN_00a98aa0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x15) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x15);
    }
    if (*(char *)(param_1[1] + 0x15) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x15) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00a98b90 @ 00a98b90 (174 bytes) ---

void __thiscall FUN_00a98b90(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(char *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00a98be8;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(char *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a98be8:
  piVar4 = (int *)FUN_00afc020(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a98c40 @ 00a98c40 (101 bytes) ---

void FUN_00a98c40(undefined4 param_1)

{
  uint uVar1;
  undefined1 local_20 [12];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_00a25483(&local_8);
  uVar1 = 0;
  if (local_8 != 0) {
    do {
      FUN_00a2522e((int)&param_1 + 3);
      FUN_00a25384(&local_c);
      local_14[0] = param_1._3_1_;
      local_10 = local_c;
      FUN_00a98b90(local_20,local_14);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_8);
  }
  return;
}



// --- FUN_00a98cc0 @ 00a98cc0 (93 bytes) ---

void __fastcall FUN_00a98cc0(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) = &PTR_LAB_00cbc77c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 8) + -0x14 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x14;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 8);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x1c;
  FUN_00a3f3c0(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00a98d30 @ 00a98d30 (812 bytes) ---

void __thiscall FUN_00a98d30(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7ac;
    param_1[0x9e] = (int)&DAT_00cb66f4;
    param_1[0x9b] = (int)lapis::INetCommand::vftable;
    param_1[0x9d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x9e] + 4) + 0x278 + (int)param_1) = &PTR_LAB_00cba798;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x9e] + 4) + 0x274) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc794;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x26c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x274;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  return;
}



// --- FUN_00a990e0 @ 00a990e0 (1310 bytes) ---

void __fastcall FUN_00a990e0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x26c) + 4) + -0x26c + param_1) = &PTR_LAB_00cbc794;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x26c) + 8) + -0x26c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x26c) + 4);
  *(int *)(iVar1 + -0x270 + param_1) = iVar1 + -0x26c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x26c) + 8);
  *(int *)(iVar1 + -0x270 + param_1) = iVar1 + -0x274;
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
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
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
  if (*(int *)(param_1 + -0x1e0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e0));
  }
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  *(undefined4 *)(param_1 + -0x1d8) = 0;
  if (*(int *)(param_1 + -0x1f0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1f0));
  }
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  *(undefined4 *)(param_1 + -0x1e8) = 0;
  if (*(int *)(param_1 + -0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x200));
  }
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  *(undefined4 *)(param_1 + -0x1f8) = 0;
  if (*(int *)(param_1 + -0x210) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x210));
  }
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  *(undefined4 *)(param_1 + -0x208) = 0;
  if (*(int *)(param_1 + -0x220) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x220),*(undefined4 *)(param_1 + -0x21c),param_1 + -0x224,
                 param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x220));
  }
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  *(undefined4 *)(param_1 + -0x218) = 0;
  if (*(int *)(param_1 + -0x230) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x230));
  }
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  *(undefined4 *)(param_1 + -0x228) = 0;
  if (*(int *)(param_1 + -0x240) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x240));
  }
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  *(undefined4 *)(param_1 + -0x238) = 0;
  if (*(int *)(param_1 + -0x250) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x250));
  }
  *(undefined4 *)(param_1 + -0x250) = 0;
  *(undefined4 *)(param_1 + -0x24c) = 0;
  *(undefined4 *)(param_1 + -0x248) = 0;
  if (*(int *)(param_1 + -0x260) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x260));
  }
  *(undefined4 *)(param_1 + -0x260) = 0;
  *(undefined4 *)(param_1 + -0x25c) = 0;
  *(undefined4 *)(param_1 + -600) = 0;
  return;
}



// --- FUN_00a99670 @ 00a99670 (185 bytes) ---

void __thiscall FUN_00a99670(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cba830;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc7b8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



// --- FUN_00a99790 @ 00a99790 (137 bytes) ---

void __fastcall FUN_00a99790(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc7b8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),param_1 + -0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x10));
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



// --- FUN_00a99820 @ 00a99820 (249 bytes) ---

int * __thiscall FUN_00a99820(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c23408;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc7d0;
    param_1[0xd] = (int)&DAT_00cb66f4;
    param_1[10] = (int)lapis::INetCommand::vftable;
    param_1[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cba850;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc7dc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x28;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x30;
  iVar2 = FUN_006ced20(uVar1);
  param_1[7] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(param_1[7] + 4) = param_1[7];
  *(int *)param_1[7] = param_1[7];
  *(int *)(param_1[7] + 8) = param_1[7];
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a999a0 @ 00a999a0 (389 bytes) ---

void __thiscall FUN_00a999a0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  FUN_00a2522e((char *)(param_1 + -0x24));
  cVar1 = *(char *)(param_1 + -0x24);
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    FUN_00a252d6(param_1 + -0x22);
  }
  else {
    if ((cVar1 == '\0') || (cVar1 == '\x03')) {
      FUN_00a252d6(param_1 + -0x18);
      uVar2 = 0;
      param_2 = 0;
      FUN_00a25483(&param_2);
      if (param_2 != 0) {
        do {
          local_8 = 0;
          FUN_00a25384(&local_8);
          FUN_0062b350(local_14,&local_8);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_2);
      }
      FUN_00a252d6(param_1 + -0x20);
      FUN_00a252d6(param_1 + -0x1e);
      FUN_00a25384(param_1 + -0x14);
    }
    if (*(char *)(param_1 + -0x24) == '\x04') {
      FUN_00a252d6(param_1 + -0x18);
      uVar2 = 0;
      param_2 = 0;
      FUN_00a25483(&param_2);
      if (param_2 != 0) {
        do {
          local_8 = 0;
          FUN_00a25384(&local_8);
          FUN_0062b350(local_14,&local_8);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_2);
      }
      FUN_00a25384(param_1 + -0x14);
    }
    if (*(char *)(param_1 + -0x24) == '\x05') {
      FUN_00a25384(param_1 + -0x14);
      FUN_00a252d6(param_1 + -0x18);
      FUN_00a252d6(param_1 + -0x1e);
      FUN_00a252d6(param_1 + -0x1a);
      FUN_00a252d6(param_1 + -0x20);
      FUN_00a252d6(param_1 + -0x1c);
    }
    if (*(char *)(param_1 + -0x24) == '\x06') {
      FUN_00a252d6(param_1 + -0x18);
      FUN_00a252d6(param_1 + -0x1e);
      FUN_00a252d6(param_1 + -0x1a);
      return;
    }
  }
  return;
}



// --- FUN_00a99b40 @ 00a99b40 (93 bytes) ---

void __fastcall FUN_00a99b40(int param_1)

{
  int iVar1;
  undefined1 local_c [8];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_00cbc7dc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 8) + -0x28 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x28;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 8);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -0x30;
  FUN_0062b4d0(local_c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc));
}



// --- FUN_00a99bb0 @ 00a99bb0 (285 bytes) ---

void __thiscall FUN_00a99bb0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc810;
    param_1[0x2d] = (int)&DAT_00cb66f4;
    param_1[0x2a] = (int)lapis::INetCommand::vftable;
    param_1[0x2c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x2d] + 4) + 0xb4 + (int)param_1) = &PTR_LAB_00cba938;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x2d] + 4) + 0xb0) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc7f8;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbc7f4;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xa8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xb0;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  return;
}



// --- FUN_00a99d50 @ 00a99d50 (479 bytes) ---

void __fastcall FUN_00a99d50(int param_1)

{
  uint uVar1;
  uint uStack00000004;
  undefined4 local_8;
  
  FUN_00a25834(param_1 + -0xa4);
  uVar1 = 0;
  if (*(int *)(param_1 + -0x84) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = (*(int *)(param_1 + -0x80) - *(int *)(param_1 + -0x84)) / 0x1c;
  }
  FUN_00a257c0(uStack00000004);
  if (uStack00000004 != 0) {
    local_8 = 0;
    do {
      if ((*(int *)(param_1 + -0x84) == 0) ||
         ((uint)((*(int *)(param_1 + -0x80) - *(int *)(param_1 + -0x84)) / 0x1c) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25834(*(int *)(param_1 + -0x84) + local_8);
      if ((*(int *)(param_1 + -0x74) == 0) ||
         ((uint)(*(int *)(param_1 + -0x70) - *(int *)(param_1 + -0x74) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x74) + uVar1 * 4));
      if ((*(int *)(param_1 + -100) == 0) ||
         ((uint)(*(int *)(param_1 + -0x60) - *(int *)(param_1 + -100) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -100) + uVar1 * 4));
      if ((*(int *)(param_1 + -0x54) == 0) ||
         ((uint)(*(int *)(param_1 + -0x50) - *(int *)(param_1 + -0x54) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x54) + uVar1 * 4));
      if ((*(int *)(param_1 + -0x44) == 0) ||
         ((uint)(*(int *)(param_1 + -0x40) - *(int *)(param_1 + -0x44) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x44) + uVar1 * 4));
      if ((*(int *)(param_1 + -0x34) == 0) ||
         ((uint)(*(int *)(param_1 + -0x30) - *(int *)(param_1 + -0x34) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x34) + uVar1 * 4));
      local_8 = local_8 + 0x1c;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack00000004);
  }
  FUN_00a25712(*(undefined4 *)(param_1 + -0x28));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x24));
  FUN_00a25712(*(undefined4 *)(param_1 + -0x20));
  uVar1 = 0;
  if (*(int *)(param_1 + -0x18) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1;
  }
  if (uStack00000004 != 0) {
    do {
      if ((*(int *)(param_1 + -0x18) == 0) ||
         ((uint)(*(int *)(param_1 + -0x14) - *(int *)(param_1 + -0x18) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x18) + uVar1 * 2));
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack00000004);
  }
  return;
}



// --- FUN_00a99f40 @ 00a99f40 (320 bytes) ---

void __fastcall FUN_00a99f40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xa8) + 4) + -0xa8 + param_1) = &PTR_LAB_00cbc7f8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xa8) + 8) + -0xa8 + param_1) = &PTR_LAB_00cbc7f4;
  iVar1 = *(int *)(*(int *)(param_1 + -0xa8) + 4);
  *(int *)(iVar1 + -0xac + param_1) = iVar1 + -0xa8;
  iVar1 = *(int *)(*(int *)(param_1 + -0xa8) + 8);
  *(int *)(iVar1 + -0xac + param_1) = iVar1 + -0xb0;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x2c));
  }
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
  if (*(int *)(param_1 + -0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x3c));
  }
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined4 *)(param_1 + -0x34) = 0;
  if (*(int *)(param_1 + -0x4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x4c));
  }
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined4 *)(param_1 + -0x44) = 0;
  if (*(int *)(param_1 + -0x5c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x5c));
  }
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  *(undefined4 *)(param_1 + -0x54) = 0;
  if (*(int *)(param_1 + -0x6c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x6c));
  }
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined4 *)(param_1 + -100) = 0;
  if (*(int *)(param_1 + -0x7c) != 0) {
    FUN_004fd590(*(int *)(param_1 + -0x7c),*(undefined4 *)(param_1 + -0x78),param_1 + -0x80,param_1)
    ;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x7c));
  }
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  *(undefined4 *)(param_1 + -0x74) = 0;
  if (0xf < *(uint *)(param_1 + -0x84)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x98));
  }
  *(undefined4 *)(param_1 + -0x88) = 0;
  *(undefined4 *)(param_1 + -0x84) = 0xf;
  *(undefined1 *)(param_1 + -0x98) = 0;
  return;
}



// --- FUN_00a9a0a0 @ 00a9a0a0 (341 bytes) ---

void __thiscall FUN_00a9a0a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbcb7c;
    param_1[0x36] = (int)&DAT_00cb66f4;
    param_1[0x33] = (int)lapis::INetCommand::vftable;
    param_1[0x35] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x36] + 4) + 0xd8 + (int)param_1) = &PTR_LAB_00cbaab4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x36] + 4) + 0xd4) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc81c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xcc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0xd4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  return;
}



