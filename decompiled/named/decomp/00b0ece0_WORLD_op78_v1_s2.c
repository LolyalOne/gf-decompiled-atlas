// Address:   0x00b0ece0
// Name:      FUN_00b0ece0
// Size:      3086 bytes
// Signature: undefined FUN_00b0ece0()
// Callers:   0x00b0f923


void FUN_00b0ece0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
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
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  ushort local_48 [2];
  undefined4 local_44;
  undefined1 local_3d;
  uint local_3c;
  undefined1 local_38 [4];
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
  uVar6 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar6;
  FUN_00a25384(in_ECX + -0x2dc);
  FUN_00a2532d(local_48);
  local_4c = 0;
  if (local_48[0] != 0) {
    do {
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(in_ECX + -0x2d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x2cc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x2d0) - uVar1) >> 2))) {
        local_3c = *(uint *)(in_ECX + -0x2d0);
        if (local_3c < uVar1) {
          FUN_004dd294(uVar6);
        }
        FUN_006c7090(local_94,in_ECX + -0x2d8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x2d0);
        *puVar2 = local_44;
        *(undefined4 **)(in_ECX + -0x2d0) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(in_ECX + -0x2b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x2ac) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x2b0) - uVar1) >> 2))) {
        local_3c = *(uint *)(in_ECX + -0x2b0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_10c,in_ECX + -0x2b8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x2b0);
        *puVar2 = local_44;
        *(undefined4 **)(in_ECX + -0x2b0) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x294);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x290) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x290);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c4,in_ECX + -0x298,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x290);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x290) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x284);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x27c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x280) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x280);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_84,in_ECX + -0x288,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x280);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x280) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x274);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x26c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x270) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x270);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_104,in_ECX + -0x278,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x270);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x270) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x264);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x25c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x260) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x260);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_6c,in_ECX + -0x268,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x260);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x260) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x254);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x24c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x250) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x250);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d4,in_ECX + -600,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x250);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x250) = puVar3 + 1;
      }
      FUN_00a25282(&local_3d);
      uVar1 = *(uint *)(in_ECX + -0x244);
      if ((uVar1 == 0) || (*(int *)(in_ECX + -0x23c) - uVar1 <= *(int *)(in_ECX + -0x240) - uVar1))
      {
        local_3c = *(uint *)(in_ECX + -0x240);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_a4,in_ECX + -0x248,local_3c,&local_3d);
      }
      else {
        puVar4 = *(undefined1 **)(in_ECX + -0x240);
        *puVar4 = local_3d;
        *(undefined1 **)(in_ECX + -0x240) = puVar4 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x234);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x22c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x230) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x230);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f4,in_ECX + -0x238,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x230);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x230) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x224);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x21c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x220) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x220);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_b4,in_ECX + -0x228,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x220);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x220) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x214);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x20c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x210) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x210);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e4,in_ECX + -0x218,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x210);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x210) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x204);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1fc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x200) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x200);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_74,in_ECX + -0x208,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x200);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x200) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -500);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1ec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1f0) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x1f0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_7c,in_ECX + -0x1f8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x1f0);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x1f0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1dc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1e0) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x1e0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_8c,in_ECX + -0x1e8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x1e0);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x1e0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x1d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1cc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1d0) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x1d0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_9c,in_ECX + -0x1d8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x1d0);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x1d0) = puVar3 + 1;
      }
      FUN_00a25384(&local_54);
      FUN_00a25384(&local_50);
      local_64 = local_54;
      local_60 = local_50;
      FUN_00a8e370(&local_64);
      FUN_00a25384(&local_44);
      uVar1 = *(uint *)(in_ECX + -0x1b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1ac) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1b0) - uVar1) >> 2))) {
        local_3c = *(uint *)(in_ECX + -0x1b0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_ac,in_ECX + -0x1b8,local_3c,&local_44);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x1b0);
        *puVar2 = local_44;
        *(undefined4 **)(in_ECX + -0x1b0) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x1a4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x19c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x1a0) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x1a0);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_bc,in_ECX + -0x1a8,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x1a0);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x1a0) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x194);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x18c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -400) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -400);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_cc,in_ECX + -0x198,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -400);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -400) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x184);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x17c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x180) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x180);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_dc,in_ECX + -0x188,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x180);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x180) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x174);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x16c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x170) - uVar1) >> 1))) {
        local_3c = *(uint *)(in_ECX + -0x170);
        if (local_3c < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_ec,in_ECX + -0x178,local_3c,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x170);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x170) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(in_ECX + -0x164);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x15c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x160) - uVar1) >> 1))) {
        uVar5 = *(uint *)(in_ECX + -0x160);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_fc,in_ECX + -0x168,uVar5,local_34);
      }
      else {
        puVar3 = *(undefined2 **)(in_ECX + -0x160);
        *puVar3 = local_34[0];
        *(undefined2 **)(in_ECX + -0x160) = puVar3 + 1;
      }
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a25282(&local_3d);
      FUN_005fdab0(&local_3d);
      FUN_00a2542e(local_58);
      FUN_00ba9d20(local_58);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25483(local_5c);
      FUN_00ba9d20(local_5c);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25384(&local_44);
      FUN_00ba9d20(&local_44);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a252d6(local_34);
      FUN_005fda40(local_34);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a2532d(local_38);
      FUN_005fda40(local_38);
      FUN_00a25282(&local_3d);
      FUN_005fdab0(&local_3d);
      local_4c = local_4c + 1;
    } while ((ushort)local_4c < local_48[0]);
  }
  FUN_00a2522e(in_ECX + -0x18);
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}

