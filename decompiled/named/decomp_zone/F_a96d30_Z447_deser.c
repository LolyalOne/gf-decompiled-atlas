// 00a96d30 Z447_deser size=3995

void FUN_00a96d30(undefined4 param_1)

{
  uint uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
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
  
  local_10 = in_ECX;
  FUN_00a25384(in_ECX + -0x2a4);
  FUN_00a252d6(in_ECX + -0x2a0);
  FUN_00a252d6(in_ECX + -0x29e);
  FUN_00a252d6(in_ECX + -0x29c);
  FUN_00a252d6(in_ECX + -0x29a);
  FUN_00a252d6(in_ECX + -0x298);
  FUN_00a252d6(in_ECX + -0x296);
  FUN_00a252d6(in_ECX + -0x294);
  FUN_00a252d6(in_ECX + -0x292);
  FUN_00a252d6(in_ECX + -0x290);
  FUN_00a252d6(in_ECX + -0x28e);
  FUN_00a252d6(in_ECX + -0x28c);
  FUN_00a252d6(in_ECX + -0x28a);
  FUN_00a252d6(in_ECX + -0x288);
  FUN_00a252d6(in_ECX + -0x286);
  FUN_00a252d6(in_ECX + -0x284);
  FUN_00a252d6(in_ECX + -0x282);
  FUN_00a25384(in_ECX + -0x280);
  FUN_00a25384(in_ECX + -0x27c);
  FUN_00a25384(in_ECX + -0x278);
  FUN_00a25384(in_ECX + -0x274);
  FUN_00a25384(in_ECX + -0x270);
  FUN_00a25384(in_ECX + -0x26c);
  FUN_00a25384(in_ECX + -0x250);
  FUN_00a25384(in_ECX + -0x24c);
  FUN_00a25384(in_ECX + -0x268);
  FUN_00a25384(in_ECX + -0x264);
  FUN_00a25384(in_ECX + -0x260);
  FUN_00a25384(in_ECX + -0x25c);
  FUN_00a25384(in_ECX + -0x248);
  FUN_00a25384(in_ECX + -600);
  FUN_00a25384(in_ECX + -0x254);
  FUN_00a25384(in_ECX + -0x244);
  FUN_00a2532d(local_8);
  iVar5 = local_10;
  local_c = 0;
  if (local_8[0] != 0) {
    iVar7 = local_10 + -0x238;
    iVar6 = local_10 + -0x228;
    do {
      FUN_00a252d6(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x234);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x22c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x230) - uVar1) >> 1))) {
        local_14 = *(uint *)(iVar5 + -0x230);
        if (local_14 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,iVar7,local_14,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x230);
        *puVar2 = (ushort)param_1;
        *(ushort **)(iVar5 + -0x230) = puVar2 + 1;
      }
      FUN_00a252d6(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x224);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x21c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x220) - uVar1) >> 1))) {
        local_14 = *(uint *)(iVar5 + -0x220);
        if (local_14 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,iVar6,local_14,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x220);
        *puVar2 = (ushort)param_1;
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
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x214);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x20c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x210) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x210);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_28,iVar7,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x210);
        *puVar2 = (ushort)param_1;
        *(ushort **)(iVar5 + -0x210) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x204);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1fc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x200) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x200);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_20,local_10 + -0x208,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x200);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x200) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -500);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1ec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1f0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1f0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_18,local_10 + -0x1f8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1f0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x1f0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x1e4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1dc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1e0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1e0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_30,local_10 + -0x1e8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1e0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x1e0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x1d4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1cc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1d0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1d0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_38,local_10 + -0x1d8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1d0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x1d0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x1c4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1bc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1c0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1c0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_40,local_10 + -0x1c8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1c0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x1c0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x1b4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x1ac) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1b0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1b0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_48,local_10 + -0x1b8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1b0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x1b0) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x1a4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_10 + -0x19c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_10 + -0x1a0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(local_10 + -0x1a0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,local_10 + -0x1a8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(local_10 + -0x1a0);
        *puVar2 = (ushort)param_1;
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
      FUN_00a25282((int)&param_1 + 3);
      uVar1 = *(uint *)(iVar5 + -0x194);
      if ((uVar1 == 0) || (*(int *)(iVar5 + -0x18c) - uVar1 <= *(int *)(iVar5 + -400) - uVar1)) {
        uVar4 = *(uint *)(iVar5 + -400);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_50,iVar7,uVar4,(int)&param_1 + 3);
      }
      else {
        puVar3 = *(undefined1 **)(iVar5 + -400);
        *puVar3 = param_1._3_1_;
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
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x184);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
        *(ushort **)(iVar5 + -0x180) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x174);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x170) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x164);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x160) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x154);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x150) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x144);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
        *(ushort **)(local_10 + -0x140) = puVar2 + 1;
      }
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(local_10 + -0x134);
      local_14 = (uint)(ushort)param_1;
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
        *puVar2 = (ushort)param_1;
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
      FUN_00a252d6(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x124);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x11c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x120) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x120);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x120);
        *puVar2 = (ushort)param_1;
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
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x114);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x10c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x110) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x110);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x110);
        *puVar2 = (ushort)param_1;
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
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(iVar5 + -0x104);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xfc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0x100) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0x100);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar7,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0x100);
        *puVar2 = (ushort)param_1;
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
      FUN_00a2532d(&param_1);
      uVar1 = *(uint *)(iVar5 + -0xf4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0xec) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar5 + -0xf0) - uVar1) >> 1))) {
        uVar4 = *(uint *)(iVar5 + -0xf0);
        if (uVar4 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_50,iVar5 + -0xf8,uVar4,&param_1);
      }
      else {
        puVar2 = *(ushort **)(iVar5 + -0xf0);
        *puVar2 = (ushort)param_1;
        *(ushort **)(iVar5 + -0xf0) = puVar2 + 1;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < local_8[0]);
  }
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a252d6(&local_c);
      FUN_005fda40(&local_c);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  FUN_00a2532d(local_10 + -0x78);
  FUN_00a2532d(local_8);
  uVar8 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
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
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      FUN_00a2532d(&param_1);
      FUN_005fda40(&param_1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8[0]);
  }
  return;
}


