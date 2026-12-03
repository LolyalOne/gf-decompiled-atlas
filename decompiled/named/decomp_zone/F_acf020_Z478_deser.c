// 00acf020 Z478_deser size=1842

void FUN_00acf020(void)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  undefined1 auStack_1d0 [4];
  uint local_1cc;
  undefined1 *puStack_1c8;
  undefined1 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined1 *local_1bc;
  uint *local_1b8;
  uint uStack_1b4;
  undefined1 local_1a4 [12];
  undefined1 local_198 [12];
  undefined1 local_18c [8];
  undefined4 local_184;
  uint local_170;
  undefined1 local_16c [8];
  undefined1 local_164 [8];
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  undefined1 local_14c [16];
  undefined1 local_13c [8];
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [16];
  undefined4 local_104 [2];
  uint local_fc;
  undefined4 local_ec;
  uint local_e8;
  undefined1 local_e4 [16];
  undefined1 *local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [4];
  undefined4 *local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_64;
  undefined2 local_60 [2];
  undefined2 local_5c [2];
  undefined2 local_58 [2];
  undefined2 local_54 [3];
  undefined1 local_4d;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c277a4;
  local_10 = ExceptionList;
  uStack_1b4 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_1b8 = (uint *)(in_ECX + -200);
  local_1bc = (undefined1 *)0xacf061;
  local_14 = uStack_1b4;
  FUN_00a253d9();
  local_1b8 = (uint *)(in_ECX + -0xc4);
  local_1bc = (undefined1 *)0xacf06f;
  FUN_00a25384();
  local_1b8 = (uint *)&local_ac;
  local_1bc = (undefined1 *)0xacf07d;
  FUN_00a25483();
  local_b4 = 0;
  if (local_ac == 0) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  local_74 = (undefined4 *)(in_ECX + -0xc0);
  local_90 = (undefined4 *)(in_ECX + -0xb0);
  local_d0 = in_ECX + -0xa0;
  local_98 = (undefined4 *)(in_ECX + -0x90);
  local_94 = (undefined4 *)(in_ECX + -0x80);
  local_88 = (undefined4 *)(in_ECX + -0x70);
  local_7c = (undefined4 *)(in_ECX + -0x60);
  local_8c = (undefined4 *)(in_ECX + -0x50);
  local_84 = (undefined4 *)(in_ECX + -0x40);
  local_70 = (undefined4 *)(in_ECX + -0x30);
  local_78 = (undefined4 *)(in_ECX + -0x20);
  local_cc = in_ECX + -0x10;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = 0;
  local_1b8 = (uint *)local_5c;
  local_8 = 0;
  local_1bc = (undefined1 *)0xacf11b;
  FUN_00a252d6();
  uVar5 = local_74[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_74[3] - uVar5) >> 1) <= (uint)((int)(local_74[2] - uVar5) >> 1))) {
    uVar3 = local_74[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf15f;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_5c;
    puStack_1c0 = local_74;
    puStack_1c4 = local_16c;
    puStack_1c8 = (undefined1 *)0xacf174;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_74[2];
    *puVar1 = local_5c[0];
    local_74[2] = puVar1 + 1;
  }
  local_1b8 = &local_80;
  local_1bc = (undefined1 *)0xacf17f;
  FUN_00a25384();
  uVar5 = local_90[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_90[3] - uVar5) >> 2) <= (uint)((int)(local_90[2] - uVar5) >> 2))) {
    uVar3 = local_90[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf1c6;
      FUN_004dd294();
    }
    local_1b8 = &local_80;
    puStack_1c0 = local_90;
    puStack_1c4 = local_154;
    puStack_1c8 = (undefined1 *)0xacf1de;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_90[2];
    *puVar4 = local_80;
    local_90[2] = puVar4 + 1;
  }
  local_1b8 = (uint *)local_4c;
  local_1bc = (undefined1 *)0xacf1e9;
  FUN_00a25c5a();
  local_1b8 = (uint *)local_4c;
  local_1bc = (undefined1 *)0xacf1f8;
  FUN_00500860();
  local_1b8 = (uint *)&local_4d;
  local_1bc = (undefined1 *)0xacf203;
  FUN_00a2522e();
  uVar5 = local_98[1];
  if ((uVar5 == 0) || (local_98[3] - uVar5 <= local_98[2] - uVar5)) {
    uVar3 = local_98[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf244;
      FUN_004dd294();
    }
    local_1b8 = (uint *)&local_4d;
    puStack_1c0 = local_98;
    puStack_1c4 = local_114;
    puStack_1c8 = (undefined1 *)0xacf25c;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c2fd0();
  }
  else {
    puVar2 = (undefined1 *)local_98[2];
    *puVar2 = local_4d;
    local_98[2] = puVar2 + 1;
  }
  local_1b8 = (uint *)local_58;
  local_1bc = (undefined1 *)0xacf267;
  FUN_00a252d6();
  uVar5 = local_94[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_94[3] - uVar5) >> 1) <= (uint)((int)(local_94[2] - uVar5) >> 1))) {
    uVar3 = local_94[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf2ae;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_58;
    puStack_1c0 = local_94;
    puStack_1c4 = local_13c;
    puStack_1c8 = (undefined1 *)0xacf2c6;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_94[2];
    *puVar1 = local_58[0];
    local_94[2] = puVar1 + 1;
  }
  local_1b8 = (uint *)local_54;
  local_1bc = (undefined1 *)0xacf2d1;
  FUN_00a252d6();
  uVar5 = local_88[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_88[3] - uVar5) >> 1) <= (uint)((int)(local_88[2] - uVar5) >> 1))) {
    uVar3 = local_88[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf318;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_54;
    puStack_1c0 = local_88;
    puStack_1c4 = local_14c;
    puStack_1c8 = (undefined1 *)0xacf330;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_88[2];
    *puVar1 = local_54[0];
    local_88[2] = puVar1 + 1;
  }
  local_1b8 = (uint *)local_60;
  local_1bc = (undefined1 *)0xacf33b;
  FUN_00a252d6();
  uVar5 = local_7c[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_7c[3] - uVar5) >> 1) <= (uint)((int)(local_7c[2] - uVar5) >> 1))) {
    uVar3 = local_7c[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf37f;
      FUN_004dd294();
    }
    local_1b8 = (uint *)local_60;
    puStack_1c0 = local_7c;
    puStack_1c4 = local_15c;
    puStack_1c8 = (undefined1 *)0xacf394;
    local_1bc = (undefined1 *)uVar3;
    FUN_005fce90();
  }
  else {
    puVar1 = (undefined2 *)local_7c[2];
    *puVar1 = local_60[0];
    local_7c[2] = puVar1 + 1;
  }
  local_1b8 = &local_a0;
  local_1bc = (undefined1 *)0xacf3a2;
  FUN_00a25384();
  uVar5 = local_8c[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_8c[3] - uVar5) >> 2) <= (uint)((int)(local_8c[2] - uVar5) >> 2))) {
    uVar3 = local_8c[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf3ec;
      FUN_004dd294();
    }
    local_1b8 = &local_a0;
    puStack_1c0 = local_8c;
    puStack_1c4 = local_124;
    puStack_1c8 = (undefined1 *)0xacf407;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_8c[2];
    *puVar4 = local_a0;
    local_8c[2] = puVar4 + 1;
  }
  local_1b8 = &local_9c;
  local_1bc = (undefined1 *)0xacf415;
  FUN_00a253d9();
  uVar5 = local_84[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_84[3] - uVar5) >> 2) <= (uint)((int)(local_84[2] - uVar5) >> 2))) {
    uVar3 = local_84[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf45c;
      FUN_004dd294();
    }
    local_1b8 = &local_9c;
    puStack_1c0 = local_84;
    puStack_1c4 = local_12c;
    puStack_1c8 = (undefined1 *)0xacf474;
    local_1bc = (undefined1 *)uVar3;
    FUN_00746220();
  }
  else {
    puVar4 = (undefined4 *)local_84[2];
    *puVar4 = local_9c;
    local_84[2] = puVar4 + 1;
  }
  local_1b8 = &local_a8;
  local_1bc = (undefined1 *)0xacf482;
  FUN_00a25384();
  uVar5 = local_70[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_70[3] - uVar5) >> 2) <= (uint)((int)(local_70[2] - uVar5) >> 2))) {
    uVar3 = local_70[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf4c9;
      FUN_004dd294();
    }
    local_1b8 = &local_a8;
    puStack_1c0 = local_70;
    puStack_1c4 = local_11c;
    puStack_1c8 = (undefined1 *)0xacf4e1;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_70[2];
    *puVar4 = local_a8;
    local_70[2] = puVar4 + 1;
  }
  local_1b8 = &local_b0;
  local_1bc = (undefined1 *)0xacf4ef;
  FUN_00a25384();
  uVar5 = local_78[1];
  if ((uVar5 == 0) ||
     ((uint)((int)(local_78[3] - uVar5) >> 2) <= (uint)((int)(local_78[2] - uVar5) >> 2))) {
    uVar3 = local_78[2];
    if (uVar3 < uVar5) {
      local_1b8 = (uint *)0xacf536;
      FUN_004dd294();
    }
    local_1b8 = &local_b0;
    puStack_1c0 = local_78;
    puStack_1c4 = local_164;
    puStack_1c8 = (undefined1 *)0xacf54e;
    local_1bc = (undefined1 *)uVar3;
    FUN_006c7090();
  }
  else {
    puVar4 = (undefined4 *)local_78[2];
    *puVar4 = local_b0;
    local_78[2] = puVar4 + 1;
  }
  local_1b8 = &local_a4;
  local_1bc = (undefined1 *)0xacf55c;
  FUN_00a25483();
  local_1b8 = (undefined4 *)0xacf564;
  local_68 = FUN_00bb6da0();
  *(undefined1 *)(local_68 + 0x2d) = 1;
  *(int *)(local_68 + 4) = local_68;
  *(int *)local_68 = local_68;
  *(int *)(local_68 + 8) = local_68;
  local_64 = 0;
  uVar5 = 0;
  if (local_a4 != 0) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_1b8 = &local_c8;
      local_8._0_1_ = 2;
      local_1bc = (undefined1 *)0xacf5b0;
      FUN_00a25384();
      local_1b8 = (uint *)local_30;
      local_1bc = (undefined1 *)0xacf5bb;
      FUN_00a25c5a();
      local_d4 = auStack_1d0;
      local_1b8 = (uint *)0xf;
      local_1bc = (undefined1 *)0x0;
      local_1cc = local_1cc & 0xffffff00;
      FUN_004095b0(local_30,0,0xffffffff);
      puStack_1c0 = (undefined4 *)FUN_00ace8b0(local_18c,local_c8);
      local_104[0] = *puStack_1c0;
      local_1b8 = (uint *)0xffffffff;
      puStack_1c0 = puStack_1c0 + 1;
      local_1bc = (undefined1 *)0x0;
      local_8._0_1_ = 3;
      local_e8 = 0xf;
      local_ec = 0;
      local_fc = local_fc & 0xffffff00;
      puStack_1c4 = (undefined1 *)0xacf629;
      FUN_004095b0();
      local_1b8 = local_104;
      local_1bc = local_198;
      local_8._0_1_ = 4;
      puStack_1c0 = (undefined4 *)0xacf643;
      FUN_00aceaf0();
      if (0xf < local_e8) {
        local_1b8 = (uint *)local_fc;
        local_1bc = &UNK_00acf658;
        OpDelete_Wrapper();
        return;
      }
      local_e8 = 0xf;
      local_ec = 0;
      local_fc = local_fc & 0xffffff00;
      if (0xf < local_170) {
        local_1b8 = (uint *)local_184;
        local_1bc = &UNK_00acf686;
        OpDelete_Wrapper();
        return;
      }
      local_8._0_1_ = 1;
      if (0xf < local_18) {
        local_1b8 = (uint *)local_2c;
        local_1bc = &UNK_00acf69c;
        OpDelete_Wrapper();
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_a4);
  }
  local_8._0_1_ = 1;
  local_d4 = (undefined1 *)&puStack_1c0;
  puStack_1c4 = local_6c;
  puStack_1c8 = (undefined1 *)0xacf6c2;
  FUN_00aceba0();
  puStack_1c4 = (undefined1 *)local_80;
  puStack_1c8 = local_e4;
  local_1cc = 0xacf6d2;
  puVar4 = (undefined4 *)FUN_00acec70();
  local_c4 = *puVar4;
  local_1b8 = puVar4 + 1;
  local_8._0_1_ = 5;
  local_1bc = (undefined1 *)0xacf6f0;
  FUN_00aceba0();
  local_1b8 = &local_c4;
  local_1bc = local_1a4;
  local_8._0_1_ = 6;
  puStack_1c0 = (undefined4 *)0xacf70d;
  FUN_00acef70();
  puStack_1c0 = (undefined4 *)*local_bc;
  local_1b8 = local_bc;
  puStack_1c4 = local_c0;
  puStack_1c8 = local_134;
  local_8 = CONCAT31(local_8._1_3_,5);
  local_1cc = 0xacf731;
  local_1bc = puStack_1c4;
  FUN_005fe350();
  local_1b8 = local_bc;
  local_1bc = &UNK_00acf73d;
  OpDelete_Wrapper();
  return;
}


