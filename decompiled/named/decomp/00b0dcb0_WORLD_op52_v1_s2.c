// Address:   0x00b0dcb0
// Name:      FUN_00b0dcb0
// Size:      1419 bytes
// Signature: undefined FUN_00b0dcb0()
// Callers:   0x00b0f953


void FUN_00b0dcb0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  int local_a8;
  int local_a4;
  uint local_a0;
  undefined4 local_9c;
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
  undefined2 local_70 [2];
  undefined2 local_6c [2];
  undefined2 local_68 [2];
  undefined2 local_64 [2];
  short local_60 [2];
  undefined2 local_5c [2];
  undefined2 local_58 [2];
  undefined2 local_54 [3];
  undefined1 local_4d;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fd20;
  local_10 = ExceptionList;
  uVar6 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 1;
  local_14 = uVar6;
  FUN_00a2532d(in_ECX + -200);
  FUN_00a252d6(local_60);
  local_a0 = 0;
  if (0 < local_60[0]) {
    local_80 = in_ECX + -0xc4;
    local_a8 = in_ECX + -0xb4;
    local_84 = in_ECX + -0xa4;
    local_7c = in_ECX + -0x94;
    local_98 = in_ECX + -0x84;
    local_88 = in_ECX + -0x74;
    local_90 = in_ECX + -100;
    local_a4 = in_ECX + -0x54;
    local_94 = in_ECX + -0x44;
    local_8c = in_ECX + -0x34;
    local_74 = in_ECX + -0x24;
    local_78 = in_ECX + -0x14;
    do {
      FUN_00a25384(&local_9c);
      uVar1 = *(uint *)(local_80 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_80 + 0xc) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_80 + 8) - uVar1) >> 2))) {
        uVar5 = *(uint *)(local_80 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294(uVar6);
        }
        FUN_006c7090(local_b0,local_80,uVar5,&local_9c);
      }
      else {
        puVar2 = *(undefined4 **)(local_80 + 8);
        *puVar2 = local_9c;
        *(undefined4 **)(local_80 + 8) = puVar2 + 1;
      }
      FUN_00a25c5a(local_4c);
      FUN_00500860(local_4c);
      FUN_00a252d6(local_6c);
      uVar1 = *(uint *)(local_84 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_84 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_84 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_84 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e8,local_84,uVar5,local_6c);
      }
      else {
        puVar3 = *(undefined2 **)(local_84 + 8);
        *puVar3 = local_6c[0];
        *(undefined2 **)(local_84 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_68);
      uVar1 = *(uint *)(local_7c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_7c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_7c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_7c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_f8,local_7c,uVar5,local_68);
      }
      else {
        puVar3 = *(undefined2 **)(local_7c + 8);
        *puVar3 = local_68[0];
        *(undefined2 **)(local_7c + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_70);
      uVar1 = *(uint *)(local_98 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_98 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_98 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_98 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_c0,local_98,uVar5,local_70);
      }
      else {
        puVar3 = *(undefined2 **)(local_98 + 8);
        *puVar3 = local_70[0];
        *(undefined2 **)(local_98 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_5c);
      uVar1 = *(uint *)(local_88 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_88 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_88 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_88 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_e0,local_88,uVar5,local_5c);
      }
      else {
        puVar3 = *(undefined2 **)(local_88 + 8);
        *puVar3 = local_5c[0];
        *(undefined2 **)(local_88 + 8) = puVar3 + 1;
      }
      FUN_00a252d6(local_54);
      uVar1 = *(uint *)(local_90 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_90 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_90 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_90 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d0,local_90,uVar5,local_54);
      }
      else {
        puVar3 = *(undefined2 **)(local_90 + 8);
        *puVar3 = local_54[0];
        *(undefined2 **)(local_90 + 8) = puVar3 + 1;
      }
      FUN_00a25c5a(local_30);
      FUN_00500860(local_30);
      FUN_00a2522e(&local_4d);
      uVar1 = *(uint *)(local_94 + 4);
      if ((uVar1 == 0) || (*(int *)(local_94 + 0xc) - uVar1 <= *(int *)(local_94 + 8) - uVar1)) {
        uVar5 = *(uint *)(local_94 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_f0,local_94,uVar5,&local_4d);
      }
      else {
        puVar4 = *(undefined1 **)(local_94 + 8);
        *puVar4 = local_4d;
        *(undefined1 **)(local_94 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_64);
      uVar1 = *(uint *)(local_8c + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_8c + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_8c + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_8c + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_b8,local_8c,uVar5,local_64);
      }
      else {
        puVar3 = *(undefined2 **)(local_8c + 8);
        *puVar3 = local_64[0];
        *(undefined2 **)(local_8c + 8) = puVar3 + 1;
      }
      FUN_00a2522e(&local_4d);
      uVar1 = *(uint *)(local_74 + 4);
      if ((uVar1 == 0) || (*(int *)(local_74 + 0xc) - uVar1 <= *(int *)(local_74 + 8) - uVar1)) {
        uVar5 = *(uint *)(local_74 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c2fd0(local_c8,local_74,uVar5,&local_4d);
      }
      else {
        puVar4 = *(undefined1 **)(local_74 + 8);
        *puVar4 = local_4d;
        *(undefined1 **)(local_74 + 8) = puVar4 + 1;
      }
      FUN_00a2532d(local_58);
      uVar1 = *(uint *)(local_78 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_78 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(local_78 + 8) - uVar1) >> 1))) {
        uVar5 = *(uint *)(local_78 + 8);
        if (uVar5 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_d8,local_78,uVar5,local_58);
      }
      else {
        puVar3 = *(undefined2 **)(local_78 + 8);
        *puVar3 = local_58[0];
        *(undefined2 **)(local_78 + 8) = puVar3 + 1;
      }
      local_a0 = local_a0 + 1;
    } while ((int)(local_a0 & 0xffff) < (int)local_60[0]);
  }
  if (0xf < local_18) {
    OpDelete_Wrapper(local_2c);
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_48);
  return;
}

