// Address:   0x00b0e390
// Name:      FUN_00b0e390
// Size:      1673 bytes
// Signature: undefined FUN_00b0e390()
// Callers:   0x00b0f913


void FUN_00b0e390(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_10c [8];
  undefined1 local_104 [8];
  undefined1 local_fc [8];
  undefined1 local_f4 [8];
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  int local_8c;
  int local_88;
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
  undefined2 local_58 [2];
  undefined2 local_54 [2];
  short local_50 [2];
  undefined2 local_4c [2];
  undefined2 local_48 [2];
  undefined2 local_44 [2];
  undefined2 local_40 [2];
  undefined2 local_3c [2];
  undefined2 local_38 [2];
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fdc8;
  local_10 = ExceptionList;
  uVar5 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar5;
  FUN_00a2532d(in_ECX + -0xe8);
  FUN_00a252d6(local_50);
  local_90 = 0;
  if (0 < local_50[0]) {
    local_7c = in_ECX + -0xe4;
    local_78 = in_ECX + -0xd4;
    local_8c = in_ECX + -0xc4;
    local_68 = in_ECX + -0xb4;
    local_88 = in_ECX + -0xa4;
    local_70 = in_ECX + -0x94;
    local_80 = in_ECX + -0x84;
    local_60 = in_ECX + -0x74;
    local_a4 = in_ECX + -100;
    local_64 = in_ECX + -0x54;
    local_6c = in_ECX + -0x44;
    local_74 = in_ECX + -0x34;
    local_5c = in_ECX + -0x24;
    local_84 = in_ECX + -0x14;
    do {
      FUN_00a252d6(local_58);
      uVar1 = *(uint *)(local_7c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_7c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_7c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_7c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294(uVar5);
        }
        FUN_005fce90(local_104,local_7c,uVar4,local_58);
      }
      else {
        puVar2 = *(undefined2 **)(local_7c + 8);
        *puVar2 = local_58[0];
        *(undefined2 **)(local_7c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_54);
      uVar1 = *(uint *)(local_78 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_78 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_78 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_78 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_10c,local_78,uVar4,local_54);
      }
      else {
        puVar2 = *(undefined2 **)(local_78 + 8);
        *puVar2 = local_54[0];
        *(undefined2 **)(local_78 + 8) = puVar2 + 1;
      }
      FUN_00a2532d(local_3c);
      uVar1 = *(uint *)(local_8c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_8c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_8c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_8c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e4,local_8c,uVar4,local_3c);
      }
      else {
        puVar2 = *(undefined2 **)(local_8c + 8);
        *puVar2 = local_3c[0];
        *(undefined2 **)(local_8c + 8) = puVar2 + 1;
      }
      FUN_00a2532d(local_4c);
      uVar1 = *(uint *)(local_68 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_68 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_68 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_68 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c4,local_68,uVar4,local_4c);
      }
      else {
        puVar2 = *(undefined2 **)(local_68 + 8);
        *puVar2 = local_4c[0];
        *(undefined2 **)(local_68 + 8) = puVar2 + 1;
      }
      FUN_00a25384(&local_94);
      uVar1 = *(uint *)(local_88 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_88 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_88 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_88 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_ac,local_88,uVar4,&local_94);
      }
      else {
        puVar3 = *(undefined4 **)(local_88 + 8);
        *puVar3 = local_94;
        *(undefined4 **)(local_88 + 8) = puVar3 + 1;
      }
      FUN_00a25384(&local_98);
      uVar1 = *(uint *)(local_70 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_70 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_70 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_70 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_d4,local_70,uVar4,&local_98);
      }
      else {
        puVar3 = *(undefined4 **)(local_70 + 8);
        *puVar3 = local_98;
        *(undefined4 **)(local_70 + 8) = puVar3 + 1;
      }
      FUN_00a2532d(local_44);
      uVar1 = *(uint *)(local_80 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_80 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_80 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_80 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f4,local_80,uVar4,local_44);
      }
      else {
        puVar2 = *(undefined2 **)(local_80 + 8);
        *puVar2 = local_44[0];
        *(undefined2 **)(local_80 + 8) = puVar2 + 1;
      }
      FUN_00a25384(&local_9c);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_60 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_b4,local_60,uVar4,&local_9c);
      }
      else {
        puVar3 = *(undefined4 **)(local_60 + 8);
        *puVar3 = local_9c;
        *(undefined4 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_64 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_bc,local_64,uVar4,local_34);
      }
      else {
        puVar2 = *(undefined2 **)(local_64 + 8);
        *puVar2 = local_34[0];
        *(undefined2 **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_38);
      uVar1 = *(uint *)(local_6c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_6c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_6c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_6c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_cc,local_6c,uVar4,local_38);
      }
      else {
        puVar2 = *(undefined2 **)(local_6c + 8);
        *puVar2 = local_38[0];
        *(undefined2 **)(local_6c + 8) = puVar2 + 1;
      }
      FUN_00a2532d(local_40);
      uVar1 = *(uint *)(local_74 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_74 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_74 + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_74 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_dc,local_74,uVar4,local_40);
      }
      else {
        puVar2 = *(undefined2 **)(local_74 + 8);
        *puVar2 = local_40[0];
        *(undefined2 **)(local_74 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_48);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_5c + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_ec,local_5c,uVar4,local_48);
      }
      else {
        puVar2 = *(undefined2 **)(local_5c + 8);
        *puVar2 = local_48[0];
        *(undefined2 **)(local_5c + 8) = puVar2 + 1;
      }
      FUN_00a25384(&local_a0);
      uVar1 = *(uint *)(local_84 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_84 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_84 + 8) - uVar1) >> 2))) {
        uVar4 = *(uint *)(local_84 + 8);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_fc,local_84,uVar4,&local_a0);
      }
      else {
        puVar3 = *(undefined4 **)(local_84 + 8);
        *puVar3 = local_a0;
        *(undefined4 **)(local_84 + 8) = puVar3 + 1;
      }
      local_90 = local_90 + 1;
    } while ((int)(local_90 & 0xffff) < (int)local_50[0]);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}

