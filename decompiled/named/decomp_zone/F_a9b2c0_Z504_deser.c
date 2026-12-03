// 00a9b2c0 Z504_deser size=963

void FUN_00a9b2c0(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_34 = in_ECX;
  FUN_00a25384(in_ECX + -0x90);
  FUN_00a25483(&local_10);
  local_30 = 0;
  if (local_10 != 0) {
    local_18 = in_ECX + -0x7c;
    local_1c = in_ECX + -0x6c;
    local_20 = in_ECX + -0x5c;
    local_24 = in_ECX + -0x4c;
    local_28 = in_ECX + -0x3c;
    local_2c = in_ECX + -0x2c;
    do {
      FUN_00a2532d(&local_c);
      uVar5 = *(uint *)(in_ECX + -0x88);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x80) - uVar5) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x84) - uVar5) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x84);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_005fce90(local_3c,in_ECX + -0x8c,uVar3,&local_c);
      }
      else {
        puVar1 = *(undefined2 **)(in_ECX + -0x84);
        *puVar1 = (undefined2)local_c;
        *(undefined2 **)(in_ECX + -0x84) = puVar1 + 1;
      }
      FUN_00a2532d(&local_c);
      uVar5 = *(uint *)(local_18 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_18 + 0xc) - uVar5) >> 1) <=
          (uint)((int)(*(int *)(local_18 + 8) - uVar5) >> 1))) {
        uVar3 = *(uint *)(local_18 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_005fce90(local_44,local_18,uVar3,&local_c);
      }
      else {
        puVar1 = *(undefined2 **)(local_18 + 8);
        *puVar1 = (undefined2)local_c;
        *(undefined2 **)(local_18 + 8) = puVar1 + 1;
      }
      FUN_00a253d9(&local_8);
      uVar5 = *(uint *)(local_1c + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_1c + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_1c + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_1c + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_4c,local_1c,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(local_1c + 8);
        *puVar2 = local_8;
        *(undefined4 **)(local_1c + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_8);
      uVar5 = *(uint *)(local_20 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_20 + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_20 + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_20 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_54,local_20,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(local_20 + 8);
        *puVar2 = local_8;
        *(undefined4 **)(local_20 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_8);
      uVar5 = *(uint *)(local_24 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_24 + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_24 + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_24 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_5c,local_24,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(local_24 + 8);
        *puVar2 = local_8;
        *(undefined4 **)(local_24 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_8);
      uVar5 = *(uint *)(local_28 + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_28 + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_28 + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_28 + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_64,local_28,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(local_28 + 8);
        *puVar2 = local_8;
        *(undefined4 **)(local_28 + 8) = puVar2 + 1;
      }
      FUN_00a253d9(&local_8);
      uVar5 = *(uint *)(local_2c + 4);
      if ((uVar5 == 0) ||
         ((uint)((int)(*(int *)(local_2c + 0xc) - uVar5) >> 2) <=
          (uint)((int)(*(int *)(local_2c + 8) - uVar5) >> 2))) {
        uVar3 = *(uint *)(local_2c + 8);
        if (uVar3 < uVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_6c,local_2c,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(local_2c + 8);
        *puVar2 = local_8;
        *(undefined4 **)(local_2c + 8) = puVar2 + 1;
      }
      local_30 = local_30 + 1;
    } while (local_30 < local_10);
    in_ECX = local_34;
  }
  uVar5 = 0;
  FUN_00a252d6(in_ECX + -0x1c);
  FUN_00a252d6(in_ECX + -0x1a);
  FUN_00a25483(&local_10);
  if (local_10 != 0) {
    do {
      FUN_00a25384(&local_14);
      uVar3 = *(uint *)(in_ECX + -0x14);
      if ((uVar3 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0xc) - uVar3) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x10) - uVar3) >> 2))) {
        uVar4 = *(uint *)(in_ECX + -0x10);
        if (uVar4 < uVar3) {
          FUN_004dd294();
        }
        FUN_006c7090(local_6c,in_ECX + -0x18,uVar4,&local_14);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x10);
        *puVar2 = local_14;
        *(undefined4 **)(in_ECX + -0x10) = puVar2 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_10);
  }
  FUN_00a252d6(local_34 + -8);
  return;
}


