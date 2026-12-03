// 00ab13e0 Z472_deser size=3219

void FUN_00ab13e0(void)

{
  uint uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_19c [8];
  undefined1 local_194 [8];
  undefined1 local_18c [8];
  undefined1 local_184 [8];
  undefined1 local_17c [8];
  undefined1 local_174 [8];
  undefined1 local_16c [8];
  undefined1 local_164 [8];
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  undefined1 local_14c [8];
  undefined1 local_144 [8];
  undefined1 local_13c [8];
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [8];
  undefined1 local_10c [8];
  undefined1 local_104 [8];
  undefined1 local_fc [8];
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_d8 [4];
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [4];
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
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
  int local_58;
  int local_54;
  int local_50;
  ushort local_4c [2];
  undefined4 local_48;
  int local_44;
  byte local_40;
  byte local_3f;
  undefined1 local_3c [4];
  undefined2 local_38 [2];
  ushort local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24758;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a252d6(in_ECX + -0x268);
  FUN_00a252d6(in_ECX + -0x266);
  FUN_00a2532d(local_4c);
  local_a0 = 0;
  if (local_4c[0] != 0) {
    local_6c = in_ECX + -0x264;
    local_44 = in_ECX + -0x254;
    local_98 = in_ECX + -0x244;
    local_7c = in_ECX + -0x234;
    local_d0 = in_ECX + -0x224;
    local_f4 = in_ECX + -0x214;
    local_5c = in_ECX + -0x204;
    local_9c = in_ECX + -500;
    local_64 = in_ECX + -0x1e4;
    local_84 = in_ECX + -0x1d4;
    local_50 = in_ECX + -0x1c4;
    local_94 = in_ECX + -0x1b4;
    local_74 = in_ECX + -0x1a4;
    local_8c = in_ECX + -0x194;
    local_54 = in_ECX + -0x184;
    local_58 = in_ECX + -0x174;
    local_60 = in_ECX + -0x164;
    local_68 = in_ECX + -0x154;
    local_70 = in_ECX + -0x144;
    local_78 = in_ECX + -0x134;
    local_80 = in_ECX + -0x124;
    local_88 = in_ECX + -0x114;
    local_90 = in_ECX + -0x104;
    local_f0 = in_ECX + -0xf4;
    local_b8 = in_ECX + -0xe4;
    local_a4 = in_ECX + -0xd4;
    local_e8 = in_ECX + -0xc4;
    local_c8 = in_ECX + -0xb4;
    local_a8 = in_ECX + -0xa4;
    local_ac = in_ECX + -0x94;
    local_b4 = in_ECX + -0x84;
    local_bc = in_ECX + -0x74;
    local_c4 = in_ECX + -100;
    local_cc = in_ECX + -0x54;
    local_d4 = in_ECX + -0x44;
    local_dc = in_ECX + -0x34;
    local_e4 = in_ECX + -0x24;
    local_ec = in_ECX + -0x14;
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_6c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_6c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_6c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_6c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_19c,local_6c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_6c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_6c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_44 + 4);
      local_c0 = (uint)local_34[0];
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_44 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_44 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_44 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_fc,local_44,uVar5,&local_c0);
      }
      else {
        puVar2 = *(ushort **)(local_44 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_44 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_98 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_98 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_98 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_98 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_154,local_98,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_98 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_98 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_7c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_7c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_7c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_7c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_114,local_7c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_7c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_7c + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      local_40 = local_40 & 0xc0;
      local_3f = local_3f & 0x80;
      FUN_00a255cd(&local_40,2);
      FUN_00a93cc0(&local_40);
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_5c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_5c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_5c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_5c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_194,local_5c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_5c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_5c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_9c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_9c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_9c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_9c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_124,local_9c,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_9c + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_9c + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_64 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_64 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_64 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_64 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_164,local_64,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_64 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_64 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_84 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_84 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_84 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_84 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_134,local_84,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_84 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_84 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_50 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_50 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_50 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_50 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_184,local_50,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_50 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_50 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_94 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_94 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_94 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_94 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_144,local_94,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_94 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_94 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_74 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_74 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_74 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_74 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_174,local_74,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_74 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_74 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_48);
      uVar1 = *(uint *)(local_8c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_8c + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_8c + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_8c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_104,local_8c,uVar5,&local_48);
      }
      else {
        puVar3 = *(undefined4 **)(local_8c + 8);
        *puVar3 = local_48;
        *(undefined4 **)(local_8c + 8) = puVar3 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_54 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_54 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_54 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_54 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_10c,local_54,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_54 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_54 + 8) = puVar4 + 1;
      }
      FUN_00a252d6(local_34);
      uVar1 = *(uint *)(local_58 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_58 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_58 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_58 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_11c,local_58,uVar5,local_34);
      }
      else {
        puVar2 = *(ushort **)(local_58 + 8);
        *puVar2 = local_34[0];
        *(ushort **)(local_58 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_48);
      uVar1 = *(uint *)(local_60 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_60 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_60 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_60 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_12c,local_60,uVar5,&local_48);
      }
      else {
        puVar3 = *(undefined4 **)(local_60 + 8);
        *puVar3 = local_48;
        *(undefined4 **)(local_60 + 8) = puVar3 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_68 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_68 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_68 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_68 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_13c,local_68,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_68 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_68 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_70 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_70 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_70 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_70 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14c,local_70,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_70 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_70 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_78 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_78 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_78 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_78 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_15c,local_78,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_78 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_78 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_80 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_80 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_80 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_80 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_16c,local_80,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_80 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_80 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_88 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_88 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_88 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_88 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_17c,local_88,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_88 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_88 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_38);
      uVar1 = *(uint *)(local_90 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_90 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_90 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_90 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_18c,local_90,uVar5,local_38);
      }
      else {
        puVar4 = *(undefined2 **)(local_90 + 8);
        *puVar4 = local_38[0];
        *(undefined2 **)(local_90 + 8) = puVar4 + 1;
      }
      FUN_00a2542e(local_b0);
      FUN_00ba9d20(local_b0);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a25483(local_d8);
      FUN_00ba9d20(local_d8);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a25384(local_e0);
      FUN_00ba9d20(local_e0);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
      FUN_00a2532d(local_3c);
      FUN_005fda40(local_3c);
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
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_a0 = local_a0 + 1;
    } while ((ushort)local_a0 < local_4c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


