// Address:   0x00b0a6c0
// Name:      FUN_00b0a6c0
// Size:      1112 bytes
// Signature: undefined FUN_00b0a6c0()
// Callers:   0x00b0ce43


void FUN_00b0a6c0(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = in_ECX;
  FUN_00a2522e((char *)(in_ECX + -0x8c));
  if (*(char *)(in_ECX + -0x8c) == '\x04') {
    uVar4 = 0;
    local_10 = 0;
    FUN_00a25483(&local_10);
    if (local_10 != 0) {
      do {
        local_38 = 0;
        local_40 = 0;
        FUN_00a25384(&local_38);
        FUN_00a253d9(&local_40);
        FUN_00ba9d20(&local_38);
        FUN_00746660(&local_40);
        uVar4 = uVar4 + 1;
        in_ECX = local_8;
      } while (uVar4 < local_10);
    }
  }
  if ((*(char *)(in_ECX + -0x8c) == '\x03') || (*(char *)(in_ECX + -0x8c) == '\x02')) {
    local_40 = 0;
    FUN_00a253d9(&local_40);
    *(uint *)(in_ECX + -0x88) = local_40;
  }
  local_c = 0;
  FUN_00a25483(&local_c);
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_40 = 0;
  if (local_c != 0) {
    do {
      FUN_00a252d6(&local_18);
      uVar4 = *(uint *)(in_ECX + -0x80);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x78) - uVar4) >> 1) <=
          (uint)((int)(*(int *)(in_ECX + -0x7c) - uVar4) >> 1))) {
        uVar3 = *(uint *)(in_ECX + -0x7c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_005fce90(local_3c,in_ECX + -0x84,uVar3,&local_18);
      }
      else {
        puVar1 = *(undefined2 **)(in_ECX + -0x7c);
        *puVar1 = (undefined2)local_18;
        *(undefined2 **)(in_ECX + -0x7c) = puVar1 + 1;
      }
      FUN_00a253d9(&local_1c);
      uVar4 = *(uint *)(in_ECX + -0x70);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x68) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x6c) - uVar4) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x6c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_00746220(local_14,in_ECX + -0x74,uVar3,&local_1c);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x6c);
        *puVar2 = local_1c;
        *(undefined4 **)(in_ECX + -0x6c) = puVar2 + 1;
      }
      FUN_00a25384(&local_20);
      uVar4 = *(uint *)(local_8 + -0x50);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(local_8 + -0x48) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(local_8 + -0x4c) - uVar4) >> 2))) {
        uVar3 = *(uint *)(local_8 + -0x4c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,local_8 + -0x54,uVar3,&local_20);
      }
      else {
        puVar2 = *(undefined4 **)(local_8 + -0x4c);
        *puVar2 = local_20;
        *(undefined4 **)(local_8 + -0x4c) = puVar2 + 1;
      }
      FUN_00a253d9(&local_24);
      uVar4 = *(uint *)(local_8 + -0x60);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(local_8 + -0x58) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(local_8 + -0x5c) - uVar4) >> 2))) {
        uVar3 = *(uint *)(local_8 + -0x5c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_00746220(local_50,local_8 + -100,uVar3,&local_24);
      }
      else {
        puVar2 = *(undefined4 **)(local_8 + -0x5c);
        *puVar2 = local_24;
        *(undefined4 **)(local_8 + -0x5c) = puVar2 + 1;
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_c);
    in_ECX = local_8;
  }
  FUN_00a25483(&local_c);
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_40 = 0;
  if (local_c != 0) {
    iVar5 = local_8 + -0x24;
    local_10 = local_8 - 0x14;
    local_8 = iVar5;
    do {
      FUN_00a25384(&local_28);
      uVar4 = *(uint *)(in_ECX + -0x40);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x38) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x3c) - uVar4) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x3c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_006c7090(local_50,in_ECX + -0x44,uVar3,&local_28);
        iVar5 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x3c);
        *puVar2 = local_28;
        *(undefined4 **)(in_ECX + -0x3c) = puVar2 + 1;
      }
      FUN_00a25384(&local_2c);
      uVar4 = *(uint *)(in_ECX + -0x30);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x28) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x2c) - uVar4) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x2c);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_006c7090(local_48,in_ECX + -0x34,uVar3,&local_2c);
        iVar5 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x2c);
        *puVar2 = local_2c;
        *(undefined4 **)(in_ECX + -0x2c) = puVar2 + 1;
      }
      FUN_00a25384(&local_30);
      uVar4 = *(uint *)(iVar5 + 4);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + 8) - uVar4) >> 2))) {
        uVar3 = *(uint *)(iVar5 + 8);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_006c7090(local_3c,local_8,uVar3,&local_30);
        iVar5 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + 8);
        *puVar2 = local_30;
        *(undefined4 **)(iVar5 + 8) = puVar2 + 1;
      }
      FUN_00a252d6(&local_34);
      uVar4 = *(uint *)(local_10 + 4);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(local_10 + 0xc) - uVar4) >> 1) <=
          (uint)((int)(*(int *)(local_10 + 8) - uVar4) >> 1))) {
        uVar3 = *(uint *)(local_10 + 8);
        if (uVar3 < uVar4) {
          FUN_004dd294();
        }
        FUN_005fce90(local_58,local_10,uVar3,&local_34);
        iVar5 = local_8;
      }
      else {
        puVar1 = *(undefined2 **)(local_10 + 8);
        *puVar1 = (undefined2)local_34;
        *(undefined2 **)(local_10 + 8) = puVar1 + 1;
      }
      local_40 = local_40 + 1;
    } while (local_40 < local_c);
  }
  return;
}

