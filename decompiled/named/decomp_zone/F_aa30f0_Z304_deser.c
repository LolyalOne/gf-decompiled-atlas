// 00aa30f0 Z304_deser size=2257

void FUN_00aa30f0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int in_ECX;
  short sVar4;
  int iVar5;
  undefined1 local_54 [4];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  uint local_40;
  undefined1 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  short local_c [2];
  short local_8 [2];
  
  FUN_00a253d9(in_ECX + -0x28c);
  FUN_00a25c5a(in_ECX + -0x288);
  FUN_00a252d6(in_ECX + -0x26c);
  FUN_00a2522e(in_ECX + -0x26a);
  local_40 = 0;
  local_3c = 0;
  FUN_00a255cd(&local_40,5);
  *(byte *)(in_ECX + -0x269) = (byte)local_40 >> 2 & 1;
  *(short *)(in_ECX + -0x268) = (short)(local_40 >> 0x10);
  *(byte *)(in_ECX + -0x265) = (byte)(local_40 >> 10) & 0x3f;
  *(byte *)(in_ECX + -0x266) = (byte)(local_40 >> 3) & 0x7f;
  *(undefined1 *)(in_ECX + -0x264) = local_3c;
  FUN_00a25384(in_ECX + -0x260);
  FUN_00a25384(in_ECX + -600);
  FUN_00a25384(in_ECX + -0x25c);
  FUN_00a25384(in_ECX + -0x254);
  FUN_00a255cd(&local_30,4);
  *(undefined4 *)(in_ECX + -0x24c) = local_30;
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(undefined4 *)(in_ECX + -0x244) = local_38;
  *(uint *)(in_ECX + -0x240) = local_34;
  FUN_00a25384(in_ECX + -0x23c);
  FUN_00a252d6(in_ECX + -0x238);
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(uint *)(in_ECX + -0x230) = local_34;
  *(undefined4 *)(in_ECX + -0x234) = local_38;
  FUN_00a252d6(in_ECX + -0x22c);
  FUN_00a254d8(in_ECX + -0x228);
  FUN_00a2522e((int)&param_1 + 3);
  local_28 = (uint)param_1._3_1_;
  *(float *)(in_ECX + -0x224) = (float)(int)local_28;
  FUN_00a2522e((int)&param_1 + 3);
  local_28 = (uint)param_1._3_1_;
  *(float *)(in_ECX + -0x220) = (float)(int)local_28;
  FUN_00a25384(in_ECX + -0x21c);
  FUN_00a25c5a(in_ECX + -0x218);
  FUN_00a2522e(in_ECX + -0x1fc);
  FUN_00a25384(in_ECX + -0x1f8);
  FUN_00a252d6(in_ECX + -500);
  FUN_00a2532d(in_ECX + -0x1f2);
  FUN_00a253d9(in_ECX + -0x1f0);
  FUN_00a252d6(in_ECX + -0x1ec);
  FUN_00a252d6(in_ECX + -0x1d8);
  local_14 = 0;
  FUN_00a252d6(&local_14);
  local_10 = 0;
  if (0 < (short)local_14) {
    do {
      FUN_00a253d9(&local_18);
      uVar1 = *(uint *)(in_ECX + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1dc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1e0) - uVar1) >> 2))) {
        local_28 = *(uint *)(in_ECX + -0x1e0);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(&local_38,in_ECX + -0x1e8,local_28,&local_18);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x1e0);
        *puVar2 = local_18;
        *(undefined4 **)(in_ECX + -0x1e0) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_14);
  }
  FUN_00a25384(in_ECX + -0x1d4);
  local_24 = 0;
  FUN_00a252d6(&local_24);
  local_1c = 0;
  local_20 = 0;
  local_10 = 0;
  if (0 < (short)local_24) {
    do {
      FUN_00a25384(&local_1c);
      FUN_00a253d9(&local_20);
      uVar1 = *(uint *)(in_ECX + -0x1c0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1b8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1bc) - uVar1) >> 2))) {
        local_28 = *(uint *)(in_ECX + -0x1bc);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,in_ECX + -0x1c4,local_28,&local_1c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x1bc);
        *puVar2 = local_1c;
        *(undefined4 **)(in_ECX + -0x1bc) = puVar2 + 1;
      }
      local_34 = local_20;
      uVar1 = *(uint *)(in_ECX + -0x1b0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1a8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x1ac) - uVar1) >> 2))) {
        local_28 = *(uint *)(in_ECX + -0x1ac);
        if (local_28 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,in_ECX + -0x1b4,local_28,&local_34);
      }
      else {
        puVar3 = *(uint **)(in_ECX + -0x1ac);
        *puVar3 = local_20;
        *(uint **)(in_ECX + -0x1ac) = puVar3 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_24);
  }
  iVar5 = 0;
  FUN_00a25384(in_ECX + -0x1a4);
  FUN_00a25384(in_ECX + -0x1a0);
  FUN_00a25384(in_ECX + -0x19c);
  FUN_00a25384(in_ECX + -0x198);
  FUN_00a25384(in_ECX + -0x194);
  FUN_00a25384(in_ECX + -400);
  FUN_00a25384(in_ECX + -0x18c);
  FUN_00a25384(in_ECX + -0x188);
  FUN_00a2522e(in_ECX + -0x184);
  FUN_00a252d6(local_8);
  if (0 < local_8[0]) {
    do {
      FUN_00a252d6(&local_10);
      FUN_00a25384(&local_34);
      local_2c = CONCAT22(local_2c._2_2_,(undefined2)local_10);
      local_28 = local_34;
      FUN_006a3a70(local_54,&local_2c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8[0]);
  }
  FUN_00a25384(in_ECX + -0x174);
  FUN_00a25384(in_ECX + -0x170);
  FUN_00a252d6(in_ECX + -0x16c);
  FUN_00a252d6(local_c);
  iVar5 = 0;
  if (0 < local_c[0]) {
    do {
      FUN_00a2542e(&local_34);
      FUN_00a252d6(&local_10);
      local_2c = local_34;
      local_28 = CONCAT22(local_28._2_2_,(undefined2)local_10);
      FUN_00869e90(local_54,&local_2c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_c[0]);
  }
  FUN_00a25384(in_ECX + -0x15c);
  FUN_00a25384(in_ECX + -0x158);
  FUN_00a2522e(in_ECX + -0x154);
  FUN_00a25c5a(in_ECX + -0x150);
  FUN_00a25384(in_ECX + -0x134);
  FUN_00a2522e(in_ECX + -0x130);
  FUN_00a25384(in_ECX + -300);
  FUN_00a25384(in_ECX + -0x128);
  FUN_00a253d9(in_ECX + -0x124);
  FUN_00a2532d(in_ECX + -0x120);
  FUN_00a25384(in_ECX + -0x11c);
  FUN_00a252d6(in_ECX + -0x250);
  FUN_00a25384(in_ECX + -0x118);
  FUN_00a252d6(in_ECX + -0x114);
  FUN_00a252d6(in_ECX + -0x112);
  FUN_00a252d6(in_ECX + -0x110);
  FUN_00a252d6(&local_14);
  local_10 = 0;
  if (0 < (short)local_14) {
    do {
      FUN_00a253d9(&local_18);
      uVar1 = *(uint *)(in_ECX + -0x108);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x100) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x104) - uVar1) >> 2))) {
        local_34 = *(uint *)(in_ECX + -0x104);
        if (local_34 < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220(local_50,in_ECX + -0x10c,local_34,&local_18);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x104);
        *puVar2 = local_18;
        *(undefined4 **)(in_ECX + -0x104) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)local_14);
  }
  FUN_00a25384(in_ECX + -0xfc);
  FUN_00a252d6(in_ECX + -0xf8);
  FUN_00a252d6(in_ECX + -0xf6);
  iVar5 = in_ECX + -0xf0;
  local_10 = 3;
  do {
    FUN_00a253d9(iVar5 + -4);
    FUN_00a253d9(iVar5);
    iVar5 = iVar5 + 8;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  iVar5 = in_ECX + -0xdc;
  local_28 = 3;
  do {
    local_10 = 5;
    do {
      FUN_00a253d9(iVar5);
      iVar5 = iVar5 + 4;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  iVar5 = in_ECX + -0x9c;
  local_28 = 5;
  local_10 = 0;
  do {
    FUN_00a253d9(iVar5 + -4);
    FUN_00a253d9(iVar5);
    iVar5 = iVar5 + 8;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  FUN_00a25384(in_ECX + -0x78);
  FUN_00a2532d(in_ECX + -0x74);
  FUN_00a253d9(in_ECX + -0x70);
  iVar5 = in_ECX + -0x6c;
  local_28 = 4;
  do {
    FUN_00a2532d(iVar5);
    iVar5 = iVar5 + 2;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  FUN_00a252d6(in_ECX + -100);
  FUN_00a253d9(in_ECX + -0x60);
  FUN_00a253d9(in_ECX + -0x5c);
  FUN_00a252d6(in_ECX + -0x58);
  FUN_00a252d6(in_ECX + -0x56);
  FUN_00a253d9(in_ECX + -0x50);
  FUN_00a252d6(in_ECX + -0x4c);
  FUN_00a25c5a(in_ECX + -0x48);
  FUN_00a252d6(in_ECX + -0x2c);
  FUN_00a252d6(in_ECX + -0x2a);
  FUN_00a252d6(in_ECX + -0x28);
  FUN_00a25384(&local_38);
  FUN_00a25384(&local_34);
  *(undefined4 *)(in_ECX + -0x24) = local_38;
  *(uint *)(in_ECX + -0x20) = local_34;
  FUN_00a252d6(local_8);
  sVar4 = 0;
  if (0 < local_8[0]) {
    do {
      FUN_00a2532d(&local_10);
      FUN_00a9fa20(local_54,&local_10);
      sVar4 = sVar4 + 1;
    } while (sVar4 < local_8[0]);
  }
  FUN_00a25384(in_ECX + -0x10);
  FUN_00a252d6(in_ECX + -0x54);
  FUN_00a252d6(in_ECX + -0x52);
  FUN_00a25384(in_ECX + -0x1d0);
  FUN_00a25384(in_ECX + -0x1cc);
  FUN_00a25384(in_ECX + -0x1c8);
  FUN_00a252d6(in_ECX + -0xc);
  FUN_00a252d6(in_ECX + -10);
  return;
}


